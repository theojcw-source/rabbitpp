// MIT License, see LICENSE
// Rabbit++: loops over arrays as NEON instructions.
//
// One turn of the vector loop does VF turns of the loop. A value of L bits a lane takes VF * L bits: one register or
// several ("parts"), or the low 64 or 32 bits of one. What is left of the loop, and always at least one turn, stays in
// the loop as it was written, so every value read after the loop is the loop's own.
//
// Integers are kept in the narrowest lanes that hold every value they can take (a byte times a byte is 16 bits), and
// widened or narrowed where they are used. Sums of floats are added one term at a time, in the order of the turns: only
// their terms are computed together.

#include <map>

#include "ir/alias.h"
#include "ir/cfg.h"
#include "ir/passes.h"
#include "ir/util.h"

namespace Ftl::IR {
namespace {

class NeonLoops {
   public:
    explicit NeonLoops(Function& f, bool inner = false) : f_(f), inner_(inner) {}
    bool run() {
        bool changed = false;
        if (inner_) compute_rpo(f_), compute_dominators(f_), compute_loop_depth(f_);
        for (usize bi = 0, nb = f_.blocks.size(); bi < nb; ++bi) {
            Block* b = f_.blocks[bi];
            if (b->preds.size() != 2 || b->succs.size() != 2 || b->vector_loop) continue;
            why_ = "no counted loop";
            bool ok = match(b);
            if (ok) transform(), changed = true;
            if (ok && inner_) compute_rpo(f_), compute_dominators(f_), compute_loop_depth(f_);
        }
        if (inner_) return changed;
        bool flat = false;
        for (usize bi = 0, nb = f_.blocks.size(); bi < nb; ++bi) flat |= flatten(f_.blocks[bi]);
        if (flat) remove_unreachable(f_);
        return changed || flat;
    }

   private:
    using I128 = __int128;
    static constexpr u32 Q = 0x40000000;
    enum class Kind : u8 { None, Int, Flt, Mask };
    struct Val {
        Kind kind = Kind::None;
        u8 bits = 0;  // of a lane
        u8 tb = 0;    // of the type
        bool sgn = false;    // a lane narrower than the type extends by its sign
        bool known = false;  // lo..hi is every value
        i64 lo = 0, hi = 0;
    };
    using Term = Pair<Inst*, i64>;
    struct Access {
        Inst* i;
        Vec<Term> terms;
        i64 coef, off;
        u32 size;
        bool store;
        u32 order;
    };
    struct Reduction {
        Inst* phi;
        Vec<Inst*> links;
        Vec<Inst*> inputs;  // what each link adds
    };
    struct Induction {
        Inst* phi;
        i64 step;
    };
    // A sum of floats, added in the order of the turns: the terms are computed together, then added one by one.
    struct Ordered {
        Inst* phi;
        Vec<Inst*> links, inputs;
        Vec<u8> rounds, left;  // the link is rounded to a float; the sum is its left operand
        Vec<Inst*> by;         // what the input is multiplied by, or null
    };
    struct Lin {
        i64 coef = 0, off = 0;
        Vec<Term> terms;
    };

    Function& f_;
    bool inner_;  // only the short loops inside a loop that reads or writes where its data say
    i64 trip_ = 0;
    const char* why_ = "";
    const Inst* at_ = nullptr;
    IRBuilder ib_{f_};
    CountedLoop c_{};
    Block* b_ = nullptr;
    u32 vf_ = 0;
    u8 floor_ = 8;
    Vec<Val> vals_;
    Vec<u8> needed_, uniform_, link_, ucmp_, ident_, rounded_;
    Vec<u32> uses_;
    Vec<Access> accesses_;
    Vec<Reduction> reds_;
    Vec<Induction> inds_;
    Vec<Ordered> ords_;
    Val iv_val_{};

    // ---- loops with branches ------------------------------------------------------------------------------------

    // May be computed in every turn, though the loop asks for it in some only: it cannot fail, reads and writes nothing.
    static bool speculates(const Inst* i) {
        return is_pure(i->op) && i->op != Op::Load && i->op != Op::SDiv && i->op != Op::UDiv && i->op != Op::SRem && i->op != Op::URem
            && !is_vec_ty(i->ty) && !(rounding_math && raises_fp_flag(i));
    }
    // A loop of several blocks whose branches only choose values. Its turn is copied into one block, where selects
    // choose; the copy takes the loop's place if it can be done several turns at once, and is dropped if not.
    bool flatten(Block* h) {
        if (h->preds.size() != 2 || h->succs.size() == 0 || h->vector_loop) return false;
        Vec<Block*> order{h};
        Vec<Pair<Block*, usize>> waiting;  // blocks some of whose predecessors were met
        Vec<u8> always{1};                 // every turn comes through
        Block* latch = nullptr;
        usize insts = 0;
        for (usize k = 0; k < order.size(); ++k) {
            Block* b = order[k];
            if (latch || order.size() > 12 || (insts += b->insts.size()) > 128) return false;
            always.push_back(0), always[k] = waiting.empty() && k + 1 == order.size();
            const Inst* t = b->terminator();
            if (!t || (t->op != Op::Br && t->op != Op::CondBr)) return false;
            for (const Inst* i : b->insts)
                if (i != t && i->op != Op::Phi && !(always[k] && (i->op == Op::Load || i->op == Op::Store)) && !speculates(i)) return false;
            if (contains(b->succs, h)) {
                if (t->op != Op::CondBr || b->succs[0] != h || b->succs[1] == h || b == h) return false;
                latch = b;
                continue;
            }
            if (b->succs.size() == 2 && b->succs[0] == b->succs[1]) return false;
            for (Block* n : b->succs) {
                usize w = 0;
                while (w < waiting.size() && waiting[w].first != n) ++w;
                if (w == waiting.size()) waiting.push_back({n, 0});
                if (++waiting[w].second == n->preds.size()) order.push_back(n), waiting.erase(waiting.begin() + w);
            }
        }
        if (!latch || !waiting.empty() || order.back() != latch) return false;
        usize back = h->preds[0] == latch ? 0 : 1;
        Block *pre = h->preds[1 - back], *exit = latch->succs[1];
        if (h->preds[back] != latch || pre->succs.size() != 1 || contains(order, exit) || pre == latch) return false;

        ValueMap vm;
        Block* n = f_.new_block();
        n->count = h->count;
        IRBuilder nb(f_, n);
        Vec<Inst*> phis;
        for (Inst* p : h->phis()) {
            Inst* c = nb.make(Op::Phi, p->ty);
            vm.set(p, c), phis.push_back(p);
        }
        for (usize k = 0; k < order.size(); ++k) {
            Block* b = order[k];
            for (Inst* i : b->insts) {
                if (i == b->terminator()) continue;
                if (i->op == Op::Phi) {
                    if (b == h) continue;
                    Vec<Pair<Block*, Inst*>> memo;
                    vm.set(i, choose(h, latch, b, i, vm, nb, memo));
                } else if (i->op == Op::Const || i->op == Op::FConst) {
                    Inst* c = clone_inst(f_, i);
                    f_.blocks[0]->insert_before_terminator(c);
                    vm.set(i, c);
                } else {
                    Inst* c = clone_mapped(f_, i, n, vm);
                    if (!always[k]) c->drop_ub_flags();
                }
            }
        }
        nb.end(vm.get(latch->terminator()->ops[0]), n, exit);
        n->preds = {pre, n};
        for (Inst* p : phis) set_operands(vm.find(p), {p->ops[1 - back], vm.get(p->ops[back])});
        pre->succs.replace(h, n), exit->preds.replace(latch, n);
        if (!match(n)) {
            pre->succs.replace(n, h), exit->preds.replace(n, latch);
            n->preds.clear(), n->succs.clear();
            n->truncate(0);
            f_.blocks.pop_back();
            return false;
        }
        for (Block* b : order) b->preds.clear(), b->succs.clear();
        for (Block* x : f_.blocks) {
            if (x == n || contains(order, x)) continue;
            for (Inst* i : x->insts)
                for (usize o = 0; o < i->ops.size(); ++o)
                    if (Inst* c = vm.find(i->ops[o])) set_operand(i, o, c);
        }
        for (Block* b : order) b->truncate(0);
        transform();
        return true;
    }
    // What the phi p of block `join` is in a turn that is at the end of block a; null if it no longer gets there.
    Inst* choose(Block* a, const Block* latch, Block* join, Inst* p, ValueMap& vm, IRBuilder& nb, Vec<Pair<Block*, Inst*>>& memo) {
        for (auto [b, v] : memo)
            if (b == a) return v;
        const Inst* t = a->terminator();
        auto edge = [&](Block* s) -> Inst* {
            if (s == join) return vm.get(p->ops[pred_index(join, a)]);
            return s == latch ? nullptr : choose(s, latch, join, p, vm, nb, memo);
        };
        Inst* v = nullptr;
        if (t->op == Op::Br) {
            v = edge(a->succs[0]);
        } else {
            Inst *x = edge(a->succs[0]), *y = edge(a->succs[1]);
            if (!x || !y || x == y) {
                v = x ? x : y;
            } else {
                Inst* c = vm.get(t->ops[0]);
                if (c->ty != Ty::I32) c = nb.cmp(Op::Ne, c, ib_.entry_const(c->ty, 0));
                v = nb.select(c, x, y);
            }
        }
        memo.push_back({a, v});
        return v;
    }

    // ---- what the loop is ------------------------------------------------------------------------------------

    static u8 type_bits(Ty t) { return t == Ty::I32 || t == Ty::F32 ? 32 : t == Ty::I64 || t == Ty::F64 ? 64 : 0; }
    static bool is_float(Ty t) { return t == Ty::F32 || t == Ty::F64; }
    static bool is_int(Ty t) { return t == Ty::I32 || t == Ty::I64; }
    static i64 type_min(u8 tb) { return tb == 64 ? INT64_MIN : -(i64{1} << (tb - 1)); }
    static i64 type_max(u8 tb) { return tb == 64 ? INT64_MAX : (i64{1} << (tb - 1)) - 1; }

    Val unknown(u8 tb) const {
        Val v;
        v.kind = Kind::Int, v.bits = tb, v.tb = tb, v.sgn = true, v.known = false;
        v.lo = type_min(tb), v.hi = type_max(tb);
        return v;
    }
    Val fit(I128 lo, I128 hi, u8 tb) const {
        if (lo > hi || lo < type_min(tb) || hi > type_max(tb)) return unknown(tb);
        Val v;
        v.kind = Kind::Int, v.tb = tb, v.known = true, v.lo = i64(lo), v.hi = i64(hi);
        v.sgn = lo < 0;
        v.bits = tb;
        for (u8 w : {u8(8), u8(16), u8(32)}) {
            if (w < floor_ || w >= tb) continue;
            bool fits = v.sgn ? lo >= -(I128{1} << (w - 1)) && hi < (I128{1} << (w - 1)) : hi < (I128{1} << w);
            if (fits) {
                v.bits = w;
                break;
            }
        }
        return v;
    }
    Val flt(u8 bits) const {
        Val v;
        v.kind = Kind::Flt, v.bits = bits, v.tb = bits;
        return v;
    }
    // A double that is exactly a float: floats are computed as doubles and rounded after each operation.
    static bool single(const Inst* x, int depth = 0) {
        if (x->ty == Ty::F32 || x->op == Op::FRound32) return true;
        if (x->op == Op::FConst) return f64(f32(x->fimm)) == x->fimm;
        if (x->op == Op::FExt) return x->ops[0]->ty == Ty::F32;
        if (x->op == Op::Load) return x->mem == Ty::F32;
        if (depth > 8) return false;
        // One of two floats, or a float with its sign changed, is a float.
        if (x->op == Op::FMin || x->op == Op::FMax) return single(x->ops[0], depth + 1) && single(x->ops[1], depth + 1);
        if (x->op == Op::Select) return single(x->ops[1], depth + 1) && single(x->ops[2], depth + 1);
        return (x->op == Op::FNeg || x->op == Op::FAbs) && single(x->ops[0], depth + 1);
    }
    bool in_loop(const Inst* x) const { return x->block == b_; }
    bool is_data(const Inst* x) const { return in_loop(x) && usize(x->id) < needed_.size() && needed_[x->id]; }
    const Induction* induction_of(const Inst* p) const {
        for (const Induction& d : inds_)
            if (d.phi == p) return &d;
        return nullptr;
    }

    // A value as the loop sees it: one computed in the loop, the counter, or one that does not change.
    Val val_of(const Inst* x) const {
        if (x == c_.iv) return iv_val_;
        if (is_data(x)) return vals_[x->id];
        if (in_loop(x)) return Val{};
        if (is_float(x->ty)) return flt(single(x) ? 32 : 64);
        if (!is_int(x->ty)) return Val{};
        if (x->is_const()) return fit(x->imm, x->imm, type_bits(x->ty));
        return unknown(type_bits(x->ty));
    }
    // The same as an integer: a comparison counts 0 or 1.
    Val int_of(const Inst* x) const {
        Val v = val_of(x);
        if (v.kind == Kind::Mask) {
            u8 w = v.bits;
            v = fit(0, 1, 32);
            v.bits = w;
        }
        return v.kind == Kind::Int ? v : Val{};
    }

    // base + counter * coef + off, the base a sum of values that do not change, each times a constant.
    static void add_term(Lin& l, Inst* a, i64 mul) {
        for (auto& [t, m] : l.terms)
            if (t == a) return void(m += mul);
        l.terms.push_back({a, mul});
    }
    bool lin(Inst* a, i64 mul, Lin& l, int depth) const {
        if (depth > 24) return false;
        i64 t = 0;
        if (a == c_.iv) return !__builtin_add_overflow(l.coef, mul, &l.coef);
        if (a->is_const()) return !__builtin_mul_overflow(mul, a->imm, &t) && !__builtin_add_overflow(l.off, t, &l.off);
        if (a->ty != Ty::I64) return false;
        bool inside = in_loop(a);
        if (const Induction* d = inside ? induction_of(a) : nullptr) {
            // start2 + step * (counter - start), the counter's start a constant
            i64 k = 0, s = 0;
            if (__builtin_mul_overflow(mul, d->step, &k) || __builtin_add_overflow(l.coef, k, &l.coef)) return false;
            if (__builtin_mul_overflow(k, c_.start->imm, &s) || __builtin_sub_overflow(l.off, s, &l.off)) return false;
            return lin(a->ops[c_.pre_idx], mul, l, depth + 1);
        }
        switch (a->op) {
            case Op::Add: return lin(a->ops[0], mul, l, depth + 1) && lin(a->ops[1], mul, l, depth + 1);
            case Op::Sub:
                return !__builtin_mul_overflow(mul, i64{-1}, &t) && lin(a->ops[0], mul, l, depth + 1)
                    && lin(a->ops[1], t, l, depth + 1);
            case Op::Shl:
                if (!a->ops[1]->is_const() || a->ops[1]->imm < 0 || a->ops[1]->imm > 30) break;
                return !__builtin_mul_overflow(mul, i64{1} << a->ops[1]->imm, &t) && lin(a->ops[0], t, l, depth + 1);
            case Op::Mul:
                if (!a->ops[1]->is_const()) break;
                return !__builtin_mul_overflow(mul, a->ops[1]->imm, &t) && lin(a->ops[0], t, l, depth + 1);
            default: break;
        }
        if (inside) return false;
        add_term(l, a, mul);
        return true;
    }
    bool address(Inst* a, Lin& l) const {
        if (!lin(a, 1, l, 0)) return false;
        std::erase_if(l.terms, [](const Term& t) { return t.second == 0; });
        std::sort(l.terms.begin(), l.terms.end(), [](const Term& x, const Term& y) { return x.first->id < y.first->id; });
        return true;
    }
    static bool same_terms(const Vec<Term>& p, const Vec<Term>& q) {
        if (p.size() != q.size()) return false;
        for (usize k = 0; k < p.size(); ++k)
            if (p[k].first != q[k].first || p[k].second != q[k].second) return false;
        return true;
    }

    // acc = acc + x, once or several times a turn, read nowhere else in the loop.
    bool reduction(Inst* p) {
        if (!is_int(p->ty) || uses_[p->id] != 1) return false;
        auto link = [&](const Inst* x) {
            return in_loop(x) && (x->op == Op::Add || x->op == Op::Sub) && x->ty == p->ty && uses_[x->id] == 1;
        };
        Vec<Inst*> links, inputs;
        Inst* cur = p->ops[c_.back_idx];
        while (cur != p) {
            if (!link(cur) || links.size() >= 32) return false;
            links.push_back(cur);
            Inst* a = cur->ops[0];
            Inst* o = cur->ops[1];
            if (a == p || link(a)) inputs.push_back(o), cur = a;
            else if (cur->op == Op::Add && (o == p || link(o))) inputs.push_back(a), cur = o;
            else return false;
        }
        if (links.empty()) return false;
        std::reverse(links.begin(), links.end());
        std::reverse(inputs.begin(), inputs.end());
        for (Inst* l : links) link_[l->id] = 1;
        reds_.push_back({p, std::move(links), std::move(inputs)});
        return true;
    }
    // The product and sum rounded once that x holds as a double.
    const Inst* fused(const Inst* x) const {
        if (x->op == Op::FFma && x->ty == Ty::F64) return x;
        bool single = x->op == Op::FExt && x->ops[0]->op == Op::FFma && in_loop(x->ops[0]) && uses_[x->ops[0]->id] == 1
            && x->ops[0]->ops[2]->op == Op::FTrunc && in_loop(x->ops[0]->ops[2]) && uses_[x->ops[0]->ops[2]->id] == 1;
        return single ? x->ops[0] : nullptr;
    }
    bool leads(const Inst* x, const Inst* p) const {
        if (x == p) return true;
        if (!in_loop(x) || uses_[x->id] != 1 || x->ty != Ty::F64) return false;
        if (x->op == Op::FRound32 || x->op == Op::FSub) return leads(x->ops[0], p);
        if (const Inst* m = fused(x)) return leads(m->ops[2]->op == Op::FTrunc ? m->ops[2]->ops[0] : m->ops[2], p);
        return x->op == Op::FAdd && (leads(x->ops[0], p) || leads(x->ops[1], p));
    }
    bool ordered(Inst* p) {
        if (p->ty != Ty::F64 || uses_[p->id] != 1) return false;
        Ordered r{p, {}, {}, {}, {}, {}};
        Vec<Inst*> marks;
        Inst* cur = p->ops[c_.back_idx];
        while (cur != p) {
            if (!in_loop(cur) || uses_[cur->id] != 1 || r.links.size() >= 16) return false;
            if (Inst* m = inner_ ? nullptr : const_cast<Inst*>(fused(cur))) {
                // The products are computed together and rounded, then added in order, as clang does; the turns left
                // over keep their one rounding.
                Inst* sum = m->ops[2]->op == Op::FTrunc ? m->ops[2]->ops[0] : m->ops[2];
                if (!leads(sum, p)) return false;
                marks.push_back(cur), marks.push_back(m);
                if (sum != m->ops[2]) marks.push_back(m->ops[2]);
                r.links.push_back(m), r.inputs.push_back(m->ops[0]), r.by.push_back(m->ops[1]);
                r.rounds.push_back(m->ty == Ty::F32), r.left.push_back(1);
                cur = sum;
                continue;
            }
            bool round = cur->op == Op::FRound32;
            if (round) {
                marks.push_back(cur), cur = cur->ops[0];
                if (!in_loop(cur) || uses_[cur->id] != 1) return false;
            }
            if ((cur->op != Op::FAdd && cur->op != Op::FSub) || cur->ty != Ty::F64) return false;
            bool left = leads(cur->ops[0], p);
            if (!left && !(cur->op == Op::FAdd && leads(cur->ops[1], p))) return false;
            r.links.push_back(cur), r.inputs.push_back(cur->ops[left ? 1 : 0]), r.rounds.push_back(round), r.left.push_back(left), r.by.push_back(nullptr);
            marks.push_back(cur);
            cur = cur->ops[left ? 0 : 1];
        }
        if (r.links.empty()) return false;
        if (r.links.size() > 1 && std::ranges::any_of(r.by, [](const Inst* x) { return x != nullptr; })) return false;
        std::reverse(r.links.begin(), r.links.end()), std::reverse(r.inputs.begin(), r.inputs.end());
        std::reverse(r.rounds.begin(), r.rounds.end()), std::reverse(r.left.begin(), r.left.end());
        std::reverse(r.by.begin(), r.by.end());
        for (Inst* l : marks) link_[l->id] = 1;
        ords_.push_back(std::move(r));
        return true;
    }
    // A second counter: p = p + k each turn.
    bool induction(Inst* p) {
        Inst* u = p->ops[c_.back_idx];
        if (p->ty != Ty::I64 || !c_.start->is_const() || !in_loop(u) || u->op != Op::Add) return false;
        if (u->ops[0] != p || !u->ops[1]->is_const()) return false;
        inds_.push_back({p, u->ops[1]->imm});
        return true;
    }
    bool need(Inst* x, Vec<Inst*>& work) {
        if (!in_loop(x) || x == c_.iv) return true;
        if (x->op == Op::Phi || link_[x->id]) return false;  // a sum or a second counter is no value of one turn
        if (!needed_[x->id]) needed_[x->id] = 1, work.push_back(x);
        return true;
    }

    bool match(Block* b) {
        if (!counted_loop(b, c_, op_bit_lo(Op::Slt))) return false;
        why_ = "counter";
        if (c_.step != 1 || c_.iv->ty != Ty::I64 || c_.bound->ty != Ty::I64) return false;
        trip_ = c_.start->is_const() && c_.bound->is_const() ? const_span(c_.start, c_.bound) : 0;
        if (inner_ ? trip_ < 4 || trip_ > 16 || b->loop_depth < 2 : tiny_trip(c_.start, c_.bound)) return false;
        b_ = b;
        usize n = usize(f_.next_id);
        needed_.assign(n, 0), uniform_.assign(n, 0), link_.assign(n, 0), ucmp_.assign(n, 0), ident_.assign(n, 0), rounded_.assign(n, 0);
        uses_.assign(n, 0);
        reds_.clear(), inds_.clear(), ords_.clear();
        for (const Inst* i : b->insts)
            for (const Inst* o : i->ops)
                if (in_loop(o)) ++uses_[o->id];
        for (const Inst* i : b->insts) {  // an operation rounded at once is one operation on floats
            if ((i->op != Op::FRound32 && i->op != Op::FTrunc) || !in_loop(i->ops[0]) || uses_[i->ops[0]->id] != 1) continue;
            Op o = i->ops[0]->op;
            if (o == Op::FAdd || o == Op::FSub || o == Op::FMul || o == Op::FDiv || o == Op::FSqrt || o == Op::SIToF || o == Op::UIToF)
                rounded_[i->ops[0]->id] = 1;
        }
        for (Inst* p : b->phis())
            if (p != c_.iv && !reduction(p) && !ordered(p) && !induction(p)) return why_ = "a value carried from turn to turn", false;
        Vec<Inst*> work;
        bool stores = false;
        for (Inst* i : b->insts) {
            if (i->op == Op::Store) {
                stores = true;
                if (!need(i->ops[1], work)) return why_ = "stores a sum", false;
            } else if (has_side_effects(i->op) && !is_terminator(i->op)) {
                return why_ = "a call", false;
            }
        }
        for (const Reduction& r : reds_)
            for (Inst* x : r.inputs)
                if (!need(x, work)) return why_ = "sum of a sum", false;
        bool computed = false;  // a sum of what memory holds gains nothing
        for (const Ordered& r : ords_) {
            for (Inst* x : r.inputs) {
                if (!need(x, work)) return why_ = "sum of a sum", false;
                computed |= in_loop(x) && x->op != Op::Load && x != c_.iv;
            }
            for (Inst* x : r.by) {
                if (x && !need(x, work)) return why_ = "sum of a sum", false;
                computed |= x != nullptr;
            }
        }
        while (!work.empty()) {
            Inst* x = work.back();
            work.pop_back();
            if (x->op == Op::Load) continue;
            for (Inst* o : x->ops)
                if (!need(o, work)) return why_ = "uses a sum", false;
        }
        if (!stores && reds_.empty() && !computed) return why_ = "nothing to do", false;
        iv_val_ = c_.start->is_const() && c_.bound->is_const() ? fit(c_.start->imm, I128{c_.bound->imm} - 1, 64) : unknown(64);
        for (floor_ = 8;; floor_ = 16) {
            if (iv_val_.known) iv_val_ = fit(iv_val_.lo, iv_val_.hi, 64);
            if (!classify_all()) return false;
            why_ = "no width";
            if (!choose_vf()) return false;
            if (inner_) {
                while (vf_ > trip_) vf_ /= 2;
                if (vf_ < 4 || trip_ % vf_) return false;
            }
            if (32 / vf_ <= floor_ || floor_ == 16) break;
        }
        if (vf_ * floor_ < 32) return false;
        why_ = "channels";
        if (!form_groups()) return false;
        why_ = "memory may overlap from turn to turn";
        if (!independent()) return false;
        why_ = "left to the loop around it";
        if (inner_ && !(follows_data() && leaves_only_sums())) return false;
        find_whole_pixels();
        return true;
    }
    // An address made of a value that the loop around this one computes, other than a counter: that loop cannot
    // be done several turns at once, so this one is, before it is unrolled into it.
    bool follows_data() const {
        for (const Access& a : accesses_)
            for (auto [t, m] : a.terms)
                if (t->op != Op::Phi && t->block->loop_depth >= b_->loop_depth - 1) return true;
        return false;
    }

    // One element a turn, or one of every two, three or four (the channels of a pixel).
    static bool stride(i64 coef, u32 size) { return coef == i64(size) || coef == 2 * i64(size) || coef == 3 * i64(size) || coef == 4 * i64(size); }
    struct Group {
        Vec<usize> members;  // of accesses_
        i64 first = 0;       // the lowest offset
        u32 k = 0;
        bool store = false;
        u32 order = 0;
    };
    Vec<Group> groups_;
    Vec<i32> group_of_;  // by access
    Vec<i32> access_of_;  // by instruction
    // Every channel of a pixel is computed as the first one is: the channels need not be taken apart. Each value then
    // holds the elements as memory does, `whole_` of them a turn, and only the first channel's instructions are kept.
    u32 whole_ = 0;
    Vec<u8> lead_, quad_;  // by instruction: of the first channel; a load that does not change, 2 if each channel has its own
    u32 turns() const { return whole_ ? vf_ / whole_ : vf_; }
    Inst* lead_of(const Group& g) const {
        for (usize m : g.members)
            if (accesses_[m].off == g.first) return accesses_[m].i;
        return nullptr;
    }
    void find_whole_pixels() {
        whole_ = 0;
        if (inner_ || !reds_.empty() || !ords_.empty() || groups_.empty()) return;
        u32 k = groups_[0].k, bits = 8;
        if (k != 2 && k != 4) return;
        for (const Group& g : groups_)
            if (g.k != k || g.members.size() != k) return;
        for (usize p = 0; p < accesses_.size(); ++p)
            if (accesses_[p].coef && group_of_[p] < 0) return;
        lead_.assign(usize(f_.next_id), 0), quad_.assign(usize(f_.next_id), 0);
        int budget = 512;
        for (const Group& g : groups_) {
            if (!g.store) continue;
            Inst* first = lead_of(g);
            for (usize m : g.members) {
                const Access& a = accesses_[m];
                if (a.i != first && (a.i->mem != first->mem || !alike(first->ops[1], a.i->ops[1], u32((a.off - g.first) / a.size), k, budget))) return;
            }
        }
        bool quads = false, wide = false;
        for (const Inst* i : b_->insts) {
            if (!lead_[i->id]) continue;
            quads |= quad_[i->id] == 2;
            const Val& v = vals_[i->id];
            wide |= v.kind != Kind::Int && v.bits != 32;
            bits = max<u32>(bits, v.bits);
        }
        for (const Access& a : accesses_) bits = max<u32>(bits, a.size * 8);
        u32 turns = std::min(vf_, 512 / bits / k);
        if ((quads && (wide || k != 4)) || turns < 2 || turns * k < 16 / (bits / 8)) return;
        for (const Group& g : groups_)
            if (turns * k * accesses_[g.members[0]].size < 4) return;
        whole_ = k, vf_ = turns * k;
    }
    // y is to channel c what x is to the first one.
    bool alike(Inst* x, Inst* y, u32 c, u32 k, int& budget) {
        if (--budget < 0 || x == c_.iv || y == c_.iv) return false;
        if (!in_loop(x) || !in_loop(y))
            return x == y || (x->op == y->op && x->ty == y->ty && (x->op == Op::Const || x->op == Op::FConst) && x->imm == y->imm);
        if (x->op != y->op || x->ty != y->ty || x->mem != y->mem || x->mem_signed != y->mem_signed) return false;
        if (rounded_[x->id] != rounded_[y->id] || vals_[x->id].bits != vals_[y->id].bits || vals_[x->id].kind != vals_[y->id].kind) return false;
        lead_[x->id] = 1;
        if (x->op == Op::Load) {
            const Access &a = accesses_[access_of_[x->id]], &b = accesses_[access_of_[y->id]];
            i32 g = group_of_[access_of_[x->id]];
            if (g != group_of_[access_of_[y->id]]) return false;
            if (g >= 0) return a.off == groups_[g].first && b.off == a.off + i64(c) * a.size;
            if (a.coef || b.coef || !same_terms(a.terms, b.terms)) return false;
            u8 is = b.off == a.off ? 1 : 2;  // one for all channels, or one each
            if (quad_[x->id] && quad_[x->id] != is) return false;
            quad_[x->id] = is;
            return is == 1 || (k == 4 && x->mem == Ty::F32 && b.off == a.off + i64(c) * 4);
        }
        if (x->imm != y->imm || x->ops.size() != y->ops.size()) return false;
        auto all = [&](bool swap) {
            for (usize o = 0; o < x->ops.size(); ++o)
                if (!alike(x->ops[o], y->ops[swap ? 1 - o : o], c, k, budget)) return false;
            return true;
        };
        if (x->op != Op::Add && x->op != Op::Mul && x->op != Op::FAdd && x->op != Op::FMul) return all(false);
        Vec<u8> quad = quad_;
        if (all(false)) return true;
        quad_ = std::move(quad);
        return all(true);
    }

    // Accesses to the channels of one pixel are read together, where the first is read, and written together, where
    // the last is written.
    bool form_groups() {
        groups_.clear();
        group_of_.assign(accesses_.size(), -1);
        access_of_.assign(usize(f_.next_id), -1);
        for (usize p = 0; p < accesses_.size(); ++p) {
            const Access& a = accesses_[p];
            access_of_[a.i->id] = i32(p);
            if (!a.coef || a.coef == i64(a.size)) continue;
            for (usize g = 0; g < groups_.size() && group_of_[p] < 0; ++g) {
                const Access& o = accesses_[groups_[g].members[0]];
                if (o.store == a.store && o.coef == a.coef && o.size == a.size && same_terms(o.terms, a.terms))
                    group_of_[p] = i32(g), groups_[g].members.push_back(p);
            }
            if (group_of_[p] < 0) {
                group_of_[p] = i32(groups_.size());
                groups_.push_back({{p}, 0, u32(a.coef / a.size), a.store, 0});
            }
        }
        for (Group& g : groups_) {
            g.first = INT64_MAX;
            for (usize m : g.members) g.first = std::min(g.first, accesses_[m].off);
            u32 seen = 0, lo = UINT32_MAX, hi = 0;
            for (usize m : g.members) {
                const Access& a = accesses_[m];
                i64 d = a.off - g.first;
                if (d % a.size || d / a.size >= g.k) return false;
                if (g.store && (seen >> (d / a.size) & 1)) return false;
                seen |= 1u << (d / a.size);
                lo = std::min(lo, a.order), hi = max(hi, a.order);
            }
            if (g.store && seen != (1u << g.k) - 1) return false;
            g.order = g.store ? hi : lo;
            // Nothing between a member and where its group goes may touch the member's bytes in the same turn.
            for (usize m : g.members) {
                const Access& a = accesses_[m];
                u32 from = std::min(a.order, g.order), to = max(a.order, g.order);
                for (const Access& x : accesses_) {
                    if (x.order <= from || x.order >= to || (!x.store && !a.store) || !same_terms(x.terms, a.terms)) continue;
                    if (x.coef != a.coef || (x.off < a.off + i64(a.size) && a.off < x.off + i64(x.size))) return false;
                }
            }
        }
        for (const Group& g : groups_)
            for (usize m : g.members) accesses_[m].order = g.order;
        return true;
    }

    bool classify_all() {
        vals_.assign(usize(f_.next_id), Val{});
        accesses_.clear();
        u32 order = 0;
        for (Inst* i : b_->insts) {
            ++order;
            if (i->op == Op::Store) {
                if (!classify_store(i, order)) return why_ = op_name(i->op), false;
            } else if (needed_[i->id]) {
                if (!classify(i, order)) return why_ = op_name(i->op), false;
            }
        }
        return true;
    }
    bool choose_vf() {
        u32 min_mem = 64, max_bits = 8;
        if (accesses_.empty()) return false;
        bool strided = false;
        for (const Access& a : accesses_)
            if (a.coef) min_mem = std::min(min_mem, a.size * 8), strided = true;
        if (!strided) return false;
        for (const Inst* i : b_->insts)
            if (needed_[i->id]) max_bits = max<u32>(max_bits, vals_[i->id].bits);
        for (const Reduction& r : reds_) max_bits = max<u32>(max_bits, type_bits(r.phi->ty));
        vf_ = std::min(128 / min_mem, 512 / max_bits);
        for (const Ordered& r : ords_)  // as many turns at once as clang, so the same ones round their products
            if (std::ranges::any_of(r.by, [](const Inst* x) { return x != nullptr; })) vf_ = 512 / max_bits;
        return vf_ >= 2;
    }

    bool classify_store(Inst* i, u32 order) {
        Lin l;
        u32 bits = ty_size(i->mem) * 8;
        if (!address(i->ops[0], l)) return false;
        Val v = val_of(i->ops[1]);
        if (is_float(i->mem)) {
            if (v.kind != Kind::Flt) return false;
        } else if (i->mem == Ty::I8 || i->mem == Ty::I16 || i->mem == Ty::I32 || i->mem == Ty::I64) {
            if (int_of(i->ops[1]).kind != Kind::Int) return false;
        } else {
            return false;
        }
        if (!stride(l.coef, bits / 8)) return false;
        accesses_.push_back({i, std::move(l.terms), l.coef, l.off, bits / 8, true, order});
        return true;
    }

    bool classify(Inst* i, u32 order) {
        Val& r = vals_[i->id];
        u8 tb = type_bits(i->ty);
        Inst* x = i->ops.empty() ? nullptr : i->ops[0];
        Inst* y = i->ops.size() > 1 ? i->ops[1] : nullptr;
        auto ints = [&](Val& a, Val& b) {
            a = int_of(x), b = int_of(y);
            return is_int(i->ty) && a.kind == Kind::Int && b.kind == Kind::Int;
        };
        auto floats = [&](Val& a, Val& b) {
            a = val_of(x), b = y ? val_of(y) : a;
            return is_float(i->ty) && a.kind == Kind::Flt && b.kind == Kind::Flt;
        };
        // An operation on floats stays in lanes of 32 bits when it is rounded to a float at once.
        auto float_op = [&](const Val& a, const Val& b) {
            bool narrow = (rounded_[i->id] || i->ty == Ty::F32) && a.bits == 32 && b.bits == 32;
            if (i->ty == Ty::F32 && !narrow) return false;
            r = flt(narrow ? 32 : 64);
            return true;
        };
        Val a, b;
        switch (i->op) {
            case Op::Load: {
                Lin l;
                u32 bits = ty_size(i->mem) * 8;
                if (!address(x, l)) return false;
                if (is_float(i->mem)) {
                    if (!is_float(i->ty) || (i->mem == Ty::F64 && i->ty != Ty::F64)) return false;
                    r = flt(u8(bits));
                } else if (i->mem == Ty::I8 || i->mem == Ty::I16 || i->mem == Ty::I32 || i->mem == Ty::I64) {
                    if (!is_int(i->ty) || bits > tb) return false;
                    if (bits == 64) r = unknown(64);
                    else if (i->mem_signed) r = fit(-(I128{1} << (bits - 1)), (I128{1} << (bits - 1)) - 1, tb);
                    else r = fit(0, (I128{1} << bits) - 1, tb);
                    if (bits == tb) r = unknown(tb);
                    if (r.bits < bits) return false;
                } else {
                    return false;
                }
                if (l.coef == 0) uniform_[i->id] = 1;
                else if (!stride(l.coef, bits / 8)) return false;
                accesses_.push_back({i, std::move(l.terms), l.coef, l.off, bits / 8, false, order});
                return true;
            }
            case Op::Add:
                if (!ints(a, b)) return false;
                r = fit(I128{a.lo} + b.lo, I128{a.hi} + b.hi, tb);
                return true;
            case Op::Sub:
                if (!ints(a, b)) return false;
                r = fit(I128{a.lo} - b.hi, I128{a.hi} - b.lo, tb);
                return true;
            case Op::Mul: {
                if (!ints(a, b)) return false;
                I128 p[4] = {I128{a.lo} * b.lo, I128{a.lo} * b.hi, I128{a.hi} * b.lo, I128{a.hi} * b.hi};
                r = fit(*std::min_element(p, p + 4), *std::max_element(p, p + 4), tb);
                return r.bits < 64;
            }
            case Op::And:
                if (!ints(a, b)) return false;
                if (a.lo >= 0 && b.lo >= 0) r = fit(0, std::min(a.hi, b.hi), tb);
                else if (a.lo >= 0) r = fit(0, a.hi, tb);
                else if (b.lo >= 0) r = fit(0, b.hi, tb);
                else r = unknown(tb);
                return true;
            case Op::Or:
            case Op::Xor:
                if (!ints(a, b)) return false;
                if (a.lo >= 0 && b.lo >= 0) r = fit(0, (I128{1} << std::bit_width(u64(max(a.hi, b.hi)))) - 1, tb);
                else r = unknown(tb);
                return true;
            case Op::Neg:
                a = int_of(x);
                if (a.kind != Kind::Int || !is_int(i->ty)) return false;
                r = fit(-I128{a.hi}, -I128{a.lo}, tb);
                return true;
            case Op::Not:
                a = int_of(x);
                if (a.kind != Kind::Int || !is_int(i->ty)) return false;
                r = fit(-I128{a.hi} - 1, -I128{a.lo} - 1, tb);
                return true;
            case Op::Shl:
            case Op::Shr:
            case Op::Sar: {
                a = int_of(x);
                if (a.kind != Kind::Int || !is_int(i->ty) || !y->is_const() || y->imm < 0 || y->imm >= tb) return false;
                i64 k = y->imm;
                if (i->op == Op::Shl) {
                    r = fit(I128{a.lo} << k, I128{a.hi} << k, tb);
                } else if (i->op == Op::Sar || a.lo >= 0) {
                    r = fit(a.lo >> k, a.hi >> k, tb);
                    r.bits = a.bits;
                } else {  // the bits of a negative number come down from the top of the type
                    r = k ? fit(0, (I128{1} << (tb - k)) - 1, tb) : unknown(tb);
                    r.bits = tb;
                }
                return true;
            }
            case Op::ZExt8:
            case Op::SExt8:
            case Op::ZExt16:
            case Op::SExt16: {
                a = int_of(x);
                if (a.kind != Kind::Int || !is_int(i->ty)) return false;
                bool sgn = i->op == Op::SExt8 || i->op == Op::SExt16;
                int w = i->op == Op::ZExt8 || i->op == Op::SExt8 ? 8 : 16;
                I128 lo = sgn ? -(I128{1} << (w - 1)) : 0, hi = sgn ? (I128{1} << (w - 1)) - 1 : (I128{1} << w) - 1;
                if (a.known && a.lo >= lo && a.hi <= hi) {
                    r = fit(a.lo, a.hi, tb);
                    ident_[i->id] = 1;
                } else {
                    if (w < floor_) return false;
                    r = fit(lo, hi, tb);
                }
                return true;
            }
            case Op::SExt:
                a = int_of(x);
                if (a.kind != Kind::Int || i->ty != Ty::I64 || x->ty != Ty::I32) return false;
                r = fit(a.lo, a.hi, 64);
                return true;
            case Op::ZExt:
                a = int_of(x);
                if (a.kind != Kind::Int || i->ty != Ty::I64 || x->ty != Ty::I32) return false;
                r = a.known && a.lo >= 0 ? fit(a.lo, a.hi, 64) : fit(0, (I128{1} << 32) - 1, 64);
                return true;
            case Op::Trunc:
                a = int_of(x);
                if (a.kind != Kind::Int || i->ty != Ty::I32 || x->ty != Ty::I64) return false;
                r = a.known ? fit(a.lo, a.hi, 32) : unknown(32);
                return true;
            case Op::Eq: case Op::Ne: case Op::Slt: case Op::Sle: case Op::Sgt: case Op::Sge:
            case Op::Ult: case Op::Ule: case Op::Ugt: case Op::Uge: {
                a = int_of(x), b = int_of(y);
                if (a.kind != Kind::Int || b.kind != Kind::Int || x->ty != y->ty) return false;
                u8 ob = type_bits(x->ty);
                bool uns = i->op >= Op::Ult;
                r = Val{};
                r.kind = Kind::Mask, r.tb = 32;
                if (a.known && b.known) {
                    Val u = fit(std::min(a.lo, b.lo), max(a.hi, b.hi), ob);
                    if (uns && u.sgn) r.bits = ob, ucmp_[i->id] = 1;
                    else r.bits = u.bits, ucmp_[i->id] = !u.sgn;
                } else {
                    r.bits = ob, ucmp_[i->id] = uns;
                }
                return true;
            }
            case Op::FEq: case Op::FNe: case Op::FLt: case Op::FLe: case Op::FGt: case Op::FGe: {
                a = val_of(x), b = val_of(y);
                if (a.kind != Kind::Flt || b.kind != Kind::Flt || a.bits != b.bits) return false;
                r = Val{};
                r.kind = Kind::Mask, r.tb = 32, r.bits = a.bits;
                return true;
            }
            case Op::Select: {
                Val cnd = val_of(x);
                Inst* t = i->ops[1];
                Inst* e = i->ops[2];
                if (cnd.kind != Kind::Mask && cnd.kind != Kind::Int) return false;
                if (is_float(i->ty)) {
                    a = val_of(t), b = val_of(e);
                    if (a.kind != Kind::Flt || b.kind != Kind::Flt) return false;
                    r = flt(max(a.bits, b.bits));
                    return true;
                }
                a = int_of(t), b = int_of(e);
                if (a.kind != Kind::Int || b.kind != Kind::Int || !is_int(i->ty)) return false;
                r = a.known && b.known ? fit(std::min(a.lo, b.lo), max(a.hi, b.hi), tb) : unknown(tb);
                return true;
            }
            case Op::FAdd: case Op::FSub: case Op::FMul: case Op::FDiv: case Op::FSqrt:
                return floats(a, b) && float_op(a, b);
            case Op::FFma: {
                Val c = val_of(i->ops[2]);
                if (!floats(a, b) || c.kind != Kind::Flt) return false;
                if (i->ty == Ty::F32 && (a.bits != 32 || b.bits != 32 || c.bits != 32)) return false;
                r = flt(i->ty == Ty::F32 ? 32 : 64);
                return true;
            }
            case Op::FMin: case Op::FMax: case Op::FNeg: case Op::FAbs:
                if (!floats(a, b)) return false;
                r = flt(max(a.bits, b.bits));
                return true;
            case Op::SIToF:
            case Op::UIToF: {
                a = int_of(x);
                if (a.kind != Kind::Int || !is_float(i->ty)) return false;
                bool nonneg = a.known && a.lo >= 0;
                bool small = a.known && a.lo >= -(i64{1} << 24) && a.hi <= (i64{1} << 24);  // every one is a float
                bool narrow = (i->ty == Ty::F32 || rounded_[i->id] || small) && a.bits <= 32
                    && !(x->ty == Ty::I64 && i->op == Op::UIToF && !nonneg);
                if (i->ty == Ty::F32 && !narrow) return false;
                r = flt(narrow ? 32 : 64);
                return true;
            }
            case Op::FToSI:
                a = val_of(x);
                if (a.kind != Kind::Flt || !is_int(i->ty)) return false;
                r = unknown(tb);
                return true;
            case Op::FExt:
                a = val_of(x);
                if (a.kind != Kind::Flt || i->ty != Ty::F64) return false;
                r = flt(a.bits);
                return true;
            case Op::FTrunc:
            case Op::FRound32:
                a = val_of(x);
                if (a.kind != Kind::Flt) return false;
                r = flt(32);
                return true;
            default: return false;
        }
    }

    // No turn may read what an earlier turn of the same vector turn has not written yet, nor write over it.
    bool independent() {
        struct Group {
            const Vec<Term>* terms;
            i64 coef;
            bool stores;
        };
        Vec<Group> groups;
        for (const Access& a : accesses_) {
            if (a.store && !a.coef) return false;
            bool found = false;
            for (Group& g : groups)
                if (same_terms(*g.terms, a.terms) && g.coef == a.coef) g.stores |= a.store, found = true;
            if (!found) groups.push_back({&a.terms, a.coef, a.store});
        }
        for (usize p = 0; p < groups.size(); ++p)
            for (usize q = p + 1; q < groups.size(); ++q)
                if (same_terms(*groups[p].terms, *groups[q].terms) && (groups[p].stores || groups[q].stores)) return false;
        for (usize p = 0; p < accesses_.size(); ++p) {
            for (usize q = p + 1; q < accesses_.size(); ++q) {
                bool swap = accesses_[p].order > accesses_[q].order;
                const Access& a = accesses_[swap ? q : p];
                const Access& b = accesses_[swap ? p : q];
                if ((!a.store && !b.store) || !same_terms(a.terms, b.terms)) continue;
                for (i64 d = -(i64(vf_) - 1); d < 0; ++d) {
                    I128 at = I128{d} * a.coef;
                    if (at < I128{a.off} - b.off + a.size && at > I128{a.off} - b.off - b.size) return false;
                }
            }
        }
        checks_.clear();
        for (usize p = 0; p < accesses_.size(); ++p) {
            for (usize q = 0; q < accesses_.size(); ++q) {
                const Access& s = accesses_[p];
                const Access& x = accesses_[q];
                if (!s.store || p == q || (x.store && q < p) || same_terms(s.terms, x.terms)) continue;
                if (tbaa_disjoint(s.i, x.i)) continue;
                if (s.terms.size() == 1 && x.terms.size() == 1 && s.terms[0].second == 1 && x.terms[0].second == 1
                    && distinct_objects(f_, s.terms[0].first, x.terms[0].first))
                    continue;
                bool had = false;
                for (auto [ps, px] : checks_)
                    had |= same_terms(accesses_[ps].terms, s.terms) && accesses_[ps].coef == s.coef
                        && same_terms(accesses_[px].terms, x.terms) && accesses_[px].coef == x.coef;
                if (!had) checks_.push_back({p, q});
            }
        }
        return checks_.size() <= 12;
    }
    Vec<Pair<usize, usize>> checks_;

    // ---- the vector loop ---------------------------------------------------------------------------------------

    Block *g_ = nullptr, *v_ = nullptr, *m_ = nullptr;
    Inst* jv_ = nullptr;
    Vec<Vec<Inst*>> nat_;
    std::map<u64, Vec<Inst*>> conv_;
    std::map<u64, Inst*> splats_;
    ValueMap scalar_;

    IRBuilder vb() { return IRBuilder(f_).before_terminator(v_); }
    IRBuilder gb() { return IRBuilder(f_).before_terminator(g_); }
    u32 total(u8 lane) const { return std::min<u32>(128, vf_ * lane); }
    u32 nparts(u8 lane) const { return max<u32>(1, vf_ * lane / 128); }
    static Ty ty_of(u32 total_bits) { return total_bits == 128 ? Ty::V128 : total_bits == 64 ? Ty::F64 : Ty::F32; }
    static u32 size_field(u8 lane) { return u32(std::countr_zero(u32(lane)) - 3) << 22; }

    // An instruction whose registers are all `total_bits` wide; enc has Q clear.
    Inst* raw(IRBuilder ib, u32 total_bits, i64 enc, InitList<Inst*> ops) {
        Inst* n = ib.make(Op::VOp, ty_of(total_bits), ops);
        n->imm = enc | nv_raw;
        return n;
    }
    Inst* op(IRBuilder ib, u8 lane, u32 enc, InitList<Inst*> ops, bool acc = false) {
        u32 t = total(lane);
        return raw(ib, t, i64(enc | (t == 128 ? Q : 0)) | (acc ? nv_acc : 0), ops);
    }
    Vec<Inst*> each(u8 lane, u32 enc, const Vec<Inst*>& a) {
        Vec<Inst*> r;
        for (Inst* p : a) r.push_back(op(vb(), lane, enc, {p}));
        return r;
    }
    Vec<Inst*> each(u8 lane, u32 enc, const Vec<Inst*>& a, const Vec<Inst*>& b) {
        Vec<Inst*> r;
        for (usize k = 0; k < a.size(); ++k) r.push_back(op(vb(), lane, enc, {a[k], b[k]}));
        return r;
    }
    Vec<Inst*> select(u8 lane, const Vec<Inst*>& m, const Vec<Inst*>& t, const Vec<Inst*>& e) {
        Vec<Inst*> r;
        for (usize k = 0; k < m.size(); ++k) r.push_back(op(vb(), lane, 0x2E601C00, {m[k], t[k], e[k]}, true));
        return r;
    }

    Vec<Inst*> widen(const Vec<Inst*>& p, u8 lane, bool sgn) {
        u32 enc = (sgn ? 0x0F00A400 : 0x2F00A400) | u32(lane) << 16;
        Vec<Inst*> r;
        if (vf_ * lane < 128) return {raw(vb(), vf_ * lane * 2, enc, {p[0]})};
        for (Inst* x : p) r.push_back(raw(vb(), 128, enc, {x})), r.push_back(raw(vb(), 128, enc | Q, {x}));
        return r;
    }
    Vec<Inst*> narrow(const Vec<Inst*>& p, u8 lane) {
        u8 to = lane / 2;
        Vec<Inst*> r;
        if (p.size() < 2) return {raw(vb(), vf_ * to, 0x0E212800 | size_field(to), {p[0]})};
        for (usize k = 0; k + 1 < p.size(); k += 2) r.push_back(raw(vb(), 128, 0x4E001800 | size_field(to), {p[k], p[k + 1]}));
        return r;
    }
    Vec<Inst*> resize(Vec<Inst*> p, u8 from, u8 to, bool sgn) {
        for (; from < to; from *= 2) p = widen(p, from, sgn);
        for (; from > to; from /= 2) p = narrow(p, from);
        return p;
    }
    // Two registers of two 64-bit lanes each become one of four 32-bit lanes; `enc` narrows one of them.
    Vec<Inst*> halve(const Vec<Inst*>& p, u32 enc) {
        Vec<Inst*> r;
        if (p.size() < 2) return {raw(vb(), 64, enc, {p[0]})};
        for (usize k = 0; k + 1 < p.size(); k += 2) {
            Inst* lo = raw(vb(), 64, enc, {p[k]});
            Inst* hi = raw(vb(), 64, enc, {p[k + 1]});
            r.push_back(raw(vb(), 128, 0x4EC03800, {lo, hi}));
        }
        return r;
    }
    Vec<Inst*> float_widen(const Vec<Inst*>& p) {
        Vec<Inst*> r;
        if (vf_ * 32 < 128) return {raw(vb(), 128, 0x0E617800, {p[0]})};
        for (Inst* x : p) r.push_back(raw(vb(), 128, 0x0E617800, {x})), r.push_back(raw(vb(), 128, 0x4E617800, {x}));
        return r;
    }

    // The address of the first of the VF turns.
    Inst* scalar(Inst* a) {
        if (a == c_.iv) return jv_;
        if (!in_loop(a)) return a;
        if (Inst* done = scalar_.find(a)) return done;
        Inst* n;
        if (const Induction* d = induction_of(a)) {
            Inst* turns = vb().make(Op::Sub, Ty::I64, {jv_, c_.start});
            Inst* by = vb().make(Op::Mul, Ty::I64, {turns, ib_.entry_const(Ty::I64, d->step)});
            n = vb().make(Op::Add, Ty::I64, {a->ops[c_.pre_idx], by});
        } else {
            OpList ops;
            for (Inst* o : a->ops) ops.push_back(scalar(o));
            n = f_.new_inst(a->op, a->ty);
            n->imm = a->imm, n->mem = a->mem, n->mem_signed = a->mem_signed, n->tbaa = a->tbaa;
            n->ops = ops;
            vb().put(n);
        }
        scalar_.set(a, n);
        return n;
    }

    // A value that is the same for every turn, in every lane.
    Inst* splat(Inst* x, u8 lane) {
        u64 key = u64(x->id) << 8 | lane;
        if (auto it = splats_.find(key); it != splats_.end()) return it->second;
        bool here = in_loop(x);
        if (whole_ && here && quad_[x->id] == 2) return splats_[key] = vb().load(Ty::V128, Ty::V128, scalar(x->ops[0]));
        Inst* s = here ? scalar(x) : x;
        IRBuilder ib = here ? vb() : gb();
        Inst* r;
        if (is_float(x->ty)) {
            if (lane == 32 && x->ty == Ty::F64 && x->op == Op::FConst) {
                s = IRBuilder(f_).at_index(f_.blocks[0], 0).make(Op::FConst, Ty::F32);
                s->fimm = x->fimm;
            } else if (lane == 32 && x->ty == Ty::F64) {
                s = ib.make(Op::FTrunc, Ty::F32, {s});
            } else if (lane == 64 && x->ty == Ty::F32) {
                s = ib.make(Op::FExt, Ty::F64, {s});
            }
            r = op(ib, lane, lane == 32 ? 0x0E040400 : 0x0E080400, {s});
        } else {
            r = op(ib, lane, 0x0E000C00 | u32(lane / 8) << 16, {s});
        }
        splats_[key] = r;
        return r;
    }
    Inst* zero(IRBuilder ib, u8 lane) { return op(ib, lane, 0x0F00E400, {}); }

    Vec<Inst*> counter(u8 lane) {
        Vec<Inst*> r;
        u32 per = std::min<u32>(vf_, 128 / lane);
        Inst* base = op(vb(), lane, 0x0E000C00 | u32(lane / 8) << 16, {jv_});
        for (u32 p = 0; p < nparts(lane); ++p) {
            u8 bytes[16] = {};
            for (u32 j = 0; j < per; ++j) {
                u64 v = u64(p) * per + j;
                std::memcpy(bytes + j * (lane / 8), &v, lane / 8);
            }
            Inst* ramp = local_vconst(f_, g_, bytes, 16, Ty::V128, Ty::I8);
            r.push_back(op(vb(), lane, 0x0E208400 | size_field(lane), {base, ramp}));
        }
        return r;
    }

    // The registers of x, in lanes of `lane` bits.
    Vec<Inst*> get(Inst* x, u8 lane) {
        u64 key = u64(x->id) << 8 | lane;
        if (auto it = conv_.find(key); it != conv_.end()) return it->second;
        Vec<Inst*> r;
        if (x == c_.iv) {
            r = counter(lane);
        } else if (!in_loop(x) || uniform_[x->id]) {
            r.assign(nparts(lane), splat(x, lane));
        } else {
            Val v = vals_[x->id];
            r = nat_[x->id];
            if (v.kind == Kind::Mask) r = each(v.bits, (0x2F000400 | u32(v.bits + 1) << 16), r), v.sgn = false;
            if (v.kind != Kind::Flt) r = resize(r, v.bits, lane, v.sgn);
            else if (v.bits < lane) r = float_widen(r);
            else if (v.bits > lane) r = halve(r, 0x0E616800);
        }
        conv_[key] = r;
        return r;
    }
    Vec<Inst*> mask(Inst* x, u8 lane) {
        u64 key = u64(x->id) << 8 | lane | 0x80;
        if (auto it = conv_.find(key); it != conv_.end()) return it->second;
        Val v = val_of(x);
        Vec<Inst*> r;
        if (v.kind == Kind::Mask) {
            r = nat_[x->id];
        } else {
            Vec<Inst*> p = get(x, v.bits);
            r = each(v.bits, 0x0E208C00 | size_field(v.bits), p, p);
        }
        r = resize(r, v.bits, lane, true);
        conv_[key] = r;
        return r;
    }

    Inst* at(Inst* a, i64 off) { return off ? vb().make(Op::Add, Ty::I64, {a, ib_.entry_const(Ty::I64, off)}) : a; }
    // Memory as registers: 16 bytes each, then 8, then 4.
    struct Chunk {
        u32 off, len;
    };
    static Vec<Chunk> chunks(u32 bytes) {
        Vec<Chunk> r;
        u32 o = 0;
        for (u32 len : {16u, 8u, 4u})
            for (; bytes - o >= len; o += len) r.push_back({o, len});
        return r;
    }
    static Ty chunk_ty(u32 len) { return len == 16 ? Ty::V128 : len == 8 ? Ty::F64 : Ty::F32; }
    Inst* shuffle(const u8* idx) { return local_vconst(f_, g_, idx, 16, Ty::V128, Ty::I8); }
    Inst* pair(u32 enc, u32 size, Inst* a, Inst* b, u32 total_bits = 128) { return raw(vb(), total_bits, enc | size_field(u8(size * 8)), {a, b}); }

    void group_load(const Group& g) {
        const Access& first = accesses_[g.members[0]];
        u32 size = first.size, lanes_bytes = vf_ * size, k = whole_ ? 1 : g.k, bytes = lanes_bytes * k;
        Inst* a = at(scalar(first.i->ops[0]), g.first - first.off);
        Vec<Chunk> cs = chunks(bytes);
        Vec<Inst*> src;
        for (Chunk c : cs) src.push_back(vb().load(chunk_ty(c.len), chunk_ty(c.len), at(a, c.off)));
        if (whole_) {
            const Val& v = vals_[lead_of(g)->id];
            if (v.kind == Kind::Int) src = resize(src, u8(size * 8), v.bits, v.sgn);
            nat_[lead_of(g)->id] = src;
            return;
        }
        u32 out_total = total(u8(size * 8));
        Vec<Vec<Inst*>> member(k);
        if (k == 2 || k == 4) {
            // Even and odd elements apart, once or twice.
            auto level = [&](const Vec<Inst*>& in, bool odd) {
                Vec<Inst*> r;
                for (usize p = 0; p < in.size(); p += 2) r.push_back(pair(odd ? 0x4E005800 : 0x4E001800, size, in[p], in[p + 1 < in.size() ? p + 1 : p]));
                return r;
            };
            if (k == 2) {
                member[0] = level(src, false), member[1] = level(src, true);
            } else {
                Vec<Inst*> even = level(src, false), odd = level(src, true);
                member[0] = level(even, false), member[2] = level(even, true);
                member[1] = level(odd, false), member[3] = level(odd, true);
            }
            for (auto& m : member) {
                m.resize(nparts(u8(size * 8)));
                if (out_total < 128)  // the low bytes are the lanes; name them by their size
                    for (Inst*& x : m) x = raw(vb(), out_total, 0x0EA01C00, {x, x});
            }
        } else {
            // Byte by byte, from each register that holds some of them.
            for (u32 c = 0; c < k; ++c) {
                for (u32 p = 0; p * 16 < lanes_bytes; ++p) {
                    Inst* out = nullptr;
                    for (usize r = 0; r < cs.size(); ++r) {
                        u8 idx[16];
                        bool any = false;
                        for (u32 j = 0; j < 16; ++j) {
                            u32 ob = p * 16 + j, from = (ob / size * k + c) * size + ob % size;
                            bool here = ob < lanes_bytes && from >= cs[r].off && from < cs[r].off + cs[r].len;
                            idx[j] = here ? u8(from - cs[r].off) : 0xFF;
                            any |= here;
                        }
                        if (!any) continue;
                        Inst* t = raw(vb(), out_total, 0x4E000000, {src[r], shuffle(idx)});
                        out = out ? raw(vb(), out_total, 0x4EA01C00, {out, t}) : t;
                    }
                    member[c].push_back(out);
                }
            }
        }
        for (usize m : g.members) {
            const Access& x = accesses_[m];
            const Val& v = vals_[x.i->id];
            Vec<Inst*> r = member[usize((x.off - g.first) / size)];
            if (v.kind == Kind::Int) r = resize(r, u8(size * 8), v.bits, v.sgn);
            nat_[x.i->id] = r;
        }
    }
    void group_store(const Group& g) {
        const Access& first = accesses_[g.members[0]];
        u32 size = first.size, lanes_bytes = vf_ * size, k = whole_ ? 1 : g.k, bytes = lanes_bytes * k;
        Inst* a = at(scalar(first.i->ops[0]), g.first - first.off);
        Vec<Vec<Inst*>> member(k);
        for (usize m : g.members) {
            if (whole_) break;
            const Access& x = accesses_[m];
            member[usize((x.off - g.first) / size)] = get(x.i->ops[1], u8(size * 8));
        }
        Vec<Chunk> cs = chunks(bytes);
        Vec<Inst*> out;
        if (whole_) {
            out = get(lead_of(g)->ops[1], u8(size * 8));
        } else if (k == 2 || k == 4) {
            // a0 b0 a1 b1 ..., once or twice. Lanes of less than 16 bytes fill one register, not two.
            auto zip = [&](const Vec<Inst*>& x, const Vec<Inst*>& y, u32 width, u32 valid) {
                Vec<Inst*> r;
                for (usize p = 0; p < x.size(); ++p) {
                    r.push_back(pair(0x4E003800, width, x[p], y[p]));
                    if (valid >= 16) r.push_back(pair(0x4E007800, width, x[p], y[p]));
                }
                return r;
            };
            if (k == 2) {
                out = zip(member[0], member[1], size, lanes_bytes);
            } else {
                Vec<Inst*> even = zip(member[0], member[2], size, lanes_bytes), odd = zip(member[1], member[3], size, lanes_bytes);
                out = zip(even, odd, size, lanes_bytes * 2);
            }
        } else {
            for (usize r = 0; r < cs.size(); ++r) {
                Inst* reg = nullptr;
                for (u32 c = 0; c < k; ++c) {
                    for (usize p = 0; p < member[c].size(); ++p) {
                        u8 idx[16];
                        bool any = false;
                        for (u32 j = 0; j < 16; ++j) {
                            u32 to = cs[r].off + j, e = to / size, from = e / k * size + to % size;
                            bool here = j < cs[r].len && e % k == c && from / 16 == p;
                            idx[j] = here ? u8(from % 16) : 0xFF;
                            any |= here;
                        }
                        if (!any) continue;
                        Inst* t = raw(vb(), 128, 0x4E000000, {member[c][p], shuffle(idx)});
                        reg = reg ? raw(vb(), 128, 0x4EA01C00, {reg, t}) : t;
                    }
                }
                out.push_back(reg);
            }
        }
        for (usize r = 0; r < cs.size(); ++r) {
            Inst* val = out[r];
            if (cs[r].len < 16) val = raw(vb(), cs[r].len * 8, 0x0EA01C00, {val, val});
            vb().store(chunk_ty(cs[r].len), at(a, cs[r].off), val);
        }
    }

    void load(Inst* i) {
        if (i32 g = group_of_[access_of_[i->id]]; g >= 0) {
            if (nat_[whole_ ? lead_of(groups_[g])->id : i->id].empty()) group_load(groups_[g]);
            return;
        }
        u32 bits = ty_size(i->mem) * 8, bytes = vf_ * bits / 8;
        Inst* a = scalar(i->ops[0]);
        Vec<Inst*> r;
        if (bytes >= 16) {
            for (u32 p = 0; p < bytes / 16; ++p)
                r.push_back(vb().load(Ty::V128, Ty::V128, p ? vb().make(Op::Add, Ty::I64, {a, ib_.entry_const(Ty::I64, p * 16)}) : a));
        } else {
            Ty t = bytes == 8 ? Ty::F64 : Ty::F32;
            r.push_back(vb().load(t, t, a));
        }
        const Val& v = vals_[i->id];
        if (v.kind == Kind::Int) r = resize(r, u8(bits), v.bits, v.sgn);
        nat_[i->id] = r;
    }
    void store(Inst* i) {
        if (i32 g = group_of_[access_of_[i->id]]; g >= 0) {
            if (accesses_[access_of_[i->id]].i == last_store(groups_[g])) group_store(groups_[g]);
            return;
        }
        u32 bits = ty_size(i->mem) * 8, bytes = vf_ * bits / 8;
        Vec<Inst*> val = get(i->ops[1], u8(bits));
        Inst* a = scalar(i->ops[0]);
        if (bytes >= 16) {
            for (u32 p = 0; p < bytes / 16; ++p)
                vb().store(Ty::V128, p ? vb().make(Op::Add, Ty::I64, {a, ib_.entry_const(Ty::I64, p * 16)}) : a, val[p]);
        } else {
            vb().store(bytes == 8 ? Ty::F64 : Ty::F32, a, val[0]);
        }
    }

    Inst* last_store(const Group& g) const {
        Inst* last = nullptr;
        for (Inst* i : b_->insts)
            for (usize m : g.members)
                if (accesses_[m].i == i) last = i;
        return last;
    }

    void emit(Inst* i) {
        const Val& r = vals_[i->id];
        u8 w = r.bits;
        Inst* x = i->ops.empty() ? nullptr : i->ops[0];
        Inst* y = i->ops.size() > 1 ? i->ops[1] : nullptr;
        u32 sz = size_field(w), dbl = w == 64 ? 0x400000 : 0;
        Vec<Inst*>& out = nat_[i->id];
        switch (i->op) {
            case Op::Load: return load(i);
            case Op::Add: out = each(w, 0x0E208400 | sz, get(x, w), get(y, w)); return;
            case Op::Sub: out = each(w, 0x2E208400 | sz, get(x, w), get(y, w)); return;
            case Op::Mul: out = each(w, 0x0E209C00 | sz, get(x, w), get(y, w)); return;
            case Op::And: out = each(w, 0x0E201C00, get(x, w), get(y, w)); return;
            case Op::Or: out = each(w, 0x0EA01C00, get(x, w), get(y, w)); return;
            case Op::Xor: out = each(w, 0x2E201C00, get(x, w), get(y, w)); return;
            case Op::Neg: out = each(w, 0x2E20B800 | sz, get(x, w)); return;
            case Op::Not: out = each(w, 0x2E205800, get(x, w)); return;
            case Op::Shl:
            case Op::Shr:
            case Op::Sar: {
                i64 k = y->imm;
                bool sgn = i->op == Op::Sar && int_of(x).sgn;
                if (k == 0) out = get(x, w);
                else if (i->op == Op::Shl) out = k >= w ? Vec<Inst*>(nparts(w), zero(vb(), w)) : each(w, 0x0F005400 | u32(w + k) << 16, get(x, w));
                else if (sgn) out = each(w, 0x0F000400 | u32(2 * w - std::min<i64>(k, w)) << 16, get(x, w));
                else out = k >= w ? Vec<Inst*>(nparts(w), zero(vb(), w)) : each(w, 0x2F000400 | u32(2 * w - k) << 16, get(x, w));
                return;
            }
            case Op::ZExt8:
            case Op::SExt8:
            case Op::ZExt16:
            case Op::SExt16: {
                u8 n = i->op == Op::ZExt8 || i->op == Op::SExt8 ? 8 : 16;
                if (ident_[i->id]) out = get(x, w);
                else out = resize(get(x, n), n, w, i->op == Op::SExt8 || i->op == Op::SExt16);
                return;
            }
            case Op::SExt:
            case Op::ZExt:
            case Op::Trunc: out = get(x, w); return;
            case Op::Eq: case Op::Ne: case Op::Slt: case Op::Sle: case Op::Sgt: case Op::Sge:
            case Op::Ult: case Op::Ule: case Op::Ugt: case Op::Uge: {
                Vec<Inst*> a = get(x, w), b = get(y, w);
                bool uns = ucmp_[i->id];
                u32 gt = (uns ? 0x2E203400 : 0x0E203400) | sz, ge = (uns ? 0x2E203C00 : 0x0E203C00) | sz;
                switch (i->op) {
                    case Op::Eq: out = each(w, 0x2E208C00 | sz, a, b); break;
                    case Op::Ne: out = each(w, 0x2E205800, each(w, 0x2E208C00 | sz, a, b)); break;
                    case Op::Slt: case Op::Ult: out = each(w, gt, b, a); break;
                    case Op::Sle: case Op::Ule: out = each(w, ge, b, a); break;
                    case Op::Sgt: case Op::Ugt: out = each(w, gt, a, b); break;
                    default: out = each(w, ge, a, b); break;
                }
                return;
            }
            case Op::FEq: case Op::FNe: case Op::FLt: case Op::FLe: case Op::FGt: case Op::FGe: {
                Vec<Inst*> a = get(x, w), b = get(y, w);
                u32 eq = 0x0E20E400 | dbl, ge = 0x2E20E400 | dbl, gt = 0x2EA0E400 | dbl;
                switch (i->op) {
                    case Op::FEq: out = each(w, eq, a, b); break;
                    case Op::FNe: out = each(w, 0x2E205800, each(w, eq, a, b)); break;
                    case Op::FLt: out = each(w, gt, b, a); break;
                    case Op::FLe: out = each(w, ge, b, a); break;
                    case Op::FGt: out = each(w, gt, a, b); break;
                    default: out = each(w, ge, a, b); break;
                }
                return;
            }
            case Op::Select: out = select(w, mask(x, w), get(i->ops[1], w), get(i->ops[2], w)); return;
            case Op::FAdd: out = each(w, 0x0E20D400 | dbl, get(x, w), get(y, w)); return;
            case Op::FSub: out = each(w, 0x0EA0D400 | dbl, get(x, w), get(y, w)); return;
            case Op::FMul: out = each(w, 0x2E20DC00 | dbl, get(x, w), get(y, w)); return;
            case Op::FFma: {
                bool minus = x->op == Op::FNeg && in_loop(x);
                Vec<Inst*> a = get(minus ? x->ops[0] : x, w), b = get(y, w), c = get(i->ops[2], w);
                for (usize k = 0; k < c.size(); ++k)
                    out.push_back(op(vb(), w, (minus ? 0x0EA0CC00 : 0x0E20CC00) | dbl, {c[k], a[k], b[k]}, true));
                return;
            }
            case Op::FDiv: out = each(w, 0x2E20FC00 | dbl, get(x, w), get(y, w)); return;
            case Op::FMin:
            case Op::FMax: {  // as the scalar code does: x < y ? x : y, and x > y ? x : y
                Vec<Inst*> a = get(x, w), b = get(y, w);
                Vec<Inst*> m = i->op == Op::FMin ? each(w, 0x2EA0E400 | dbl, b, a) : each(w, 0x2EA0E400 | dbl, a, b);
                out = select(w, m, a, b);
                return;
            }
            case Op::FSqrt: out = each(w, 0x2EA1F800 | dbl, get(x, w)); return;
            case Op::FNeg: out = each(w, 0x2EA0F800 | dbl, get(x, w)); return;
            case Op::FAbs: out = each(w, 0x0EA0F800 | dbl, get(x, w)); return;
            case Op::SIToF:
            case Op::UIToF: {
                Val a = int_of(x);
                bool nonneg = a.known && a.lo >= 0;
                if (w == 32) {
                    bool uns = (i->op == Op::UIToF && x->ty == Ty::I32) || nonneg;
                    out = each(32, uns ? 0x2E21D800 : 0x0E21D800, get(x, 32));
                } else if (i->op == Op::UIToF && x->ty == Ty::I32) {
                    out = each(64, 0x2E61D800, widen(get(x, 32), 32, false));
                } else {
                    out = each(64, i->op == Op::UIToF ? 0x2E61D800 : 0x0E61D800, get(x, 64));
                }
                return;
            }
            case Op::FToSI: {
                u8 fb = val_of(x).bits;
                Vec<Inst*> a = get(x, fb);
                if (fb == 32 && w == 32) out = each(32, 0x0EA1B800, a);
                else if (fb == 64 && w == 64) out = each(64, 0x0EE1B800, a);
                else if (fb == 32) out = each(64, 0x0EE1B800, float_widen(a));
                else out = halve(each(64, 0x0EE1B800, a), 0x0EA14800);
                return;
            }
            case Op::FExt:
            case Op::FTrunc:
            case Op::FRound32: out = get(x, w); return;
            default: fatal("internal: neon loops: '{}' was not classified", op_name(i->op));
        }
    }

    Inst* sum_terms(const Vec<Term>& terms) {
        Inst* s = nullptr;
        for (auto [t, m] : terms) {
            Inst* x = m == 1 ? t : gb().make(Op::Mul, Ty::I64, {t, ib_.entry_const(Ty::I64, m)});
            s = s ? gb().make(Op::Add, Ty::I64, {s, x}) : x;
        }
        return s ? s : ib_.entry_const(Ty::I64, 0);
    }
    // Where the accesses that share a's base and stride begin and end, over the whole loop.
    void span(const Access& a, Inst*& lo, Inst*& hi) {
        i64 first = INT64_MAX, last = INT64_MIN;
        for (const Access& o : accesses_)
            if (same_terms(o.terms, a.terms) && o.coef == a.coef) {
                first = std::min(first, o.off), last = max(last, o.off + i64(o.size));
                if (i32 g = group_of_[usize(&o - accesses_.data())]; g >= 0) last = max(last, groups_[g].first + o.coef);
            }
        Inst* base = sum_terms(a.terms);
        auto at = [&](Inst* turn, i64 off) {
            Inst* p = a.coef ? gb().make(Op::Add, Ty::I64, {base, gb().make(Op::Mul, Ty::I64, {turn, ib_.entry_const(Ty::I64, a.coef)})}) : base;
            return off ? gb().make(Op::Add, Ty::I64, {p, ib_.entry_const(Ty::I64, off)}) : p;
        };
        lo = at(c_.start, first);
        hi = at(c_.bound, last - a.coef);
    }

    // A loop that leaves behind nothing but its sums and its counters may end in the vector loop; any other is ended
    // by a turn of the loop as written, which then computes what is read after it.
    bool leaves_only_sums() const {
        usize k = pred_index(c_.exit, b_);
        auto kept = [&](const Inst* o) {
            if (o == c_.next) return true;
            for (const Reduction& r : reds_)
                if (r.phi->ops[c_.back_idx] == o) return true;
            for (const Ordered& r : ords_)
                if (r.phi->ops[c_.back_idx] == o) return true;
            for (const Induction& d : inds_)
                if (d.phi->ops[c_.back_idx] == o) return true;
            return false;
        };
        for (const Block* x : f_.blocks) {
            if (x == b_) continue;
            for (const Inst* i : x->insts)
                for (usize n = 0; n < i->ops.size(); ++n) {
                    const Inst* o = i->ops[n];
                    if (!in_loop(o)) continue;
                    if (!kept(o)) return false;
                    if (c_.exit->preds.size() != 1 && !(x == c_.exit && i->op == Op::Phi && n == k)) return false;
                }
        }
        return true;
    }
    void fold_ordered(const Ordered& r, Inst*& acc) {
        Vec<Vec<Inst*>> in;
        Vec<u8> bits;
        for (usize l = 0; l < r.links.size(); ++l) {
            Inst* x = r.inputs[l];
            u8 w = r.by[l] ? (r.links[l]->ty == Ty::F32 ? 32 : 64) : val_of(x).bits;
            bits.push_back(w);
            if (r.by[l]) in.push_back(each(w, 0x2E20DC00 | (w == 64 ? 0x400000 : 0), get(x, w), get(r.by[l], w)));
            else in.push_back(in_loop(x) ? get(x, w) : Vec<Inst*>{});
        }
        for (u32 lane = 0; lane < vf_; ++lane)
            for (usize l = 0; l < r.links.size(); ++l) {
                Inst* e = r.inputs[l];
                if (r.by[l] || in_loop(e)) {
                    u8 w = bits[l];
                    u32 per = 128 / w, idx = lane % per;
                    e = vb().make(Op::VOp, w == 32 ? Ty::F32 : Ty::F64, {in[l][lane / per]});
                    e->imm = nv_raw | (w == 32 ? 0x5E040400 | idx << 19 : 0x5E080400 | idx << 20);
                }
                if (e->ty == Ty::F32) e = vb().make(Op::FExt, Ty::F64, {e});
                if (r.by[l]) acc = vb().make(Op::FAdd, Ty::F64, {acc, e});
                else acc = r.left[l] ? vb().make(r.links[l]->op, Ty::F64, {acc, e}) : vb().make(r.links[l]->op, Ty::F64, {e, acc});
                if (r.rounds[l]) acc = vb().make(Op::FRound32, Ty::F64, {acc});
            }
    }

    void transform() {
        bool exact = leaves_only_sums();
        VectorFrame fr(f_);
        g_ = fr.g, v_ = fr.v, m_ = fr.m;
        enter_guard(c_, g_);
        nat_.assign(usize(f_.next_id), {});
        conv_.clear(), splats_.clear();
        scalar_ = ValueMap();
        Inst* trip = gb().make(Op::Sub, Ty::I64, {c_.bound, c_.start});
        Inst* ok = guard_trip_wrap(f_, g_, gb().make(Op::Sgt, Ty::I32, {trip, ib_.entry_const(Ty::I64, turns() - exact)}), c_.bound, c_.start);
        for (auto [ps, px] : checks_) {
            Inst *sl, *sh, *xl, *xh;
            span(accesses_[ps], sl, sh);
            span(accesses_[px], xl, xh);
            IRBuilder b = gb();
            Inst* apart = ranges_apart(b, [&] { return xl; }, [&] { return xh; }, [&] { return sl; }, [&] { return sh; });
            ok = gb().make(Op::And, Ty::I32, {ok, apart});
        }
        IRBuilder(f_, g_).end(ok, v_, b_);
        jv_ = ib_.at_end(v_).make(Op::Phi, Ty::I64);
        v_->preds = {g_, v_};
        Vec<Vec<Inst*>> acc(reds_.size());
        for (usize k = 0; k < reds_.size(); ++k) {
            u8 w = type_bits(reds_[k].phi->ty);
            for (u32 p = 0; p < nparts(w); ++p) acc[k].push_back(ib_.at_end(v_).make(Op::Phi, ty_of(total(w)), {zero(gb(), w)}));
        }
        Vec<Inst*> sum, sums;
        for (const Ordered& r : ords_) sum.push_back(ib_.at_end(v_).make(Op::Phi, Ty::F64, {r.phi->ops[c_.pre_idx]}));
        sums = sum;
        Vec<Vec<Inst*>> cur = acc;
        for (Inst* i : b_->insts) {
            if (i->op == Op::Store) {
                store(i);
            } else if (needed_[i->id]) {
                if (!uniform_[i->id] && (!whole_ || lead_[i->id] || i->op == Op::Load)) emit(i);
            } else if (link_[i->id]) {
                for (usize k = 0; k < ords_.size(); ++k)
                    if (ords_[k].phi->ops[c_.back_idx] == i) fold_ordered(ords_[k], sums[k]);
                for (usize k = 0; k < reds_.size(); ++k) {
                    for (usize l = 0; l < reds_[k].links.size(); ++l) {
                        if (reds_[k].links[l] != i) continue;
                        u8 w = type_bits(reds_[k].phi->ty);
                        bool minus = i->op == Op::Sub;
                        cur[k] = each(w, (minus ? 0x2E208400 : 0x0E208400) | size_field(w), cur[k], get(reds_[k].inputs[l], w));
                    }
                }
            }
        }
        for (usize k = 0; k < reds_.size(); ++k)
            for (usize p = 0; p < acc[k].size(); ++p) add_operand(acc[k][p], cur[k][p]);
        for (usize k = 0; k < ords_.size(); ++k) add_operand(sum[k], sums[k]);
        Inst* jv2 = vector_latch(f_, c_, g_, v_, m_, jv_, turns(), c_.bound, turns() - exact);
        if (exact && trip_ == i64(turns())) set_operand(v_->insts.back(), 0, ib_.entry_const(Ty::I32, 0));  // one turn
        IRBuilder mb(f_, m_);
        Vec<Pair<Inst*, Inst*>> entering;
        for (usize k = 0; k < reds_.size(); ++k) {
            Inst* phi = reds_[k].phi;
            u8 w = type_bits(phi->ty);
            Inst* sum = cur[k][0];
            for (usize p = 1; p < cur[k].size(); ++p) sum = op(mb, w, 0x0E208400 | size_field(w), {sum, cur[k][p]});
            Inst* one = raw(mb, w, w == 32 ? 0x4EB1B800 : 0x5EF1B800, {sum});
            Inst* got = mb.make(Op::VOp, phi->ty, {one});
            got->imm = nv_raw | (w == 32 ? 0x1E260000 : 0x9E660000);
            entering.push_back({phi, mb.make(Op::Add, phi->ty, {phi->ops[c_.pre_idx], got})});
        }
        for (const Induction& d : inds_) {
            Inst* turns = mb.make(Op::Sub, Ty::I64, {jv2, c_.start});
            Inst* by = mb.make(Op::Mul, Ty::I64, {turns, ib_.entry_const(Ty::I64, d.step)});
            entering.push_back({d.phi, mb.make(Op::Add, Ty::I64, {d.phi->ops[c_.pre_idx], by})});
        }
        for (usize k = 0; k < ords_.size(); ++k) entering.push_back({ords_[k].phi, sums[k]});
        continue_scalar(f_, c_, g_, m_, jv2, Op::Slt, c_.bound, !exact);
        Vec<Inst*> upd{c_.next}, folded{jv2};
        for (Inst* p : b_->phis()) {
            if (p == c_.iv) continue;
            for (auto [phi, val] : entering)
                if (phi == p) add_operand(p, val), upd.push_back(p->ops[c_.back_idx]), folded.push_back(val);
        }
        if (exact) join_exit(f_, c_, m_, upd, folded);
    }
};

}

bool neon_vectorize_loops(Function& f) { return NeonLoops(f).run(); }
bool neon_vectorize_inner_loops(Function& f) { return NeonLoops(f, true).run(); }

}
