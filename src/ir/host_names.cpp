// MIT License, see LICENSE
// Copyright (c) 2026 Rysana, Inc.

#include "ir/builder.h"
#include "ir/lower.h"

namespace Ftl::IR {

static bool narrow_pointer(const Type* t) { return target_ptr_size == 4 && t->kind == TypeKind::Ptr; }

// A counted pointer to an object: the host sees the pointer.
bool host_object(const Type* t) {
    return t->is_struct() && t->sd && t->size == 8 && interner().name(t->sd->name).starts_with("__ftl_strong");
}

// Whether the host can call f through its address.
bool host_callable(const Func* f) {
    auto fits = [](Type* t) {
        return (t->is_scalar() && t->size <= 8) || (t->kind == TypeKind::Ref && !t->copy_in)
            || (t->kind == TypeKind::Ref && t->base->is_struct() && trivially_copyable(t->base))
            // A counted pointer to an object arrives as the pointer, lent by the caller.
            || (t->kind == TypeKind::Ref && host_object(t->base));
    };
    Type* r = f->ty->base;
    return f->body && !f->runtime && !f->va && !f->ty->variadic && !f->dispatcher && (!f->hidden || (f->hidden == 1 && f->ty->base->is_struct()))
        && (r->kind == TypeKind::Void || (r->is_scalar() && r->size <= 8) || (r->is_struct() && trivially_copyable(r)))
        && std::ranges::all_of(f->ty->params, fits);
}

static Function* host_wrapper(Function* f, const Type* ft, bool extend = true) {
    Function* w = arena().make<Function>();
    w->name = "__ftl_export." + f->name;
    w->params = f->params, w->ret_ty = f->ret_ty, w->ret_bool = f->ret_bool;
    IRBuilder b(*w, w->new_block());
    Vec<Inst*> args;
    for (usize k = 0; k < f->params.size(); ++k) {
        bool narrow = extend && arch_info.arch == Arch::A64
            && f->params[k] == Ty::I32;
        bool pointer = k < ft->params.size() && narrow_pointer(ft->params[k]);
        Inst* arg = w->new_inst(Op::Arg, narrow ? w->params[k] = Ty::I64 : pointer ? w->params[k] = Ty::I32 : f->params[k]);
        arg->imm = i64(k);
        w->blocks[0]->insert_at(k, arg);
        args.push_back(narrow ? b.make(Op::Trunc, Ty::I32, {arg}) : pointer ? b.make(Op::ZExt, Ty::I64, {arg}) : arg);
    }
    Inst* call = b.make(Op::Call, f->ret_ty);
    call->callee = f;
    for (Inst* arg : args) call->ops.push_back(arg);
    if (narrow_pointer(ft->base)) w->ret_ty = Ty::I32, call = b.make(Op::Trunc, Ty::I32, {call});
    if (f->ret_ty == Ty::None) b.make(Op::Ret, Ty::None);
    else b.make(Op::Ret, Ty::None, {call});
    return w;
}

// A structure as AAPCS64 passes it: up to four equal floats in float registers, up to 16 bytes in words, else in memory.
static Module::HostAbi::Value host_value(Type* t) {
    using Abi = Module::HostAbi;
    SmallVec<Function::RetPiece, 2> ps;
    if (t->size && t->size <= 32 && t->is_struct() && flatten_ret(t, 0, ps, 32) && !ps.empty() && ps.size() <= 4) {
        Ty e = ps[0].mem;
        if ((e == Ty::F32 || e == Ty::F64) && ps.size() * ty_size(e) == t->size
            && std::ranges::all_of(ps, [&](const Function::RetPiece& p) { return p.mem == e; }))
            return {Abi::Floats, e, u8(ps.size()), t->size};
    }
    if (t->size <= 16) return {Abi::Words, Ty::I64, u8((t->size + 7) / 8), t->size};
    return {Abi::Memory, Ty::I64, 1, t->size};
}

void lower_host_names(const Program& prog, Module& mod, Function* (*irf_of)(const Func*)) {
    Vec<Pair<Function*, const Func*>> named;
    for (const auto& [f, names] : prog.host_names)
        if (Function* irf = irf_of(f)) named.push_back({irf, f});
    sort(named, [](const auto& a, const auto& b) { return a.first->name < b.first->name; });
    auto text = [](u32 sym) { return String(interner().name(sym - 1)); };
    for (auto [irf, f] : named) {
        const Array<u32, 3>& names = prog.host_names.at(f);
        auto number = [&](const Type* t) {
            return (t->is_scalar() && t->size <= 8) || (target_os_macos && t->kind == TypeKind::Ref && !t->copy_in);
        };
        const bool import = !f->body && (names[0] || names[1]);
        auto by_value = [&](const Type* t) {
            return target_os_macos && import && t->kind == TypeKind::Ref && t->copy_in && t->base->is_struct()
                && (trivially_copyable(t->base) || host_object(t->base));
        };
        const bool ret_struct = target_os_macos && import && f->ty->base->is_struct() && (trivially_copyable(f->ty->base) || host_object(f->ty->base));
        bool numbers = (f->ty->base->kind == TypeKind::Void || number(f->ty->base) || ret_struct)
            && std::ranges::all_of(f->ty->params, [&](const Type* t) { return number(t) || by_value(t); });
        if (f->va || !numbers)
            fatal(f->loc, "'{}' is imported or exported: its parameters and result must be numbers or pointers{}",
                  irf->name, target_os_macos && import ? ", or structures of them" : "");
        if constexpr (target_os_unix) {
            auto code = [](const Type* t) { return t->kind == TypeKind::Ptr && t->base->kind == TypeKind::Func; };
            if (!(target_os_macos && import) && any_of(f->ty->params, code))
                fatal(
                    f->loc,
                    "'{}' is named to the host: a function pointer of FTLC's is no address the host can call: "
                    "declare the parameter void* and pass the address the system finds for a function with "
                    "export_name ({})",
                    irf->name, arch_info.arch == Arch::A64 ? "dlsym" : "GetProcAddress");
            for (int left[2] = {8, 8}; const Type* t : f->ty->params)
                if (!(target_os_macos && import) && arch_info.arch == Arch::A64 && --left[t->is_float()] < 0 && t->size < 8)
                    fatal(
                        f->loc, "'{}' is named to the host: a parameter passed on the stack must have 8 bytes",
                        irf->name);
        }
        if (import) {
            Function* target = irf;
            auto code = [](const Type* t) { return t->kind == TypeKind::Ptr && t->base->kind == TypeKind::Func; };
            const bool through = interner().name(f->name).starts_with("__ftl_msgcall<");
            if (through || ret_struct || f->ty->params.size() > 8
                || std::ranges::any_of(f->ty->params, [&](const Type* t) { return by_value(t) || code(t) || (t->kind == TypeKind::Ptr && t->base->is_struct() && t->base->sd && interner().name(t->base->sd->name) == "__ftl_va"); })) {
                target = arena().make<Function>();
                target->name = "__ftl_import." + irf->name;
                target->undefined = true;
                Module::HostAbi& abi = mod.host_abis[irf];
                abi.target = target, abi.through = through;
                if (ret_struct) abi.ret = host_value(f->ty->base);
                for (usize k = ret_struct; k < f->ty->params.size(); ++k) {
                    Type* t = f->ty->params[k];
                    if (by_value(t)) abi.args.push_back(host_value(t->base));
                    else if (t->kind == TypeKind::Ptr && t->base->is_struct() && t->base->sd && interner().name(t->base->sd->name) == "__ftl_va")
                        abi.args.push_back({Module::HostAbi::Variadic, Ty::I64, 1, 8});
                    else abi.args.push_back({code(t) ? Module::HostAbi::Code : Module::HostAbi::Scalar, irf->params[k], 1, t->kind == TypeKind::Ref ? 8 : t->size});
                }
            }
            mod.host_imports[target] = {names[0] ? text(names[0]) : String("env"),
                                        names[1] ? text(names[1]) : irf->name};
            for (usize k = 0; k < f->ty->params.size(); ++k)
                if (narrow_pointer(f->ty->params[k])) irf->params[k] = Ty::I32;
            if (narrow_pointer(f->ty->base)) irf->ret_ty = Ty::I32;
        }
        if (f->body && names[2]) {
            Function* w = host_wrapper(irf, f->ty);
            mod.funcs.push_back(w);
            mod.host_exports.push_back({w, text(names[2])});
        }
    }
    if constexpr (target_os_macos) {
        for (const String& l : prog.host_libraries) mod.host_libraries.push_back(l);
        for (const Func* f : prog.fn_by_id) {
            Module::HostAbi& abi = mod.host_callbacks.emplace_back();
            Function* irf = prog.host_calls_back && host_callable(f) ? irf_of(f) : nullptr;
            if (!irf) {
                continue;
            }
            abi.target = host_wrapper(irf, f->ty, false);
            mod.funcs.push_back(abi.target);
            const bool sret = f->ty->base->is_struct();
            if (sret) abi.ret = host_value(f->ty->base);
            for (usize k = sret; k < f->ty->params.size(); ++k) {
                Type* t = f->ty->params[k];
                if (t->kind == TypeKind::Ref && t->copy_in) abi.args.push_back(host_value(t->base));
                else abi.args.push_back({Module::HostAbi::Scalar, irf->params[k], 1, t->size});
            }
        }
        for (Func* f : prog.funcs)
            if (!f->body && interner().name(f->name) == "__ftl_host_address") mod.host_address = irf_of(f);
    }
}

}
