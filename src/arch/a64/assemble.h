// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

// Assembles the text of an arm64 asm statement: the general instructions, loads and stores, branches to labels of the same
// text, and the NEON instructions that hand-written kernels use. Anything else is refused by name, never guessed.
class A64Text {
public:
    Vec<u32> code;
    String error;
    u32 gprs = 0, vregs = 0;  // the registers the text names

    bool assemble(StringView text) {
        for (usize at = 0; at <= text.size() && error.empty();) {
            usize end = text.find_first_of("\n;", at);
            if (end == StringView::npos) end = text.size();
            // A comment runs to the end of its line, whatever separators it holds.
            if (usize c = text.find("//", at); c < end) {
                line(text.substr(at, c - at));
                end = min(text.find('\n', c), text.size());
            } else {
                line(text.substr(at, end - at));
            }
            at = end + 1;
        }
        for (const Use& u : uses_) {
            if (!error.empty()) break;
            i64 to = -1;
            bool number = u.name.find_first_not_of("0123456789") == String::npos;
            for (auto& [name, pos] : labels_)
                if (name == u.name) {
                    if (!number || (u.way == 'b' && pos <= u.at)) to = i64(pos);
                    else if (u.way == 'f' && pos > u.at && to < 0) to = i64(pos);
                }
            if (to < 0) return fail("undefined label '" + u.name + "'");
            i64 by = to - i64(u.at);
            if (u.cond && (by < -(1 << 18) || by >= 1 << 18)) return fail("the label '" + u.name + "' is too far");
            code[u.at] |= u.cond ? (u32(by) & 0x7FFFF) << 5 : u32(by) & 0x3FFFFFF;
        }
        return error.empty();
    }

private:
    enum class Kind : u8 { None, X, W, Vec, Elem, Scalar, Imm, Mem, Shift, Name };
    struct Arg {
        Kind kind = Kind::None;
        u32 reg = 0, bits = 0, q = 0, lane = 0;  // bits: of a lane, or of a scalar register
        i64 imm = 0;                             // of an immediate, a shift, or a memory operand's offset
        bool pre = false;
        StringView text{};
    };
    struct Use {
        String name;
        usize at;
        char way;
        bool cond;
    };
    Vec<Pair<String, usize>> labels_;
    Vec<Use> uses_;
    Vec<Arg> a_;
    StringView line_;

    bool fail(String why) {
        if (error.empty()) error = std::move(why);
        return false;
    }
    bool bad() { return fail("'" + String(line_) + "' is not supported"); }
    static StringView trim(StringView s) {
        while (!s.empty() && std::isspace(u8(s.front()))) s.remove_prefix(1);
        while (!s.empty() && std::isspace(u8(s.back()))) s.remove_suffix(1);
        return s;
    }
    static bool number(StringView s, i64& v) {
        if (s.starts_with('#')) s.remove_prefix(1);
        bool minus = s.starts_with('-');
        if (minus) s.remove_prefix(1);
        u32 base = s.starts_with("0x") ? 16 : 10;
        if (base == 16) s.remove_prefix(2);
        if (s.empty() || s.size() > 16) return false;
        u64 n = 0;
        for (char c : s) {
            u32 d = c >= '0' && c <= '9' ? u32(c - '0') : c >= 'a' && c <= 'f' ? u32(c - 'a' + 10) : 99;
            if (d >= base) return false;
            n = n * base + d;
        }
        v = i64(minus ? 0 - n : n);
        return true;
    }
    static bool index(StringView s, u32 limit, u32& n) {
        i64 v;
        if (s.empty() || s[0] < '0' || s[0] > '9' || s.starts_with("0x") || !number(s, v) || v >= i64(limit)) return false;
        n = u32(v);
        return true;
    }
    bool reg(StringView s, Arg& r) {
        if (s == "xzr" || s == "wzr") return r = {s[0] == 'x' ? Kind::X : Kind::W, 31}, true;
        if (s.size() < 2) return false;
        char c = s[0];
        if (c == 'x' || c == 'w') {
            if (!index(s.substr(1), 31, r.reg)) return false;
            r.kind = c == 'x' ? Kind::X : Kind::W, gprs |= 1u << r.reg;
            return true;
        }
        if (usize w = StringView("bhsdq").find(c); w != StringView::npos) {
            if (!index(s.substr(1), 32, r.reg)) return false;
            r.kind = Kind::Scalar, r.bits = 8u << w, vregs |= 1u << r.reg;
            return true;
        }
        usize dot = s.find('.');
        if (c != 'v' || dot == StringView::npos || !index(s.substr(1, dot - 1), 32, r.reg)) return false;
        vregs |= 1u << r.reg;
        StringView t = s.substr(dot + 1);
        if (usize b = t.find('['); b != StringView::npos) {
            StringView e = t.substr(0, b);
            r.bits = e == "b" ? 8 : e == "h" ? 16 : e == "s" || e == "4b" ? 32 : e == "d" ? 64 : 0;
            r.kind = Kind::Elem;
            return r.bits && t.back() == ']' && index(t.substr(b + 1, t.size() - b - 2), 128 / r.bits, r.lane);
        }
        static constexpr StringView shapes[] = {"8b", "16b", "4h", "8h", "2s", "4s", "1d", "2d"};
        for (u32 k = 0; k < 8; ++k)
            if (t == shapes[k]) return r.kind = Kind::Vec, r.bits = 8u << k / 2, r.q = k & 1, true;
        return false;
    }
    bool memory(StringView s, Arg& r) {
        r.kind = Kind::Mem;
        if (s.back() == '!') r.pre = true, s.remove_suffix(1);
        if (s.size() < 3 || s.back() != ']') return false;
        s = s.substr(1, s.size() - 2);
        usize c = s.find(',');
        Arg base;
        if (!reg(trim(s.substr(0, c)), base) || base.kind != Kind::X || base.reg == 31) return false;
        r.reg = base.reg;
        return c == StringView::npos ? !r.pre : number(trim(s.substr(c + 1)), r.imm);
    }
    bool arg(StringView s) {
        Arg r;
        r.text = s;
        if (s.empty()) return bad();
        if (s[0] == '[') {
            if (!memory(s, r)) return bad();
        } else if (s.starts_with("lsl ") || s.starts_with("lsr ") || s.starts_with("asr ")) {
            r.kind = Kind::Shift, r.lane = s[2] == 'l' ? 0 : s[0] == 'l' ? 1 : 2;
            if (!number(trim(s.substr(4)), r.imm) || r.imm < 0 || r.imm > 63) return bad();
        } else if (number(s, r.imm)) {
            r.kind = Kind::Imm;
        } else if (!reg(s, r)) {
            r.kind = Kind::Name;
        }
        a_.push_back(r);
        return true;
    }
    bool line(StringView s) {
        for (s = trim(s);;) {
            usize n = 0;
            while (n < s.size() && (std::isalnum(u8(s[n])) || s[n] == '_' || s[n] == '.' || s[n] == '$')) ++n;
            if (!n || n >= s.size() || s[n] != ':') break;
            String name(s.substr(0, n));
            if (name.find_first_not_of("0123456789") != String::npos)
                for (auto& l : labels_)
                    if (l.first == name) return fail("the label '" + name + "' is defined twice");
            labels_.push_back({std::move(name), code.size()});
            s = trim(s.substr(n + 1));
        }
        if (s.empty()) return true;
        line_ = s;
        usize n = 0;
        while (n < s.size() && !std::isspace(u8(s[n]))) ++n;
        StringView op = s.substr(0, n), rest = trim(s.substr(n));
        a_.clear();
        for (usize from = 0, k = 0, deep = 0; !rest.empty() && k <= rest.size(); ++k) {
            if (k < rest.size() && rest[k] == '[') ++deep;
            if (k < rest.size() && rest[k] == ']') --deep;
            if (k < rest.size() && (rest[k] != ',' || deep)) continue;
            if (!arg(trim(rest.substr(from, k - from)))) return false;
            from = k + 1;
        }
        return encode(op) || bad();
    }

    bool is(std::initializer_list<Kind> k) const {
        return a_.size() == k.size() && std::equal(k.begin(), k.end(), a_.begin(), [](Kind x, const Arg& a) { return a.kind == x; });
    }
    bool general(usize n) const {  // the first n operands are x registers, or w registers
        for (usize k = 0; k < n; ++k)
            if (k >= a_.size() || a_[k].kind != a_[0].kind || (a_[k].kind != Kind::X && a_[k].kind != Kind::W)) return false;
        return true;
    }
    bool same(usize n) const {  // the first n operands are vectors of one shape
        for (usize k = 0; k < n; ++k)
            if (k >= a_.size() || a_[k].kind != Kind::Vec || a_[k].bits != a_[0].bits || a_[k].q != a_[0].q) return false;
        return true;
    }
    bool put(u32 w) { return code.push_back(w), true; }
    bool branch(u32 w, const Arg& to, bool cond) {
        StringView t = to.text;
        char way = 0;
        if (t.empty()) return false;
        if (t[0] >= '0' && t[0] <= '9') {
            way = t.back(), t.remove_suffix(1);
            if ((way != 'b' && way != 'f') || t.find_first_not_of("0123456789") != StringView::npos || t.empty()) return false;
        }
        uses_.push_back({String(t), code.size(), way, cond});
        return put(w);
    }
    static int condition(StringView c) {
        static constexpr StringView names[] = {"eq", "ne", "cs", "cc", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le"};
        if (c == "hs") return 2;
        if (c == "lo") return 3;
        for (int k = 0; k < 14; ++k)
            if (c == names[k]) return k;
        return -1;
    }
    bool encode(StringView op) {
        if (op == ".inst") return is({Kind::Imm}) && a_[0].imm >= 0 && a_[0].imm <= 0xFFFFFFFF && put(u32(a_[0].imm));
        if (op == "nop") return a_.empty() && put(0xD503201F);
        if (op == "b") return a_.size() == 1 && branch(0x14000000, a_[0], false);
        if (op[0] == 'b' && op.size() > 2)
            if (int c = condition(op.substr(op[1] == '.' ? 2 : 1)); c >= 0)
                return a_.size() == 1 && branch(0x54000000 | u32(c), a_[0], true);
        if (op == "cbz" || op == "cbnz")
            return a_.size() == 2 && general(1) && branch(0x34000000 | sf() | u32(op == "cbnz") << 24 | a_[0].reg, a_[1], true);
        if (a_.empty()) return false;
        return a_[0].kind == Kind::Vec ? vector(op) : op.starts_with("ld") || op.starts_with("st") ? load_store(op) : integer(op);
    }
    u32 sf() const { return u32(a_[0].kind == Kind::X) << 31; }
    bool integer(StringView op) {
        if (!general(1)) return false;
        u32 d = a_[0].reg, width = sf() ? 64 : 32;
        if (op == "mov") {
            if (a_.size() == 2 && general(2)) return put(0x2A0003E0 | sf() | a_[1].reg << 16 | d);
            if (!is({a_[0].kind, Kind::Imm})) return false;
            u64 v = u64(a_[1].imm), all = sf() ? ~u64{0} : 0xFFFFFFFF;
            if (!sf() && a_[1].imm != i32(v) && v > all) return false;
            v &= all;
            for (u32 flip = 0; flip < 2; ++flip)
                for (u32 k = 0; k < width / 16; ++k)
                    if (u64 x = flip ? v ^ all : v; !(x & ~(u64{0xFFFF} << 16 * k)))
                        return put((flip ? 0x12800000 : 0x52800000) | sf() | k << 21 | u32(x >> 16 * k) << 5 | d);
            return false;
        }
        if (op == "mul") return a_.size() == 3 && general(3) && put(0x1B007C00 | sf() | a_[2].reg << 16 | a_[1].reg << 5 | d);
        if (op == "madd" || op == "msub")
            return a_.size() == 4 && general(4)
                && put(0x1B000000 | sf() | u32(op == "msub") << 15 | a_[2].reg << 16 | a_[3].reg << 10 | a_[1].reg << 5 | d);
        if (op == "lsl" || op == "lsr" || op == "asr") {
            u32 kind = op[2] == 'l' ? 0 : op[0] == 'l' ? 1 : 2;
            if (a_.size() == 3 && general(3)) return put(0x1AC02000 | sf() | kind << 10 | a_[2].reg << 16 | a_[1].reg << 5 | d);
            if (a_.size() != 3 || !general(2) || a_[2].kind != Kind::Imm || a_[2].imm < 0 || a_[2].imm >= width) return false;
            u32 n = u32(a_[2].imm), r = kind ? n : (width - n) % width, s = kind ? width - 1 : width - 1 - n;
            return put((kind == 2 ? 0x13000000 : 0x53000000) | sf() | sf() >> 9 | r << 16 | s << 10 | a_[1].reg << 5 | d);
        }
        static constexpr Pair<StringView, u32> ops[] = {
            {"add", 0x0B000000}, {"adds", 0x2B000000}, {"sub", 0x4B000000}, {"subs", 0x6B000000}, {"cmn", 0x2B00001F},
            {"cmp", 0x6B00001F}, {"and", 0x0A000000}, {"orr", 0x2A000000}, {"eor", 0x4A000000}, {"ands", 0x6A000000}};
        for (auto [name, w] : ops) {
            if (op != name) continue;
            bool sums = (w >> 24 & 0x1F) == 0x0B;
            if (w & 0x1F) d = 31, a_.insert(a_.begin(), a_[0]);
            if (!general(2) || a_.size() < 3 || a_.size() > 4) return false;
            u32 n = a_[1].reg, shift = 0;
            if (a_[2].kind == Kind::Imm) {
                // Register 31 is the stack pointer here, which this text cannot name.
                i64 v = a_[2].imm;
                if (!sums || n == 31 || (d == 31 && (w >> 29 & 1) == 0)) return false;
                if (v < 0) v = -v, w ^= 0x40000000;
                if (a_.size() == 4) {
                    if (a_[3].kind != Kind::Shift || a_[3].lane || (a_[3].imm != 0 && a_[3].imm != 12) || v > 4095) return false;
                    shift = u32(a_[3].imm == 12);
                } else if (v > 4095 && !(v & 4095)) {
                    v >>= 12, shift = 1;
                }
                return v <= 4095 && put((w & 0x60000000) | 0x11000000 | sf() | shift << 22 | u32(v) << 10 | n << 5 | d);
            }
            if (!general(3)) return false;
            if (a_.size() == 4) {
                if (a_[3].kind != Kind::Shift || a_[3].imm >= width) return false;
                shift = a_[3].lane << 22 | u32(a_[3].imm) << 10;
            }
            return put((w & ~0x1Fu) | sf() | shift | a_[2].reg << 16 | n << 5 | d);
        }
        return false;
    }
    bool load_store(StringView op) {
        bool load = op[0] == 'l', two = op == "ldp" || op == "stp";
        if (!two && op != "ldr" && op != "str") return false;
        usize m = two ? 2 : 1;
        if (a_.size() < m + 1 || a_.size() > m + 2 || a_[m].kind != Kind::Mem) return false;
        const Arg &r = a_[0], &at = a_[m];
        bool fp = r.kind == Kind::Scalar, post = a_.size() == m + 2;
        if (!fp && !general(m)) return false;
        if (two && (a_[1].kind != r.kind || a_[1].bits != r.bits || (load && a_[1].reg == r.reg))) return false;
        if (post && (a_[m + 1].kind != Kind::Imm || at.pre || at.imm)) return false;
        if ((post || at.pre) && !fp && (r.reg == at.reg || (two && a_[1].reg == at.reg))) return false;
        i64 off = post ? a_[m + 1].imm : at.imm;
        u32 bytes = fp ? r.bits / 8 : r.kind == Kind::X ? 8 : 4, log = u32(std::countr_zero(bytes));
        if (two) {
            if ((fp && bytes < 4) || off % bytes || off / bytes < -64 || off / bytes > 63) return false;
            u32 opc = fp ? log - 2 : bytes == 8 ? 2 : 0, mode = post ? 1 : at.pre ? 3 : 2;
            return put(0x28000000 | opc << 30 | u32(fp) << 26 | mode << 23 | u32(load) << 22 | (u32(off / bytes) & 127) << 15
                       | a_[1].reg << 10 | at.reg << 5 | r.reg);
        }
        u32 w = 0x38000000 | (log & 3) << 30 | u32(fp) << 26 | u32(log == 4) << 23 | u32(load) << 22 | at.reg << 5 | r.reg;
        if (!post && !at.pre && off >= 0 && off % bytes == 0 && off / bytes < 4096) return put(w | 1u << 24 | u32(off / bytes) << 10);
        return off >= -256 && off < 256 && put(w | (u32(off) & 511) << 12 | (post ? 1 : at.pre ? 3 : 0) << 10);
    }
    bool vector(StringView op) {
        const Arg& r = a_[0];
        u32 d = r.reg, q = r.q << 30, size = u32(std::countr_zero(r.bits / 8)), dbl = u32(r.bits == 64) << 22;
        bool full = r.bits != 64 || r.q, floats = r.bits >= 32 && full;
        if (op == "movi") {
            i64 v = a_.size() > 1 ? a_[1].imm : 0;
            u32 sh = a_.size() == 3 && a_[2].kind == Kind::Shift && !a_[2].lane ? u32(a_[2].imm) : 0;
            if (a_.size() < 2 || a_[1].kind != Kind::Imm || a_.size() > 3 || (a_.size() == 3 && a_[2].kind != Kind::Shift)) return false;
            u32 cmode = r.bits == 32 ? sh / 4 : r.bits == 16 ? 8 | sh / 4 : 14, op1 = 0;
            if (r.bits == 64) {
                u32 mask = 0;
                for (u32 k = 0; k < 8; ++k) {
                    u32 b = u32(u64(v) >> 8 * k) & 255;
                    if (b != 0 && b != 255) return false;
                    mask |= (b & 1) << k;
                }
                if (!full) return false;
                v = mask, op1 = 1u << 29;
            }
            if (v < 0 || v > 255 || sh % 8 || sh >= max<u32>(r.bits & 63, 1) || (r.bits == 8 && a_.size() == 3)) return false;
            return put(0x0F000400 | q | op1 | cmode << 12 | (u32(v) >> 5) << 16 | (u32(v) & 31) << 5 | d);
        }
        if (a_.size() < 2 || (a_[1].kind != Kind::Vec && op != "dup")) return false;
        u32 n = a_[1].reg << 5 | d;
        if (op == "dup") {
            if (a_.size() != 2 || !full) return false;
            if (a_[1].kind == Kind::Elem)
                return a_[1].bits == r.bits && put(0x0E000400 | q | (2 * a_[1].lane + 1) << (16 + size) | n);
            return a_[1].kind == (r.bits == 64 ? Kind::X : Kind::W) && put(0x0E000C00 | q | 1u << (16 + size) | n);
        }
        if (op == "mov") return a_.size() == 2 && same(2) && r.bits == 8 && put(0x0EA01C00 | q | a_[1].reg << 16 | n);
        if (op == "fcvtl" || op == "fcvtl2")
            return a_.size() == 2 && r.q && (r.bits == 32 || r.bits == 64) && a_[1].bits == r.bits / 2 && a_[1].q == u32(op == "fcvtl2")
                && put(0x0E217800 | a_[1].q << 30 | dbl | n);
        if (op == "scvtf" || op == "ucvtf" || op == "fcvtzs" || op == "fcvtzu") {
            u32 u = u32(op[0] == 'u' || op.back() == 'u') << 29;
            bool to_float = op[0] != 'f';
            if (!same(2) || !floats) return false;
            if (a_.size() == 2) return put((to_float ? 0x0E21D800 : 0x0EA1B800) | q | u | dbl | n);
            if (a_.size() != 3 || a_[2].kind != Kind::Imm || a_[2].imm < 1 || a_[2].imm > r.bits) return false;
            return put((to_float ? 0x0F00E400 : 0x0F00FC00) | q | u | (2 * r.bits - u32(a_[2].imm)) << 16 | n);
        }
        if (a_.size() != 3) return false;
        const Arg& z = a_[2];
        u32 m = z.reg << 16;
        if (op == "shl" || op == "sshr" || op == "ushr") {
            bool left = op == "shl";
            if (!same(2) || !full || z.kind != Kind::Imm || z.imm < !left || z.imm > r.bits - left) return false;
            return put((left ? 0x0F005400 : op == "sshr" ? 0x0F000400 : 0x2F000400) | q
                       | (left ? r.bits + u32(z.imm) : 2 * r.bits - u32(z.imm)) << 16 | n);
        }
        static constexpr Pair<StringView, u32> dots[] = {{"sdot", 0x0E809400}, {"udot", 0x2E809400}, {"smmla", 0x0E80A400},
            {"ummla", 0x2E80A400}, {"usmmla", 0x0E80AC00}};
        for (auto [name, w] : dots) {
            if (op != name) continue;
            bool mat = (w & 0x2000) != 0;
            if (r.bits != 32 || a_[1].bits != 8 || a_[1].q != r.q || (mat && !r.q)) return false;
            if (z.kind == Kind::Vec) return z.bits == 8 && z.q == r.q && put(w | q | m | n);
            return !mat && z.kind == Kind::Elem && z.text.find(".4b[") != StringView::npos
                && put((w & 0x20000000) | 0x0F80E000 | q | (z.lane & 1) << 21 | (z.lane >> 1) << 11 | m | n);
        }
        if (!same(2)) return false;
        if (z.kind == Kind::Elem) {
            u32 w = op == "fmul" ? 0x0F809000 : op == "fmla" ? 0x0F801000 : op == "fmls" ? 0x0F805000 : 0;
            if (!w || !floats || z.bits != r.bits || z.text.find(".4b[") != StringView::npos) return false;
            return put(w | q | dbl | (r.bits == 32 ? (z.lane & 1) << 21 | (z.lane >> 1) << 11 : z.lane << 11) | m | n);
        }
        if (!same(3)) return false;
        enum : u8 { Bytes, Ints, NoLong, Floats };
        struct Three {
            StringView name;
            u32 w;
            u8 on;
        };
        static constexpr Three threes[] = {
            {"and", 0x0E201C00, Bytes}, {"bic", 0x0E601C00, Bytes}, {"orr", 0x0EA01C00, Bytes}, {"eor", 0x2E201C00, Bytes},
            {"bsl", 0x2E601C00, Bytes}, {"add", 0x0E208400, Ints}, {"sub", 0x2E208400, Ints}, {"addp", 0x0E20BC00, Ints},
            {"sshl", 0x0E204400, Ints}, {"ushl", 0x2E204400, Ints}, {"mul", 0x0E209C00, NoLong}, {"mla", 0x0E209400, NoLong},
            {"mls", 0x2E209400, NoLong}, {"zip1", 0x0E003800, Ints}, {"zip2", 0x0E007800, Ints}, {"uzp1", 0x0E001800, Ints},
            {"uzp2", 0x0E005800, Ints}, {"trn1", 0x0E002800, Ints}, {"trn2", 0x0E006800, Ints}, {"fadd", 0x0E20D400, Floats},
            {"fsub", 0x0EA0D400, Floats}, {"fmul", 0x2E20DC00, Floats}, {"fdiv", 0x2E20FC00, Floats}, {"fmla", 0x0E20CC00, Floats},
            {"fmls", 0x0EA0CC00, Floats}, {"fmax", 0x0E20F400, Floats}, {"fmin", 0x0EA0F400, Floats}};
        for (const Three& t : threes) {
            if (op != t.name) continue;
            if (!full || (t.on == Bytes && r.bits != 8) || (t.on == NoLong && r.bits == 64) || (t.on == Floats && !floats)) return false;
            return put(t.w | q | (t.on == Bytes ? 0 : t.on == Floats ? dbl : size << 22) | m | n);
        }
        return false;
    }
};

// The statement becomes a call of a function made of its instructions, which takes the operands in an array: every register it
// names or declares is kept as a call keeps it.
Stmt* Parser::a64_text_asm(const String& tmpl, Vec<AsmOperand>& outs, Vec<AsmOperand>& ins, const Vec<String>& clobbers, SrcLoc loc) {
    auto refuse = [&](const String& why) { fatal(loc, "cannot assemble this inline assembly: {}", why); };
    struct Operand {
        AsmOperand* o;
        u32 reg;
        bool in, out;
    };
    Vec<Operand> ops;
    auto lower = [](String s) {
        ascii_lower(s);
        return s;
    };
    u32 used = 1u << 0 | 1u << 18 | 1u << 29 | 1u << 30, vregs = 0;  // x0 holds the array; the others are the system's or the frame's
    auto note = [&](u32 gprs, u32 fp) {
        if (gprs & (1u << 18 | 1u << 29 | 1u << 30)) refuse("it uses x18, x29 or x30");
        used |= gprs, vregs |= fp;
    };
    for (const String& c : clobbers) {
        String r = lower(c);
        if (r == "cc" || r == "memory") continue;
        i64 n = 0;
        for (char d : r.substr(1)) n = d >= '0' && d <= '9' && n < 32 ? n * 10 + (d - '0') : 99;
        bool gpr = r[0] == 'x' || r[0] == 'w';
        if (r.size() < 2 || n > (gpr ? 30 : 31) || !(gpr || StringView("vqdshb").contains(r[0]))) refuse("the clobber \"" + c + "\"");
        note(gpr ? 1u << n : 0, gpr ? 0 : 1u << n);
    }
    // The registers the text names, before any is given to an operand.
    for (usize k = 0; k + 1 < tmpl.size(); ++k) {
        char c = char(tmpl[k] | 32);
        if ((c != 'x' && c != 'w') || !std::isdigit(u8(tmpl[k + 1])) || (k && (std::isalnum(u8(tmpl[k - 1])) || StringView("%_.$").contains(tmpl[k - 1]))))
            continue;
        u32 n = u32(tmpl[k + 1] - '0');
        if (k + 2 < tmpl.size() && std::isdigit(u8(tmpl[k + 2]))) n = n * 10 + u32(tmpl[k + 2] - '0');
        if (n < 31) note(1u << n, 0);
    }
    for (bool out : {true, false})
        for (AsmOperand& o : out ? outs : ins) {
            String c;
            for (char ch : o.con)
                if (!StringView("=+&% ").contains(ch)) c += ch;
            Type* ty = decay(o.e)->ty;
            if (!ty->is_integer() && !ty->is_ptr()) refuse("an operand that is not an integer or a pointer");
            if (is_i128(ty) || (out && !o.e->is_lvalue())) refuse("the operand \"" + o.con + "\"");
            if (o.e->kind == ExprKind::Var && o.e->var && lx_.asm_regs.contains(u64{o.e->var->name} << 32 | o.e->var->loc.line))
                refuse("a register variable as operand");
            Operand x{&o, 0, !out || o.con.contains('+'), out};
            if (!out && c.size() == 1 && c[0] >= '0' && c[0] <= '9') {
                if (usize(c[0] - '0') >= outs.size() || ops[usize(c[0] - '0')].in) refuse("the operand \"" + o.con + "\"");
                x.reg = ops[usize(c[0] - '0')].reg;
            } else {
                if (c != "r") refuse("the constraint \"" + o.con + "\"");
                for (x.reg = 1; x.reg < 31 && used >> x.reg & 1; ++x.reg) {}
                if (x.reg >= 29) refuse("it leaves too few registers for its operands");
                used |= 1u << x.reg;
            }
            ops.push_back(x);
        }
    String text;
    for (usize k = 0; k < tmpl.size(); ++k) {
        if (tmpl[k] != '%') {
            text += char(std::tolower(u8(tmpl[k])));
            continue;
        }
        if (++k < tmpl.size() && tmpl[k] == '%') {
            text += '%';
            continue;
        }
        char width = 'x';
        if (k < tmpl.size() && (tmpl[k] == 'x' || tmpl[k] == 'w')) width = tmpl[k++];
        usize n = ops.size();
        if (k < tmpl.size() && tmpl[k] == '[') {
            usize e = min(tmpl.find(']', k), tmpl.size());
            String name = tmpl.substr(k + 1, e - k - 1);
            for (n = 0; n < ops.size() && ops[n].o->name != name; ++n) {}
            if (n == ops.size()) fatal(loc, "undefined named operand '{}'", name);
            k = e;
        } else if (k < tmpl.size() && std::isdigit(u8(tmpl[k]))) {
            n = usize(tmpl[k] - '0');
            if (k + 1 < tmpl.size() && std::isdigit(u8(tmpl[k + 1]))) n = n * 10 + usize(tmpl[++k] - '0');
        }
        if (n >= ops.size()) refuse("an operand of its text");
        text += width + std::to_string(ops[n].reg);
    }
    A64Text body;
    if (!body.assemble(text)) refuse(body.error);
    note(0, body.vregs);

    Vec<u32> code;
    Vec<Pair<u32, bool>> saved;
    for (u32 r = 19; r < 29; ++r)
        if (used >> r & 1) saved.push_back({r, false});
    for (u32 r = 8; r < 16; ++r)
        if (vregs >> r & 1) saved.push_back({r, true});
    u32 frame = u32(8 * (saved.size() + 1) + 15) & ~15u;
    auto access = [&](bool load, bool fp, u32 r, u32 base, usize slot) {
        code.push_back(0xF9000000 | u32(fp) << 26 | u32(load) << 22 | u32(slot) << 10 | base << 5 | r);
    };
    code.push_back(0xD10003FF | frame << 10);  // sub sp, sp, #frame
    for (usize k = 0; k < saved.size(); ++k) access(false, saved[k].second, saved[k].first, 31, k + 1);
    access(false, false, 0, 31, 0);
    for (usize k = 0; k < ops.size(); ++k)
        if (ops[k].in) access(true, false, ops[k].reg, 0, k);
    code.insert(code.end(), body.code.begin(), body.code.end());
    access(true, false, 0, 31, 0);
    for (usize k = 0; k < ops.size(); ++k)
        if (ops[k].out) access(false, false, ops[k].reg, 0, k);
    for (usize k = 0; k < saved.size(); ++k) access(true, saved[k].second, saved[k].first, 31, k + 1);
    code.push_back(0x910003FF | frame << 10);
    code.push_back(0xD65F03C0);

    String bytes(reinterpret_cast<const char*>(code.data()), code.size() * 4);
    u64 h1 = 1469598103934665603u, h2 = 0;
    for (char c : bytes) h1 = (h1 ^ u8(c)) * 1099511628211u, h2 = (h2 + u8(c) + 1) * 0x9E3779B97F4A7C15u ^ h2 >> 29;
    Func* f;
    {
        HelperFn h(*this, "__ftl_asm::" + std::to_string(h1) + "_" + std::to_string(h2), void_type, {ptr(long_type)}, {"operands"});
        f = h.f;
        if (h.made) {
            lx_.strings.push_back(std::move(bytes));
            f->body = asm_defined_body(f, lx_.strings.size() - 1);
        }
    }
    Var* v = new_temp(Types::array(long_type, i64(max<usize>(ops.size(), 1))), loc);
    auto slot = [&](usize k) { return index(var_ref(v, loc), int_lit(i64(k), long_type, loc), loc); };
    Expr* seq = nullptr;
    for (AsmOperand& o : outs)
        if (has_effects(o.e)) seq = comma(seq, pin_address(o.e, loc));
    for (usize k = 0; k < ops.size(); ++k)
        if (ops[k].in) seq = comma(seq, assign(slot(k), cast(decay(ops[k].o->e), long_type)));
    seq = comma(seq, call(f, {decay(var_ref(v, loc))}, loc));
    for (usize k = 0; k < ops.size(); ++k)
        if (ops[k].out) seq = comma(seq, assign(ops[k].o->e, cast(slot(k), ops[k].o->e->ty)));
    return expr_stmt(cast(seq, void_type), loc);
}
