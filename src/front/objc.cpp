// MIT License, see LICENSE

// Objective-C, read as C++. Before parsing, the tokens of a program are rewritten:
//   - each class becomes a structure derived from its superclass's, whose members are the messages the program sends:
//     `[x setFrame:r]` is `(x)->m_setFrame_(r)`, `[NSColor redColor]` is `NSColor::c_redColor(class)`;
//   - methods become functions, given to the runtime when the program starts;
//   - literals, blocks, fast enumeration and the @ statements call src/front/objc_prelude.h.
// Only the messages sent and the properties read are declared: the thousands of methods of AppKit cost nothing.
#include "front/lexer.h"

namespace Ftl {

bool arc_at(u32 line) {
    if (!lex_options.arc || lex_options.manual_files.empty()) return lex_options.arc;
    static thread_local u32 last = ~0u;
    static thread_local bool yes = false;
    if (line == last) return yes;
    const char* file = nullptr;
    u32 at = 0;
    yes = !diag_line_file(line, &file, &at) || !file
        || std::ranges::none_of(lex_options.manual_files, [&](const String& f) { return f == file; });
    last = line;
    return yes;
}

char written_in(u32 line) {
    static thread_local u32 last = ~0u;
    static thread_local char what = 0;
    if (!lex_options.objc) return 0;
    if (line == last) return what;
    const char* file = nullptr;
    u32 at = 0;
    what = 0;
    if (diag_line_file(line, &file, &at) && file) {
        StringView f(file);
        what = f.ends_with(".m") ? 'm' : f.ends_with(".c") || f.ends_with(".cc") || f.ends_with(".cpp") || f.ends_with(".cxx") ? 'c' : 0;
    }
    last = line;
    return what;
}

namespace {

struct ObjC {
    using Toks = Vec<Token>;
    struct Param {
        Toks type;
        u32 name;
    };
    struct Method {
        bool cls = false, variadic = false, related = false;
        Toks ret;
        Vec<Param> params;
        String sel, as;   // the selector, and the name it has as a member
        usize at = 0;     // where it is declared
    };
    struct Property {
        Toks type;
        String name, getter, setter;
        bool cls = false, copy = false, weak = false, readonly = false, unsafe = false;
        usize at = 0;
    };
    struct Class {
        String super;
        bool declared = false, defined = false, protocol = false, emitted = false, generic = false;
        Vec<String> protocols;
        Vec<Method> methods;
        Vec<Property> props;
        UnorderedSet<String> ivars;
        usize at = 0;
    };
    LexResult& lx;
    Toks& t;
    usize from;
    UnorderedMap<String, Class> classes;       // protocols under "<P>"
    Vec<String> order;
    StringSet used, super_used, names;         // member names sent; names seen in the program's own code
    UnorderedMap<String, String> selectors;    // selector -> member name
    UnorderedMap<u32, u32> strings;            // string literal -> its variable
    Vec<Pair<u32, String>> string_list;
    StringSet ivar_names;
    int unique = 0;
    Vec<Pair<usize, usize>> waiting;           // inline functions of the headers that send messages

    explicit ObjC(LexResult& l, usize f) : lx(l), t(l.tokens), from(f) {}

    static StringView name(const Token& k) {
        if (k.kind == Tok::Ident) return interner().name(k.sym);
        const char* w = keyword_text(k.kind);
        return w ? StringView(w) : StringView();
    }
    static bool word(const Token& k) { return k.kind == Tok::Ident || keyword_text(k.kind); }
    bool is(usize i, StringView w) const { return i < t.size() && t[i].kind == Tok::Ident && name(t[i]) == w; }
    bool at(usize i, StringView w) const { return is(i, "@") && i + 1 < t.size() && name(t[i + 1]) == w; }
    static String member(StringView sel) {
        String s(sel);
        std::ranges::replace(s, ':', '_');
        return s;
    }
    void text(Toks& out, const String& s, SrcLoc loc) { lex_code(s, loc, lx, out); }
    static void put(Toks& out, const Toks& in) { out.insert(out.end(), in.begin(), in.end()); }
    usize close(usize i) const {
        int d = 0;
        for (; i < t.size(); ++i) {
            d += nesting(t[i].kind);
            if (!d) return i;
        }
        fatal(t.back().loc(), "Objective-C: a bracket is never closed");
    }

    // ---- types
    // [a, b) without what only the reader needs: nullability, protocols and type arguments, attributes.
    Toks type(usize a, usize b, const UnorderedSet<u32>* generics = nullptr) {
        Toks out;
        for (usize i = a; i < b; ++i) {
            StringView n = name(t[i]);
            if (t[i].kind == Tok::Ident) {
                if (n == "nullable" || n == "nonnull" || n == "null_unspecified" || n == "null_resettable" || n == "inout"
                    || n == "in" || n == "out" || n == "oneway" || n == "bycopy" || n == "byref" || n == "__kindof"
                    || n == "__autoreleasing" || n == "__strong" || n == "__unsafe_unretained")
                    continue;
                if (n == "__attribute__" && i + 1 < b && t[i + 1].kind == Tok::LParen) {
                    i = close(i + 1);
                    continue;
                }
                Token k = t[i];
                if (generics && generics->contains(t[i].sym)) k.sym = interner().intern("id");
                if ((n == "id" || n == "Class" || classes.contains(String(n))) && i + 1 < b && t[i + 1].kind == Tok::Lt) {
                    if (n == "id" && t[i + 2].kind == Tok::Ident && classes.contains("<" + String(name(t[i + 2])) + ">")) {
                        k.sym = interner().intern("__P_" + String(name(t[i + 2])));
                        out.push_back(k);
                        k.kind = Tok::Star;
                        out.push_back(k);
                    } else if (n != "id" && classes.find(String(n)) != classes.end() && classes.find(String(n))->second.generic) {
                        usize e = angle(i + 1);
                        text(out, "__ftl_of<" + String(n) + ",", t[i].loc());
                        put(out, type(i + 2, min(e, b), generics));
                        text(out, ">", t[i].loc());
                    } else {
                        out.push_back(k);
                    }
                    usize open = i + 1;
                    i = angle(open);
                    if (i < b && t[i].kind == Tok::Shr && angle_over(open)) text(out, ">", t[i].loc());
                    continue;
                }
                out.push_back(k);
                if (generics && generics->contains(t[i].sym) && i + 1 < b && t[i + 1].kind == Tok::Lt) i = angle(i + 1);
                continue;
            }
            out.push_back(t[i]);
            if (t[i].kind == Tok::Caret) {
                out.back().kind = Tok::Star;
                out.back().suffix = SufBlock;
            }
        }
        return out;
    }

    // ---- counted types (-fobjc-arc)
    UnorderedSet<u32> object_typedefs;       // names of pointers to objects: dispatch_queue_t
    usize typedef_end = 0;
    bool counts(usize i) { return i > own_at && arc_at(t[i].loc().line) && !in_system(t[i].loc().line); }
    static bool lower(char c) { return c >= 'a' && c <= 'z'; }
    // What a method gives by its name: 1 what it returns is the caller's, 2 and it takes its receiver.
    static int family(StringView sel, bool cls) {
        while (sel.starts_with("_")) sel.remove_prefix(1);
        for (StringView w : {"init", "alloc", "new", "copy", "mutableCopy"})
            if (sel.starts_with(w) && (sel.size() == w.size() || !lower(sel[w.size()]))) return w != "init" ? 1 : cls ? 0 : 2;
        return 0;
    }
    bool object_name(const Token& k) const {
        if (k.kind != Tok::Ident) return false;
        StringView n = name(k);
        return n == "id" || n == "__ftl_of" || n.starts_with("__P_") || (n != "Class" && classes.contains(String(n)));
    }
    static usize over(const Toks& v, usize i) {       // after the `>` of the `<` at i
        int d = 0;
        for (; i < v.size(); ++i) {
            if (v[i].kind == Tok::Lt) ++d;
            else if (v[i].kind == Tok::Gt && !--d) return i + 1;
            else if (v[i].kind == Tok::Shr && (d -= 2) <= 0) return i + 1;
        }
        return i;
    }
    // A type that type() wrote: its pointers to objects are counted, inside `<>` only when not `top`.
    Toks counted(const Toks& v, bool top, const char* how = "__ftl_strong") {
        Toks r;
        if (!lex_options.arc) return v;
        int angles = 0;
        for (usize i = 0; i < v.size(); ++i) {
            SrcLoc loc = v[i].loc();
            if (v[i].kind == Tok::Lt) ++angles;
            else if (v[i].kind == Tok::Gt) --angles;
            else if (v[i].kind == Tok::Shr) angles -= 2;
            bool on = top || angles > 0;
            if (on && v[i].kind == Tok::Star && v[i].suffix & SufBlock) {
                r.push_back(v[i]);
                if (StringView(how) == "__ftl_strong") r.back().suffix |= SufCounted;
                continue;
            }
            if (v[i].kind == Tok::Ident && object_typedefs.contains(v[i].sym)) {
                if (!on || (i + 1 < v.size() && v[i + 1].kind == Tok::Star)) r.push_back(v[i]);
                else text(r, String(how) + "<typename __ftl_pointee<" + String(name(v[i])) + ">::type>", loc);
                continue;
            }
            if (!object_name(v[i])) {
                r.push_back(v[i]);
                continue;
            }
            bool any = name(v[i]) == "id";
            usize e = i + 1;
            if (name(v[i]) == "__ftl_of") e = over(v, e);
            usize star = e;
            while (star < v.size() && v[star].kind == Tok::KwConst) ++star;
            bool pointer = any || (star < v.size() && v[star].kind == Tok::Star);
            usize next = any ? e : star + 1;
            if (!pointer || !on || (next < v.size() && v[next].kind == Tok::Star)) {
                r.insert(r.end(), v.begin() + isize(i), v.begin() + isize(min(pointer ? next : e, v.size())));
                i = (pointer ? next : e) - 1;
                continue;
            }
            text(r, String(how) + "<", loc);
            if (any) text(r, "objc_object", loc);
            else r.insert(r.end(), v.begin() + isize(i), v.begin() + isize(e));
            text(r, ">", loc);
            i = next - 1;
        }
        return r;
    }
    // A type of the program at i: `NSView*`, `id<P>`, `NSArray<NSView*>*`, dispatch_queue_t. What follows it, or 0.
    usize own_type(usize i, Toks& out) {
        SrcLoc loc = t[i].loc();
        if (i < typedef_end) return 0;
        Tok before = t[i - 1].kind;
        if (before == Tok::Dot || (before == Tok::Arrow && t[i - 2].kind != Tok::RParen) || before == Tok::ColonColon) return 0;
        bool alias = object_typedefs.contains(t[i].sym), any = is(i, "id");
        if (!alias && !object_name(t[i])) return 0;
        if (any) {      // or a variable of that name
            Tok n = t[i + 1].kind;
            bool in_list = before == Tok::Lt || before == Tok::Comma, params = before == Tok::LParen && (t[i - 2].kind == Tok::Caret || t[i - 2].kind == Tok::RBrack || t[i - 2].kind == Tok::KwVoid);
            if (n == Tok::Lt ? !(t[i + 2].kind == Tok::Ident && classes.contains("<" + String(name(t[i + 2])) + ">"))
                             : n != Tok::Ident && !is(i - 1, "__bridge_transfer") && !(in_list && n == Tok::Gt) && !(params && (n == Tok::RParen || n == Tok::Comma)))
                return 0;
        }
        usize e = i + 1;
        if (!alias && t[e].kind == Tok::Lt) e = angle(e) + 1;
        usize base = e;
        if (alias || any) {
            Tok n = t[e].kind;
            if (n == Tok::LParen || n == Tok::Dot || n == Tok::Assign || n == Tok::ColonColon || n == Tok::RBrack) return 0;
        } else {
            while (t[e].kind == Tok::KwConst) ++e;
            if (t[e].kind != Tok::Star) return 0;
            ++e;
        }
        auto mark = [&](usize k) -> const char* {
            return is(k, "__weak") ? "__ftl_weak" : is(k, "__unsafe_unretained") ? "__ftl_unsafe" : is(k, "__strong") ? "__ftl_strong" : is(k, "__autoreleasing") ? "" : nullptr;
        };
        const char* how = nullptr;
        for (usize k = i; k-- > i - 3 && !how && (t[k].kind == Tok::Ident || t[k].kind == Tok::KwConst || t[k].kind == Tok::KwStatic);) how = mark(k);
        bool said = false;
        while (t[e].kind == Tok::Ident && (mark(e) || is(e, "_Nullable") || is(e, "_Nonnull"))) {
            if (const char* m = mark(e)) how = m, said = true;
            ++e;
        }
        Toks raw = type(i, base);
        auto plain = [&] {
            put(out, raw);
            if (!alias && !any) text(out, "*", loc);
            return e;
        };
        if (t[e].kind == Tok::Star && !said) return plain();      // NSError**
        if (how && !*how) return plain();
        // (T*)x
        usize open = i;
        while (t[open - 1].kind == Tok::Ident && (mark(open - 1) || name(t[open - 1]).starts_with("__bridge") || is(open - 1, "__kindof"))) --open;
        if (t[open - 1].kind == Tok::LParen && t[e].kind == Tok::RParen) {
            const Token &a = t[open - 2], &z = t[e + 1];
            bool named = a.kind == Tok::Ident || a.kind == Tok::RBrack || a.kind == Tok::Caret || a.kind == Tok::Gt || a.kind == Tok::Star
                || a.kind == Tok::KwVoid || a.kind == Tok::KwBool || a.kind == Tok::KwInt || a.kind == Tok::KwDouble || a.kind == Tok::KwFloat;
            bool value = word(z) || operand_end(z) || z.kind == Tok::LBrack || z.kind == Tok::LParen || z.kind == Tok::Amp || z.kind == Tok::Star || z.kind == Tok::Caret;
            if (z.kind == Tok::KwConst || z.kind == Tok::RParen || z.kind == Tok::RBrace || z.kind == Tok::RBrack) value = false;
            if (!named && value) {
                if (!is(open, "__bridge_transfer")) return plain();
                how = "__ftl_transfer";
            }
        }
        if (t[i - 1].kind == Tok::Lt && t[i - 2].kind == Tok::Ident && name(t[i - 2]).ends_with("_cast")) return plain();
        text(out, String(how ? how : "__ftl_strong") + "<", loc);
        if (alias) text(out, "typename __ftl_pointee<", loc);
        if (any && raw.size() == 1) text(out, "objc_object", loc);
        else {
            if (any) raw.pop_back();       // __P_X *
            put(out, raw);
        }
        text(out, alias ? ">::type>" : ">", loc);
        if (t[e - 1].kind == Tok::Shr) text(out, ">", loc);
        return e;
    }
    void find_object_typedefs() {
        for (usize i = from; i + 1 < t.size(); ++i) {
            if (t[i].kind != Tok::KwTypedef) continue;
            usize e = i + 1, stars = 0, last = 0;
            bool block = false, object = false;
            for (int d = 0; (d || t[e].kind != Tok::Semi) && t[e].kind != Tok::Eof; ++e) {
                if (is(e, "__attribute__")) {
                    e = close(e + 1);
                    continue;
                }
                d += nesting(t[e].kind);
                if (t[e].kind == Tok::Caret && !last) {
                    block = true;
                    while (t[e + 1].kind == Tok::Ident && t[e + 2].kind == Tok::Ident) ++e;
                    last = e + 1;
                }
                if (d || block) continue;
                if (t[e].kind == Tok::Lt) {
                    e = angle(e);
                    continue;
                }
                if (t[e].kind == Tok::Star) ++stars;
                if (t[e].kind == Tok::Ident && !object && !last) object = object_name(t[e]) && !is(e, "id");
                if (t[e].kind == Tok::Ident) last = e;
            }
            if (last && t[last].kind == Tok::Ident && !classes.contains(String(name(t[last]))) && (block || (object && stars == 1))) {
                object_typedefs.insert(t[last].sym);
                if (std::getenv("FTL_OBJC_DATA")) std::fprintf(stderr, "typedef %s\n", String(name(t[last])).c_str());
            }
            i = e;
        }
    }
    // `>>` that closes one more than what opens at i.
    bool angle_over(usize i) const {
        int d = 0;
        for (; i < t.size(); ++i)
            if ((d += angle_nesting(t[i].kind)) <= 0) return d < 0;
        return false;
    }
    usize angle(usize i) const {
        int d = 0;
        for (; i < t.size(); ++i) {
            d += angle_nesting(t[i].kind);
            if (d <= 0) return i;
        }
        return i;
    }

    // ---- declarations
    // A method's head: `- (T)a:(T1)x b:(T2)y`. Returns the index after it.
    usize method(usize i, Method& m, const UnorderedSet<u32>* generics) {
        m.at = i;
        m.cls = t[i++].kind == Tok::Plus;
        auto paren_type = [&](Toks& to) {
            if (t[i].kind != Tok::LParen) {
                text(to, "id", t[i].loc());
                return;
            }
            usize e = close(i);
            to = type(i + 1, e, generics);
            i = e + 1;
        };
        for (; is(i, "__attribute__"); i = close(i + 1) + 1) {}
        paren_type(m.ret);
        m.related = m.ret.size() == 1 && name(m.ret[0]) == "instancetype";
        for (;;) {
            if (is(i, "__attribute__") && t[i + 1].kind == Tok::LParen) {
                i = close(i + 1) + 1;
                continue;
            }
            if (t[i].kind == Tok::Comma) {
                m.variadic = true;
                i += 2;
                continue;
            }
            bool named = word(t[i]);
            if (named && t[i + 1].kind != Tok::Colon) {
                if (!m.sel.empty()) {
                    ++i;      // a macro that expands to a word FTLC keeps
                    continue;
                }
                m.sel = String(name(t[i++]));
                if (t[i].kind == Tok::ColonColon) fatal(t[i].loc(), "Objective-C: '::' in a selector");
                continue;
            }
            if (!named && t[i].kind != Tok::Colon) break;
            m.sel += String(named ? name(t[i]) : "") + ":";
            i += named ? 2 : 1;
            Param p;
            paren_type(p.type);
            while (is(i, "__attribute__") && t[i + 1].kind == Tok::LParen) i = close(i + 1) + 1;
            if (!word(t[i])) fatal(t[i].loc(), "Objective-C: expected the name of a parameter");
            p.name = interner().intern(name(t[i++]));
            m.params.push_back(std::move(p));
        }
        if (m.sel.empty()) fatal(t[i].loc(), "Objective-C: expected the name of a method");
        m.as = member(m.sel);
        return i;
    }
    usize property(usize i, Class& c, const UnorderedSet<u32>* generics) {
        Property p;
        p.at = i;
        if (t[i].kind == Tok::LParen) {
            usize e = close(i);
            for (usize k = i + 1; k < e; ++k) {
                StringView n = name(t[k]);
                if (n == "class") p.cls = true;
                else if (n == "copy") p.copy = true;
                else if (n == "weak") p.weak = true;
                else if (n == "assign" || n == "unsafe_unretained") p.unsafe = true;
                else if (n == "readonly") p.readonly = true;
                else if (n == "getter" || n == "setter") {
                    String& s = n == "getter" ? p.getter : p.setter;
                    s = String(name(t[k + 2]));
                    if (n == "setter") s += ':';
                    k += 2;
                }
            }
            i = e + 1;
        }
        while (is(i, "__attribute__")) i = close(i + 1) + 1;
        usize e = i, at = 0;
        for (int d = 0; t[e].kind != Tok::Semi || d; ++e) {
            if (t[e].kind == Tok::Lt && !d && !at) {
                e = angle(e);
                continue;
            }
            d += nesting(t[e].kind);
            if (!at && (t[e].kind == Tok::Caret || (t[e].kind == Tok::Star && t[e - 1].kind == Tok::LParen))) {
                for (at = e + 1; is(at, "_Nullable") || is(at, "_Nonnull") || t[at].kind == Tok::KwConst; ++at) {}
                while (t[e].kind != Tok::RParen) ++e;
                --d;
            }
            if (is(e, "__attribute__")) {
                e = close(e + 1);
                continue;
            }
            if (!d && !at && t[e].kind == Tok::Ident
                && (t[e + 1].kind == Tok::Semi || t[e + 1].kind == Tok::Comma || is(e + 1, "__attribute__")
                    || is(e + 1, "NS_SWIFT_NAME")))
                at = e;
        }
        if (!at) fatal(t[i].loc(), "Objective-C: expected the name of a property");
        p.name = String(name(t[at]));
        p.type = type(i, at, generics);
        bool simple = t[at + 1].kind == Tok::Semi || t[at + 1].kind == Tok::Comma || is(at + 1, "__attribute__");
        if (!simple) put(p.type, type(at + 1, e, generics));
        if (p.getter.empty()) p.getter = p.name;
        if (p.setter.empty()) {
            p.setter = "set" + p.name + ":";
            p.setter[3] = char(toupper(p.setter[3]));
        }
        accessors(c, p);
        c.props.push_back(p);
        for (usize k = at + 1; k < e && t[k].kind == Tok::Comma; k += 2) {
            Property q = p;
            q.name = q.getter = String(name(t[k + 1]));
            q.setter = "set" + q.name + ":";
            q.setter[3] = char(toupper(q.setter[3]));
            accessors(c, q);
            c.props.push_back(q);
        }
        return e + 1;
    }
    void accessors(Class& c, const Property& p) {
        Method g;
        g.at = p.at, g.cls = p.cls, g.ret = p.type, g.sel = p.getter, g.as = member(p.getter);
        add(c, g);
        if (p.getter != p.name) g.as = p.name, add(c, g);
        if (p.readonly) return;
        Method s;
        s.at = p.at, s.cls = p.cls, s.sel = p.setter;
        text(s.ret, "void", p.type.empty() ? SrcLoc{} : p.type[0].loc());
        s.params.push_back({p.type, interner().intern("v")});
        s.as = "set" + p.name + "_";
        s.as[3] = char(toupper(s.as[3]));
        add(c, s);
        if (s.as != member(p.setter)) s.as = member(p.setter), add(c, s);
    }
    static void add(Class& c, const Method& m) {
        for (Method& o : c.methods)
            if (o.cls == m.cls && o.as == m.as) return;
        c.methods.push_back(m);
    }
    // The members of an @interface or @protocol, from after its head to its @end.
    usize members(usize i, Class& c, const UnorderedSet<u32>* generics, Vec<Pair<usize, usize>>* others = nullptr) {
        while (!at(i, "end")) {
            if (i + 1 >= t.size()) fatal(t.back().loc(), "Objective-C: @end is missing");
            if (at(i, "property")) i = property(i + 2, c, generics);
            else if (is(i, "@")) i += 2;    // @optional, @required
            else if (starts_method(i)) {
                Method m;
                i = method(i, m, generics);
                add(c, m);
                if (t[i].kind == Tok::Semi) ++i;
            } else {
                if (others) {
                    if (others->empty() || others->back().second != i) others->push_back({i, i});
                    ++others->back().second;
                }
                ++i;
            }
        }
        return i + 2;
    }
    Class& entry(const String& n) {
        auto [it, fresh] = classes.try_emplace(n);
        if (fresh) order.push_back(n);
        return it->second;
    }
    struct Head {
        String cls;
        bool category = false, extension = false;
        Vec<String> protocols;
        String super;
        usize body = 0, ivars = 0;      // what follows the head; the `{` of its instance variables
        UnorderedSet<u32> generics;
    };
    Head head(usize i) {      // i: after @interface or @implementation
        Head h;
        h.cls = String(name(t[i++]));
        auto protocols = [&] {
            usize e = angle(i);
            for (usize k = i + 1; k < e; ++k)
                if (t[k].kind == Tok::Ident) h.protocols.push_back(String(name(t[k])));
            i = e + 1;
        };
        if (t[i].kind == Tok::Lt && generic_head(i)) {
            usize e = angle(i);
            for (usize k = i; k < e; ++k)
                if (t[k].kind == Tok::Ident && !name(t[k]).starts_with("__co")
                    && (t[k + 1].kind != Tok::Ident) && (t[k - 1].kind == Tok::Lt || t[k - 1].kind == Tok::Comma || name(t[k - 1]).starts_with("__co")))
                    h.generics.insert(t[k].sym);
            i = e + 1;
        }
        if (t[i].kind == Tok::Colon) {
            h.super = String(name(t[i + 1]));
            i += 2;
            if (t[i].kind == Tok::Lt && at_generic(i)) i = angle(i) + 1;
        }
        if (t[i].kind == Tok::LParen) {
            h.category = true;
            h.extension = t[i + 1].kind == Tok::RParen;
            i = close(i) + 1;
        }
        if (t[i].kind == Tok::Lt) protocols();
        if (t[i].kind == Tok::Lt) protocols();
        if (t[i].kind == Tok::LBrace) h.ivars = i, i = close(i) + 1;
        h.body = i;
        return h;
    }
    bool at_generic(usize) const { return false; }
    // `@interface X<T>`, not `@interface X <P>` with no superclass.
    bool generic_head(usize i) const {
        usize e = angle(i) + 1;
        return t[e].kind == Tok::Colon || t[e].kind == Tok::LParen;
    }

    // First pass: every class, protocol and method the program declares.
    void collect() {
        Vec<Pair<String, Method>> written;      // in an @implementation
        for (usize i = from; i + 1 < t.size(); ++i) {
            if (!is(i, "@")) continue;
            StringView w = name(t[i + 1]);
            if (w == "class") {
                for (i += 2; t[i].kind != Tok::Semi; ++i)
                    if (t[i].kind == Tok::Lt) i = angle(i);
                    else if (t[i].kind == Tok::Ident) entry(String(name(t[i])));
            } else if (w == "protocol" && t[i + 2].kind == Tok::Ident) {
                if (t[i + 3].kind == Tok::Semi || t[i + 3].kind == Tok::Comma) {
                    for (i += 2; t[i].kind != Tok::Semi; ++i)
                        if (t[i].kind == Tok::Ident) entry("<" + String(name(t[i])) + ">").protocol = true;
                    continue;
                }
                entry("<" + String(name(t[i + 2])) + ">").protocol = true;
            } else if (w == "interface") {
                Class& c = entry(String(name(t[i + 2])));
                c.generic |= t[i + 3].kind == Tok::Lt && t[angle(i + 3) + 1].kind == Tok::Colon;
            }
        }
        for (usize i = from; i + 1 < t.size(); ++i) {
            if (!is(i, "@")) continue;
            StringView w = name(t[i + 1]);
            if (w == "protocol" && t[i + 2].kind == Tok::Ident && t[i + 3].kind != Tok::Semi && t[i + 3].kind != Tok::Comma) {
                Class& c = entry("<" + String(name(t[i + 2])) + ">");
                c.at = i, c.declared = true;
                usize k = i + 3;
                if (t[k].kind == Tok::Lt) {
                    usize e = angle(k);
                    for (++k; k < e; ++k)
                        if (t[k].kind == Tok::Ident) c.protocols.push_back(String(name(t[k])));
                    ++k;
                }
                i = members(k, c, nullptr) - 1;
            } else if (w == "interface") {
                Head h = head(i + 2);
                Class& c = entry(h.cls);
                if (!h.category) c.declared = true, c.super = h.super, c.at = i;
                for (const String& p : h.protocols) c.protocols.push_back(p);
                i = members(h.body, c, &h.generics) - 1;
            } else if (w == "implementation") {
                Head h = head(i + 2);
                Class& c = entry(h.cls);
                c.defined |= !h.category;
                for (i = h.body; !at(i, "end"); ++i) {
                    if (i + 1 >= t.size()) fatal(t.back().loc(), "Objective-C: @end is missing");
                    if (t[i].kind == Tok::LBrace) i = close(i);
                    else if (defines_method(i, h.body)) {
                        Method m;
                        i = method(i, m, nullptr) - 1;
                        written.push_back({h.cls, std::move(m)});
                    }
                }
            }
        }
        // What a header declares is what is sent: a definition may write the same types with names of its own file.
        // Not what a later file declares, which the definition's own file has not seen.
        Vec<bool> declared;
        for (auto& [cls, m] : written) {
            const Method* d = find(cls, m.as, m.cls);
            declared.push_back(d && d->at < m.at);
        }
        for (usize k = 0; k < written.size(); ++k) {
            if (declared[k]) continue;
            auto& [cls, m] = written[k];
            Class& c = classes[cls];
            bool there = false;
            for (Method& o : c.methods)
                if (o.cls == m.cls && o.as == m.as) {
                    there = true;
                    if (m.at < o.at) o = m;
                }
            if (!there) c.methods.push_back(m);
        }
    }

    // ---- expressions
    static bool operand_end(const Token& k) {
        return k.kind == Tok::Ident || k.kind == Tok::RParen || k.kind == Tok::RBrack || k.kind == Tok::RBrace
            || k.kind == Tok::KwNullptr || k.kind == Tok::KwTrue || k.kind == Tok::KwFalse
            || k.kind == Tok::StrLit || k.kind == Tok::IntLit || k.kind == Tok::CharLit || k.kind == Tok::FloatLit;
    }
    // The first word of the selector of the message `[` at i holds, or 0: `[receiver word]`, `[receiver word:`.
    bool ends(usize k) const { return operand_end(t[k]) || (t[k].kind == Tok::KwClass && t[k - 1].kind == Tok::Dot); }
    usize message(usize i) const {
        usize e = close(i);
        for (usize k = i + 2; k < e; ++k) {
            if (opens(t[k - 1].kind)) k = close(k - 1) + 1;
            if (k >= e) return 0;
            if (t[k].kind == Tok::Semi) return 0;
            if (!word(t[k]) || (t[k + 1].kind != Tok::Colon && k + 1 != e)) continue;
            if (t[k - 1].kind == Tok::Gt && k > i + 3) continue;
            if (!ends(k - 1)) continue;
            if (t[k - 1].kind == Tok::Ident && (name(t[k - 1]) == "@" || name(t[k - 1]) == "sizeof")) continue;
            if (t[k - 1].kind == Tok::RParen && k + 1 == e && t[i + 1].kind == Tok::LParen && close(i + 1) == k - 1
                && operand_end(t[i - 1]) && t[i - 1].kind != Tok::RParen)
                continue;        // a[(int)x]
            return k;
        }
        return 0;
    }

    struct Scope {
        String cls;
        bool cls_method = false;
        UnorderedMap<String, int> boxed;      // __block variables, and how deep
        int depth = 0;
        const UnorderedSet<u32>* generics = nullptr;
    };

    // Rewrites [a, b) to out.
    void code(usize a, usize b, Toks& out, Scope& s) {
        for (usize i = a; i < b; ++i) i = one(i, b, out, s) - 1;
    }
    Toks sub(usize a, usize b, Scope& s) {
        Toks r;
        code(a, b, r, s);
        return r;
    }
    bool host_datum(usize i, Toks& out) {       // data of the host is reached by its address
        if (t[i - 1].kind == Tok::Dot || t[i - 1].kind == Tok::Arrow || t[i - 1].kind == Tok::ColonColon) return false;
        auto d = host_data.find(t[i].sym);
        if (d == host_data.end() || i <= d->second || host_declares.contains(i)) return false;
        String n(name(t[i]));
        text(out, "(*(__typeof__(" + n + ")*)__ftl_at_" + n + "())", t[i].loc());
        if (host_used.insert(t[i].sym).second) host_order.push_back(t[i].sym);
        return true;
    }
    usize one(usize i, usize b, Toks& out, Scope& s) {
        const Token& k = t[i];
        SrcLoc loc = k.loc();
        if (written_in(loc.line) == 'c') {      // nothing to read there but the host's data
            if (k.kind == Tok::LBrace) ++s.depth;
            else if (k.kind == Tok::RBrace) --s.depth;
            else if (k.kind == Tok::Ident && !host_data.empty() && i && host_datum(i, out)) return i + 1;
            out.push_back(k);
            return i + 1;
        }
        if (k.kind == Tok::KwTypedef) {
            typedef_end = i;
            for (int d = 0; d || t[typedef_end].kind != Tok::Semi; ++typedef_end) d += nesting(t[typedef_end].kind);
        }
        if (k.kind == Tok::LBrace) {
            ++s.depth;
        } else if (k.kind == Tok::RBrace) {
            --s.depth;
            if (!s.boxed.empty()) std::erase_if(s.boxed, [&](auto& v) { return v.second > s.depth; });
        } else if (k.kind == Tok::LBrack) {
            if (usize sel = message(i)) {
                // A file that counts for itself is given what the method made; what init takes, init counts.
                usize outer = i && t[i - 1].kind == Tok::LBrack ? message(i - 1) : 0;
                if (!lex_options.arc || arc_at(loc.line) || !family(name(t[sel]), false) || (outer && family(name(t[outer]), false) == 2))
                    return send(i, sel, out, s);
                text(out, "__ftl_plain(", loc);
                usize e = send(i, sel, out, s);
                text(out, ")", loc);
                return e;
            }
            if (!s.cls.empty() && !s.cls_method && counts(i) && i && !(operand_end(t[i - 1]))) {
                usize e = close(i);
                if (t[e + 1].kind == Tok::LParen || t[e + 1].kind == Tok::LBrace) return captures(i, e, out);
            }
        } else if (k.kind == Tok::Caret) {
            Tok n = t[i + 1].kind;
            usize q = i + 1;
            while (word(t[q])) ++q;
            bool declares = !out.empty() && out.back().kind == Tok::LParen && (t[q].kind == Tok::RParen || t[q].kind == Tok::LBrack);
            bool binary = declares || i && operand_end(t[i - 1]) && !(t[i - 1].kind == Tok::RParen && n == Tok::LBrace);
            if (!binary && (n == Tok::LBrace || n == Tok::LParen || word(t[i + 1]))) return block(i, out, s);
        } else if (k.kind == Tok::KwFor && t[i + 1].kind == Tok::LParen) {
            // `in` is a word of the language only between what is named and what is walked: `for (x in xs)`. Anywhere
            // else it is a name: `for (auto it = in.begin(); ...)`, `for (auto& in : xs)`, `for (int x : in)`.
            usize e = close(i + 1), stop = e;
            for (usize j = i + 2; j < e; ++j) {
                if (opens(t[j].kind)) j = close(j);
                if (t[j].kind == Tok::Semi) stop = i;
            }
            for (usize j = i + 2; j < stop; ++j) {
                if (opens(t[j].kind)) j = close(j);
                bool literal = t[j].kind == Tok::Colon && is(j + 1, "@");
                if (t[j].kind == Tok::Colon && !literal) break;
                if (!literal && !(is(j, "in") && j > i + 2 && operand_end(t[j - 1]) && t[j + 1].kind != Tok::Colon)) continue;
                out.push_back(k), out.push_back(t[i + 1]);
                code(i + 2, j, out, s);
                text(out, ": __ftl_each(", loc);
                code(j + 1, e, out, s);
                text(out, "))", loc);
                return e + 1;
            }
        } else if (k.kind == Tok::Ident) {
            StringView n = name(k);
            if (n == "@") return at_expr(i, b, out, s);
            if (i && counts(i)) {
                if (usize e = own_type(i, out)) return e;
                if (n == "CFBridgingRetain" && t[i + 1].kind == Tok::LParen) {
                    text(out, "__ftl_kept", loc);
                    return i + 1;
                }
                if (n == "__bridge_retained" && t[i - 1].kind == Tok::LParen) {
                    usize e = close(i - 1);
                    text(out, "__ftl_retained<", loc);
                    for (usize j = i + 1; j < e; ++j) out.push_back(t[j]);
                    text(out, ">", loc);
                    return e;
                }
                if (t[i + 1].kind == Tok::LParen && t[i - 1].kind != Tok::Ident
                    && ((n.starts_with("dispatch_") && n.find("_create") != StringView::npos) || n == "CFBridgingRelease" || n == "MTLCreateSystemDefaultDevice" || n == "MTLCopyAllDevices")) {
                    usize e = close(i + 1);
                    text(out, "__ftl_given(", loc);
                    out.push_back(k);
                    code(i + 1, e + 1, out, s);
                    text(out, ")", loc);
                    return e + 1;
                }
            }
            if (s.generics && s.generics->contains(k.sym)) {
                out.push_back(k);
                out.back().sym = interner().intern("id");
                return i + 1;
            }
            if (!s.boxed.empty() && i && t[i - 1].kind != Tok::Dot && t[i - 1].kind != Tok::Arrow && t[i - 1].kind != Tok::ColonColon
                && s.boxed.contains(String(n))) {
                text(out, "(*" + String(n) + "__b.p)", loc);
                return i + 1;
            }
            if (!host_data.empty() && host_datum(i, out)) return i + 1;
            if (n == "__block") return boxed(i, out, s);
            if (n == "__weak" || n == "__unsafe_unretained" || n == "__strong" || n == "__autoreleasing"
                || n == "__kindof" || n == "_Nullable" || n == "_Nonnull" || n == "__nullable" || n == "__nonnull")
                return i + 1;
            if (n == "__bridge" || n == "__bridge_transfer" || n == "__bridge_retained") return i + 1;
            Tok prev = i ? t[i - 1].kind : Tok::Eof;
            if (t[i + 1].kind == Tok::Dot && t[i + 2].kind == Tok::KwClass && prev != Tok::Dot && prev != Tok::Arrow && classes.contains(String(n))) {
                text(out, "__ftl_class(\"" + String(n) + "\")", loc);
                return i + 3;
            }
            if (t[i + 1].kind == Tok::Dot && t[i + 2].kind == Tok::Ident && prev != Tok::Dot && prev != Tok::Arrow
                && prev != Tok::ColonColon && classes.contains(String(n))) {
                String m = "c_" + String(name(t[i + 2]));
                if (t[i + 3].kind == Tok::Assign) {
                    m = "c_set" + m.substr(2) + "_";
                    m[5] = char(toupper(m[5]));
                    used.insert(m);
                    usize e = i + 4;
                    while (e < b && t[e].kind != Tok::Semi && t[e].kind != Tok::Comma && !closes(t[e].kind)) e = opens(t[e].kind) ? close(e) + 1 : e + 1;
                    text(out, String(n) + "::" + m + "(__ftl_class(\"" + String(n) + "\"),", loc);
                    code(i + 4, e, out, s);
                    text(out, ")", loc);
                    return e;
                }
                used.insert(m);
                text(out, String(n) + "::" + m + "(__ftl_class(\"" + String(n) + "\"))", loc);
                return i + 3;
            }
            if ((n == "id" || n == "Class" || classes.contains(String(n))) && t[i + 1].kind == Tok::Lt
                && (n != "id" || (t[i + 2].kind == Tok::Ident && classes.contains("<" + String(name(t[i + 2])) + ">")))) {
                usize e = angle(i + 1);
                bool constant = n == "id" && !out.empty() && out.back().kind == Tok::KwConst;      // the pointer is, not the object
                Token c = constant ? out.back() : k;
                if (constant) out.pop_back();
                put(out, type(i, e + 1));
                if (constant) out.push_back(c);
                return e + 1;
            }
            if (ivar_names.contains(String(n))) {
                if (prev != Tok::Dot && prev != Tok::Arrow && prev != Tok::ColonColon && !s.cls.empty() && !s.cls_method) {
                    text(out, "__iv_" + String(n) + "(self)", loc);
                    return i + 1;
                }
            }
        }
        out.push_back(k);
        if (k.kind == Tok::Caret && !out.empty() && out.size() > 1 && out[out.size() - 2].kind == Tok::LParen)
            out.back().kind = Tok::Star, out.back().suffix = SufBlock | (counts(i) && i >= typedef_end ? SufCounted : 0);
        return i + 1;
    }

    const Method* called(const String& as) {
        for (bool system : {false, true})
            for (const Method* m : named(as))
                if (in_system(t[m->at].loc().line) == system) return m;
        return nullptr;
    }
    // The method of that name that the message `[` at i sends, its selector at `sel`: of the receiver's class when the
    // text says it, since two classes may take different types under one name.
    const Method* called(const String& as, usize i, usize sel, const Scope& s) {
        if (sel == i + 2) {
            String r(name(t[i + 1]));
            const Method* m = nullptr;
            if (r == "self") m = find(s.cls, as, s.cls_method);
            else if (r == "super") {
                if (auto c = classes.find(s.cls); c != classes.end()) m = find(c->second.super, as, s.cls_method);
            } else if (classes.contains(r)) m = find(r, as, true);
            if (m) return m;
        }
        const Method* any = called(as);
        bool one = true;
        for (const Method* m : named(as))
            for (usize k = 0; one && k < m->params.size(); ++k) one = k < any->params.size() && same_type(m->params[k].type, any->params[k].type);
        if (one) return any;
        // A variable or a property, `x`, `_x` or `a.x`: its nearest declaration above, `C* x`.
        if (t[sel - 1].kind == Tok::Ident && (sel == i + 2 || t[sel - 2].kind == Tok::Dot || t[sel - 2].kind == Tok::Arrow)) {
            u32 var = t[sel - 1].sym, prop = var;
            if (String n(name(t[sel - 1])); n.size() > 1 && n[0] == '_') prop = interner().intern(n.substr(1));
            for (usize k = i; k > from + 2; --k)
                if (t[k].kind == Tok::Ident && (t[k].sym == var || t[k].sym == prop) && t[k - 1].kind == Tok::Star && t[k - 2].kind == Tok::Ident)
                    if (const Method* m = find(String(name(t[k - 2])), as, false)) return m;
        }
        return any;
    }
    usize send(usize i, usize sel, Toks& out, Scope& s) {
        SrcLoc loc = t[i].loc();
        usize e = close(i);
        String full;
        Vec<Pair<usize, usize>> args;
        if (sel + 1 == e) {
            full = String(name(t[sel]));
        } else {
            for (usize k = sel; k < e;) {
                full += (word(t[k]) ? String(name(t[k++])) : String()) + ":";
                usize a = ++k;
                int ask = 0;
                for (; k < e; ++k) {
                    if (opens(t[k].kind)) {
                        k = close(k);
                        continue;
                    }
                    if (t[k].kind == Tok::Question) ++ask;
                    else if (t[k].kind == Tok::Colon && ask) --ask;
                    else if (!ask && k > a && word(t[k]) && t[k + 1].kind == Tok::Colon && ends(k - 1)) break;
                    else if (!ask && t[k].kind == Tok::Colon) break;
                    else if (t[k].kind == Tok::Comma) {      // variadic
                        args.push_back({a, k});
                        a = k + 1;
                    }
                }
                args.push_back({a, k});
            }
        }
        String as = member(full);
        String r = String(name(t[i + 1]));
        bool one_word = sel == i + 2 || (t[i + 2].kind == Tok::Lt && classes.contains(r) && angle(i + 2) + 1 == sel), super = one_word && r == "super";
        bool to_class = one_word && !super && classes.contains(r);
        String m;
        if (super) {
            bool c = s.cls_method;
            m = (c ? "cs_" : "s_") + as;
            super_used.insert((c ? "c_" : "m_") + as);
            text(out, c ? s.cls + "::" + m + "(self, __ftl_meta(\"" + s.cls + "\")" : "self->" + m + "(__ftl_class(\"" + s.cls + "\")", loc);
        } else if (to_class) {
            m = "c_" + as;
            used.insert(m);
            text(out, r + "::" + m + "(__ftl_class(\"" + r + "\")", loc);
        } else {
            m = "m_" + as;
            used.insert(m);
            if (one_word && r == "self" && s.cls_method) {
                used.insert("c_" + as);
                text(out, s.cls + "::c_" + as + "(self", loc);
                to_class = true;
            } else {
                text(out, "(", loc);
                code(i + 1, sel, out, s);
                text(out, ")->" + m + "(", loc);
            }
        }
        selectors[full] = as;
        for (usize k = 0; k < args.size(); ++k) {
            if (k || super || to_class) text(out, ",", loc);
            if (t[args[k].first].kind == Tok::LBrace) {      // {…}: of the parameter's type
                if (const Method* m = called(as, i, sel, s); m && k < m->params.size()) {
                    text(out, "__ftl_bare<", loc);
                    put(out, m->params[k].type);
                    text(out, ">", loc);
                }
            }
            code(args[k].first, args[k].second, out, s);
        }
        text(out, ")", loc);
        return e + 1;
    }

    usize block(usize i, Toks& out, Scope& s) {
        SrcLoc loc = t[i].loc();
        usize k = i + 1, ret = 0, ret_end = 0, params = 0;
        if (t[k].kind != Tok::LBrace) {
            usize j = k;
            while (t[j].kind != Tok::LBrace) {
                if (t[j].kind == Tok::LParen) params = j, j = close(j) + 1;
                else ++j;
            }
            if (params != k) ret = k, ret_end = params ? params : j;
            k = j;
        }
        usize e = close(k);
        usize at = out.size();
        Toks whole;
        std::swap(whole, out);
        if (params && !(close(params) == params + 2 && t[params + 1].kind == Tok::KwVoid)) code(params, close(params) + 1, out, s);
        else text(out, "()", loc);
        if (ret) {
            text(out, "->", loc);
            code(ret, ret_end, out, s);
        }
        text(out, "{", loc);
        Scope in = s;
        code(k + 1, e, out, in);
        text(out, "})", loc);
        bool self = false;
        if (lex_options.arc && !s.cls_method && !s.cls.empty())
            for (const Token& x : out) self |= x.kind == Tok::Ident && name(x) == "self";
        std::swap(whole, out);
        usize eq = out.size() + 3;
        text(out, self ? "__ftl_block([=,self=__ftl_hold(self)]" : "__ftl_block([=]", loc);
        if (out[eq].kind == Tok::Assign) out[eq].suffix |= SufBlock;
        put(out, whole);
        (void)at;
        return e + 1;
    }
    // [self], [=]: what a C++ closure keeps of the object whose method it is in
    usize captures(usize i, usize e, Toks& out) {
        SrcLoc loc = t[i].loc();
        bool named = false, all = t[i + 1].kind == Tok::Assign;
        for (usize k = i + 1; k < e; ++k) named |= is(k, "self") && t[k + 1].kind != Tok::Assign;
        bool used_in = false;
        if (all && !named) {
            usize b = e + 1;
            while (t[b].kind != Tok::LBrace && t[b].kind != Tok::Semi) b = t[b].kind == Tok::LParen ? close(b) + 1 : b + 1;
            if (t[b].kind == Tok::LBrace)
                for (usize k = b, z = close(b); k < z; ++k) used_in |= t[k].kind == Tok::Ident && (name(t[k]) == "self" || ivar_names.contains(String(name(t[k]))));
        }
        for (usize k = i; k < e; ++k) {
            out.push_back(t[k]);
            if (k > i && is(k, "self") && (t[k - 1].kind == Tok::LBrack || t[k - 1].kind == Tok::Comma) && t[k + 1].kind != Tok::Assign) text(out, "=__ftl_hold(self)", loc);
        }
        if (used_in) text(out, ",self=__ftl_hold(self)", loc);
        out.push_back(t[e]);
        return e + 1;
    }
    usize boxed(usize i, Toks& out, Scope& s) {
        SrcLoc loc = t[i].loc();
        usize e = i + 1, at = 0;
        for (int d = 0; d || t[e].kind != Tok::Semi; ++e) d += nesting(t[e].kind);
        for (usize k = i + 1; k < e && !at; ++k) {
            if (t[k].kind == Tok::Caret) at = k + 1;
            else if (t[k].kind == Tok::Ident && k > i + 1
                     && (t[k + 1].kind == Tok::Semi || t[k + 1].kind == Tok::Assign || t[k + 1].kind == Tok::LBrace))
                at = k;
        }
        if (!at) fatal(loc, "Objective-C: expected the name of the __block variable");
        String n(name(t[at]));
        code(i + 1, at, out, s);
        text(out, n + "__i", loc);
        if (t[at + 1].kind == Tok::Semi) text(out, "{}", loc);
        else code(at + 1, e, out, s);
        text(out, ";auto " + n + "__b=__ftl_boxed(" + n + "__i);", loc);
        s.boxed[n] = s.depth;
        return e + 1;
    }

    // `@try {} @catch (T* e) {} @finally {}`: a setjmp, which __ftl_personality comes back to.
    usize try_expr(usize i, Toks& out, Scope& s) {
        SrcLoc loc = t[i].loc();
        usize body = i + 2, end = close(body), last = 0;
        Vec<Array<usize, 3>> catches;      // the parenthesis, the block and its end
        for (;;) {
            if (!is(end + 1, "@")) break;
            if (is(end + 2, "catch") && t[end + 3].kind == Tok::LParen) {
                usize p = end + 3, q = close(p) + 1;
                catches.push_back({p, q, end = close(q)});
            } else if (is(end + 2, "finally")) {
                last = end + 3, end = close(last);
            } else break;
        }
        String n = std::to_string(++unique);
        auto part = [&](usize from) { code(from, close(from) + 1, out, s); };
        text(out, "{", loc);
        if (last) {
            text(out, "auto __ftl_l" + n + "=__ftl_finally([&]", loc);
            part(last);
            text(out, ");__ftl_tried __ftl_o" + n + "(__builtin_frame_address(0));if(!setjmp(__ftl_o" + n + ".at)){", loc);
        }
        if (!catches.empty()) text(out, "__ftl_tried __ftl_t" + n + "(__builtin_frame_address(0));if(!setjmp(__ftl_t" + n + ".at))", loc);
        part(body);
        if (!catches.empty()) {
            text(out, "else{__ftl_strong<objc_object> __ftl_caught=__ftl_t" + n + ".take();", loc);
            for (auto& [p, q, e] : catches) {
                usize z = close(p) - 1;
                bool any = t[p + 1].kind == Tok::Ellipsis || is(p + 1, "id");
                text(out, any ? String("if(true){") : "if(__ftl_is(__ftl_caught.p,\"" + String(name(t[p + 1])) + "\")){", loc);
                if (z > p + 1) {
                    code(p + 1, z + 1, out, s);
                    text(out, "=(", loc);
                    for (usize k = p + 1; k < z; ++k) out.push_back(t[k]);
                    text(out, ")(void*)__ftl_caught.p;", loc);
                }
                part(q);
                text(out, "}else ", loc);
            }
            text(out, "__ftl_rethrow(__ftl_caught);}", loc);
        }
        if (last) text(out, "}else{__ftl_strong<objc_object> __ftl_e" + n + "=__ftl_o" + n + ".take();__ftl_l" + n + ".run();__ftl_rethrow(__ftl_e" + n + ");}", loc);
        text(out, "}", loc);
        return end + 1;
    }
    usize at_expr(usize i, usize b, Toks& out, Scope& s) {
        SrcLoc loc = t[i].loc();
        const Token& k = t[i + 1];
        StringView w = name(k);
        if (k.kind == Tok::StrLit) {
            String all;
            usize j = i + 1;
            for (;; ++j) {
                if (is(j, "@") && t[j + 1].kind == Tok::StrLit) ++j;
                if (j >= b || t[j].kind != Tok::StrLit) break;
                all += lx.strings[t[j].str];
            }
            u32 v = u32(string_list.size());
            string_list.push_back({v, all});
            Token lit = t[i + 1];
            lit.str = u32(lx.strings.size());
            lx.strings.push_back(all);
            text(out, "__ftl_string(__ftl_s" + std::to_string(v) + ",", loc);
            out.push_back(lit);
            text(out, "," + std::to_string(all.size()) + ")", loc);
            return j;
        }
        if (w == "selector") {
            usize e = close(i + 2);
            String sel;
            for (usize j = i + 3; j < e; ++j)
                sel += word(t[j]) ? String(name(t[j])) : t[j].kind == Tok::ColonColon ? "::" : ":";
            selectors[sel] = member(sel);
            text(out, "__sel_" + member(sel) + "()", loc);
            return e + 1;
        }
        if (w == "protocol") {
            text(out, "objc_getProtocol(\"" + String(name(t[i + 3])) + "\")", loc);
            return i + 5;
        }
        if (w == "autoreleasepool") {
            out.push_back(t[i + 2]);
            ++s.depth;
            text(out, "__ftl_pool __ftl_p" + std::to_string(++unique) + ";", loc);
            return i + 3;
        }
        if (w == "synchronized") {
            usize e = close(i + 2);
            out.push_back(t[e + 1]);
            ++s.depth;
            text(out, "__ftl_sync __ftl_p" + std::to_string(++unique) + "(", loc);
            code(i + 3, e, out, s);
            text(out, ");", loc);
            return e + 2;
        }
        if (w == "try") return try_expr(i, out, s);
        if (w == "throw") {
            usize e = i + 2;
            while (t[e].kind != Tok::Semi) e = opens(t[e].kind) ? close(e) + 1 : e + 1;
            if (e == i + 2) text(out, "__ftl_rethrow(__ftl_caught)", loc);
            else text(out, "objc_exception_throw((id)(", loc), code(i + 2, e, out, s), text(out, "))", loc);
            return e;
        }
        if (w == "available") {
            text(out, "true", loc);
            return close(i + 2) + 1;
        }
        if (w == "class" || w == "import") {
            usize j = i + 2;
            if (w == "class") text(out, "struct ", loc);
            for (; t[j].kind != Tok::Semi; ++j) {
                if (w != "class") continue;
                if (t[j].kind == Tok::Lt) j = angle(j);
                else if (t[j].kind == Tok::Comma) text(out, ";struct ", loc);
                else out.push_back(t[j]);
            }
            out.push_back(t[j]);
            return j + 1;
        }
        if (k.kind == Tok::LBrack || k.kind == Tok::LBrace) {
            usize e = close(i + 1);
            text(out, k.kind == Tok::LBrack ? "__ftl_array(" : "__ftl_dictionary(", loc);
            for (usize j = i + 2, a = j; j <= e; ++j) {
                if (j < e && opens(t[j].kind)) {
                    j = close(j);
                    continue;
                }
                bool ask = false;
                if (j < e && t[j].kind == Tok::Colon && k.kind == Tok::LBrace) {
                    int q = 0;
                    for (usize x = a; x < j; ++x) q += t[x].kind == Tok::Question ? 1 : 0;
                    ask = q > 0;
                }
                if (j < e && t[j].kind != Tok::Comma && (t[j].kind != Tok::Colon || k.kind == Tok::LBrack || ask)) continue;
                if (a == j) break;
                code(a, j, out, s);
                if (j < e && j + 1 < e) text(out, ",", loc);
                a = j + 1;
            }
            text(out, ")", loc);
            return e + 1;
        }
        if (k.kind == Tok::LParen) {
            usize e = close(i + 1);
            text(out, "__ftl_number(", loc);
            code(i + 2, e, out, s);
            text(out, ")", loc);
            return e + 1;
        }
        if (k.kind == Tok::Minus || k.kind == Tok::IntLit || k.kind == Tok::FloatLit || k.kind == Tok::CharLit
            || k.kind == Tok::KwTrue || k.kind == Tok::KwFalse || w == "__objc_yes" || w == "__objc_no") {
            usize e = i + 2 + (k.kind == Tok::Minus);
            text(out, "__ftl_number(", loc);
            code(i + 1, e, out, s);
            text(out, ")", loc);
            return e;
        }
        fatal(loc, "Objective-C: '@{}' is not supported yet", String(w));
    }

    // ---- definitions
    void head_of(Toks& out, const Method& m, const String& cls, const String& fn, bool own) {
        SrcLoc loc = m.ret[0].loc();
        text(out, own ? "static __ftl_t<" : "__ftl_t<", loc);
        if (m.related) text(out, lex_options.arc ? "__ftl_strong<" + cls + ">" : cls + "*", loc);
        else put(out, counted(m.ret, true));
        text(out, ">" + fn + "(" + (m.cls ? String("Class") : lex_options.arc && family(m.sel, false) == 2 ? "__ftl_strong<" + cls + ">" : cls + "*") + " self, SEL _cmd", loc);
        for (const Param& p : m.params) {
            text(out, ",__ftl_t<", loc);
            put(out, counted(p.type, true));
            text(out, ">", loc);
            Token n = p.type[0];
            n.kind = Tok::Ident, n.sym = p.name;
            out.push_back(n);
        }
        text(out, ")", loc);
    }
    // { T _a; U* _b; } -> a structure, its offset in the object, and a function per variable.
    void ivars(Toks& out, const String& cls, Toks fields, const Vec<String>& names_of, SrcLoc loc, bool defines) {
        String n = cls + "__v" + std::to_string(++unique);
        text(out, "struct " + n + "{", loc);
        put(out, fields);
        text(out, "};", loc);
        String off = n + "_at";
        text(out, (defines ? "static long " : "extern long ") + off + ";", loc);
        for (const String& v : names_of) {
            text(out, "inline auto& __iv_" + v + "(" + cls + "* o){return ((" + n + "*)((char*)o+" + off + "))->" + v + ";}", loc);
        }
        if (defines) blocks_[cls].push_back(n);
    }
    UnorderedMap<String, Vec<String>> blocks_;
    Vec<String> field_names(usize a, usize b) const {
        Vec<String> r;
        int d = 0;
        for (usize k = a; k < b; ++k) {
            if (t[k].kind == Tok::Caret || (t[k].kind == Tok::Star && t[k - 1].kind == Tok::LParen)) {
                if (t[k + 1].kind == Tok::Ident) r.push_back(String(name(t[k + 1])));
                k = close(k - 1), --d;
                if (t[k + 1].kind == Tok::LParen) k = close(k + 1);
                continue;
            }
            d += nesting(t[k].kind);
            if (t[k].kind == Tok::Lt) {
                usize e = angle(k);
                bool ok = e < b;
                for (usize j = k; ok && j < e; ++j) ok = t[j].kind != Tok::Semi;
                if (ok) k = e;
                continue;
            }
            if (d || t[k].kind != Tok::Ident) continue;
            Tok n = t[k + 1].kind;
            if ((n == Tok::Semi || n == Tok::Assign || n == Tok::LBrack || n == Tok::LBrace || n == Tok::Comma) && name(t[k]) != "@")
                r.push_back(String(name(t[k])));
            if (n == Tok::Assign || n == Tok::LBrace)
                while (k + 1 < b && t[k + 1].kind != Tok::Semi) ++k;
        }
        return r;
    }
    Toks field_tokens(usize a, usize b, Scope& s) {
        Toks r;
        for (usize i = a; i < b;) {
            if (is(i, "@") && word(t[i + 1])) i += 2;          // @public
            else i = one(i, b, r, s);
        }
        return r;
    }

    void implementation(usize& i, Toks& out) {
        SrcLoc loc = t[i].loc();
        Head h = head(i + 2);
        Class& c = classes[h.cls];
        Scope s;
        s.cls = h.cls;
        if (h.ivars) {
            Scope none;
            ivars(out, h.cls, field_tokens(h.ivars + 1, close(h.ivars), none), field_names(h.ivars + 1, close(h.ivars)), loc, true);
        }
        StringSet written;
        usize end = h.body;
        Vec<Method> own;
        for (; !at(end, "end"); ++end)
            if (t[end].kind == Tok::LBrace) end = close(end);
            else if (defines_method(end, h.body)) {
                Method m;
                end = method(end, m, nullptr) - 1;
                written.insert((m.cls ? "+" : "-") + m.sel);
            }
        Vec<Pair<String, Method>> given;
        if (!h.category) {      // the properties nothing defines
            StringSet dynamic;
            UnorderedMap<String, String> named;
            for (usize k = h.body; k < end; ++k)
                if (at(k, "dynamic") || at(k, "synthesize")) {
                    bool dyn = at(k, "dynamic");
                    for (k += 2; t[k].kind != Tok::Semi; ++k) {
                        if (t[k].kind != Tok::Ident) continue;
                        String p(name(t[k]));
                        if (dyn) dynamic.insert(p);
                        else if (t[k + 1].kind == Tok::Assign) named[p] = String(name(t[k + 2])), k += 2;
                        else named[p] = p;
                    }
                }
            Vec<const Property*> stored;
            Toks fields;
            Vec<String> fn;
            StringSet seen;
            for (const Property& p : c.props) {
                if (p.cls || dynamic.contains(p.name) || !seen.insert(p.name).second) continue;
                bool g = written.contains("-" + p.getter), st = p.readonly || written.contains("-" + p.setter);
                bool rw = p.readonly && any_of(c.props, [&](const Property& q) { return q.name == p.name && !q.readonly; });
                if (g && st && !rw && !named.contains(p.name)) continue;
                stored.push_back(&p);
                String v = named.contains(p.name) ? named[p.name] : "_" + p.name;
                if (c.ivars.contains(v)) continue;
                c.ivars.insert(v);
                text(fields, "__ftl_t<", loc);
                put(fields, counted(p.type, true, p.weak ? "__ftl_weak" : p.unsafe ? "__ftl_unsafe" : "__ftl_strong"));
                text(fields, "> " + v + ";", loc);
                fn.push_back(v);
            }
            if (!fn.empty()) ivars(out, h.cls, fields, fn, loc, true);
            for (const Property* q : stored) {
                Property p = *q;
                for (const Property& r : c.props)
                    if (r.name == p.name && !r.readonly) p.readonly = false, p.setter = r.setter;
                String v = named.contains(p.name) ? named[p.name] : "_" + p.name;
                if (!written.contains("-" + p.getter)) {
                    Method m;
                    m.ret = p.type, m.sel = p.getter;
                    String f = h.cls + "__g" + std::to_string(++unique);
                    head_of(out, m, h.cls, f, true);
                    text(out, "{return __iv_" + v + "(self);}", loc);
                    given.push_back({f, m});
                }
                if (!p.readonly && !written.contains("-" + p.setter)) {
                    Method m;
                    text(m.ret, "void", loc);
                    m.sel = p.setter;
                    m.params.push_back({p.type, interner().intern("v__")});
                    String f = h.cls + "__g" + std::to_string(++unique);
                    head_of(out, m, h.cls, f, true);
                    text(out, "{__iv_" + v + "(self)=" + (p.copy ? "__ftl_copy(v__)" : "v__") + ";}", loc);
                    given.push_back({f, m});
                }
            }
        }
        for (usize k = h.body; k < end;) {
            if (at(k, "dynamic") || at(k, "synthesize")) {
                while (t[k].kind != Tok::Semi) ++k;
                ++k;
            } else if (t[k].kind == Tok::LBrace) {      // of a function or a variable: no method starts in it
                Scope none;
                none.cls = h.cls;
                usize e = close(k) + 1;
                code(k, e, out, none);
                k = e;
            } else if (defines_method(k, h.body)) {
                Method m;
                k = method(k, m, nullptr);
                while (t[k].kind == Tok::Semi) ++k;
                String f = h.cls + "__f" + std::to_string(++unique);
                s.cls_method = m.cls;
                s.boxed.clear();
                head_of(out, m, h.cls, f, true);
                usize e = close(k);
                code(k, e + 1, out, s);
                k = e + 1;
                given.push_back({f, m});
            } else {
                Scope none;
                none.cls = h.cls;
                k = one(k, end, out, none);
            }
        }
        if (!h.category && (!blocks_[h.cls].empty() || (lex_options.arc && written.contains("-dealloc")))) {
            // allocWithZone: makes the variables; dealloc, after the program's own, unmakes them.
            String a = h.cls + "__a" + std::to_string(++unique), d = h.cls + "__d" + std::to_string(unique), up = "{__ftl_super u{(void*)self,";
            text(out, "static id " + a + "(Class self,SEL _cmd,void* z)" + up + "__ftl_meta(\"" + h.cls + "\")};id o=__ftl_msgsuper<id,void*>(&u,sel_registerName(\"allocWithZone:\"),z);if(o){", loc);
            for (const String& v : blocks_[h.cls]) text(out, "__ftl_make<" + v + ">(o," + v + "_at);", loc);
            text(out, "}return o;}", loc);
            Method m;
            m.cls = true, m.sel = "allocWithZone:";
            if (!written.contains("+allocWithZone:")) given.push_back({a, m});
            if (lex_options.arc) {
                String mine;
                std::erase_if(given, [&](auto& g) { return !g.second.cls && g.second.sel == "dealloc" && (mine = g.first, true); });
                text(out, "static void " + d + "(" + h.cls + "* self,SEL _cmd){" + (mine.empty() ? String() : mine + "(self,_cmd);"), loc);
                for (const String& v : blocks_[h.cls]) text(out, "__ftl_unmake<" + v + ">((void*)self," + v + "_at);", loc);
                text(out, "__ftl_super u{(void*)self,__ftl_class(\"" + h.cls + "\")};__ftl_msgsuper<void>(&u,_cmd);}", loc);
                Method n;
                n.sel = "dealloc";
                given.push_back({d, n});
            }
        }
        // What the runtime is told when the program starts.
        String id = h.cls + "__r" + std::to_string(++unique);
        text(out, "static void " + id + "(Class c){", loc);
        for (auto& [f, m] : given) {
            int k = lex_options.arc ? family(m.sel, m.cls) : 0;
            text(out, "__ftl_method<" + f + (k ? "," + std::to_string(k) : String()) + ">(c," + String(m.cls ? "true" : "false") + ",\"" + m.sel + "\");", loc);
        }
        if (!h.category)
            for (const String& p : c.protocols) text(out, "__ftl_adopt(c,\"" + p + "\");", loc);
        text(out, "}", loc);
        if (!h.category) {
            text(out, "static void " + id + "_v(Class c, bool made){", loc);
            for (const String& v : blocks_[h.cls]) text(out, "__ftl_ivars<" + v + ">(c,made,\"" + v + "\"," + v + "_at);", loc);
            text(out, "}", loc);
            text(out, "static __ftl_definition " + id + "_d(\"" + h.cls + "\",\"" + c.super + "\"," + id + "," + id + "_v);", loc);
        } else {
            text(out, "static __ftl_definition " + id + "_d(\"" + h.cls + "\",nullptr," + id + ",nullptr);", loc);
        }
        i = end + 2;
    }
    // In an @implementation, whose text after its head starts at `body`: a method is where a declaration would be.
    bool defines_method(usize i, usize body) const {
        return (t[i].kind == Tok::Minus || t[i].kind == Tok::Plus) && (t[i + 1].kind == Tok::LParen || word(t[i + 1]))
            && (i == body || t[i - 1].kind == Tok::RBrace || t[i - 1].kind == Tok::Semi);
    }
    bool starts_method(usize i) const {
        return (t[i].kind == Tok::Minus || t[i].kind == Tok::Plus) && (t[i + 1].kind == Tok::LParen || word(t[i + 1]))
            && (t[i - 1].kind == Tok::RBrace || t[i - 1].kind == Tok::Semi || t[i - 1].kind == Tok::Ident
                || t[i - 1].kind == Tok::RParen || t[i - 1].kind == Tok::Gt);
    }

    // ---- the structures
    // A member that sends a message. kind: 'm', 'c' (class method), 's' and 'S' (to super).
    static bool stat_of(char kind) { return kind == 'c' || kind == 'S'; }
    bool object_result(const Toks& r) const {
        if (r.empty()) return false;
        usize i = 0;
        while (i < r.size() && r[i].kind == Tok::KwConst) ++i;
        if (i == r.size() || !object_name(r[i])) return false;
        usize stars = 0;
        for (const Token& k : r) stars += k.kind == Tok::Star;
        return name(r[i]) == "id" ? !stars : r.back().kind == Tok::Star && r[r.size() - 2].kind != Tok::Star;
    }
    // The methods of a member name, in every class.
    UnorderedMap<String, Vec<const Method*>> by_name;
    const Vec<const Method*>& named(const String& as) {
        static const Vec<const Method*> none;
        if (by_name.empty())
            for (const String& n : order)
                for (const Method& m : classes[n].methods) by_name[m.as].push_back(&m);
        auto it = by_name.find(as);
        return it == by_name.end() ? none : it->second;
    }
    // The member names a class has: its own and its protocols', and with `all` those it inherits.
    void members_of(const String& cls, bool all, StringSet& out, StringSet& seen) const {
        for (String n = cls; !n.empty();) {
            auto it = classes.find(n);
            if (it == classes.end() || !seen.insert(n).second) return;
            for (const Method& m : it->second.methods) out.insert((m.cls ? "c_" : "m_") + m.as);
            for (const String& p : it->second.protocols) members_of("<" + p + ">", all, out, seen);
            if (!all) return;
            n = it->second.super;
        }
    }
    static bool same_type(const Toks& a, const Toks& b) {
        if (a.size() != b.size()) return false;
        for (usize k = 0; k < a.size(); ++k)
            if (a[k].kind != b[k].kind || (a[k].kind == Tok::Ident && a[k].sym != b[k].sym)) return false;
        return true;
    }
    // The same method declared elsewhere, first: a file before this one may send it.
    UnorderedMap<String, Vec<const Method*>> by_selector;
    const Method& earliest(const Method& m) {
        if (by_selector.empty())
            for (const String& n : order)
                for (const Method& x : classes[n].methods) by_selector[x.sel].push_back(&x);
        const Method* best = &m;
        for (const Method* x : by_selector[m.sel]) {
            bool ok = x->at < best->at && x->cls == m.cls && x->variadic == m.variadic && x->related == m.related && x->params.size() == m.params.size() && same_type(x->ret, m.ret);
            for (usize k = 0; ok && k < m.params.size(); ++k) ok = same_type(x->params[k].type, m.params[k].type);
            if (ok) best = x;
        }
        return *best;
    }
    void sender(Toks& out, const Method& given, const String& cls, char kind, bool on_class = false) {
        if (given.ret.empty()) return;
        const Method& m = !given.variadic && later_types(given) ? earliest(given) : given;
        SrcLoc loc = m.ret[0].loc();
        auto type_of = [&](Toks& to, const Toks& ty) {
            if (ty.size() == 1 && name(ty[0]) == "instancetype") text(to, cls + "*", loc);
            else put(to, counted(ty, false));
        };
        int gives = lex_options.arc ? family(m.sel, stat_of(kind)) : 0;
        if (gives && !(m.related || object_result(m.ret))) gives = 0;
        auto result = [&](Toks& to) {
            if (!gives) return type_of(to, m.ret);
            if (m.related) text(to, "__ftl_strong<" + cls + ">", loc);
            else put(to, counted(m.ret, true));
        };
        bool sup = kind == 's' || kind == 'S', stat = kind == 'c' || kind == 'S';
        if (!m.variadic && later_types(m)) {
            // Its types come after the structure: what sends it is a template, defined where the method is.
            String n = "__ftl_late_" + std::to_string(++unique), given = stat ? "(void*)c__" : "(void*)this";
            text(fwd, "template<class> struct " + n + ";", common);
            text(out, "template<class... A__> " + String(stat ? "static " : "") + "decltype(auto) " + (kind == 'm' ? "m_" : kind == 'c' ? "c_" : kind == 's' ? "s_" : "cs_") + m.as + "("
                          + (stat ? "Class c__," : "") + (sup ? "Class u__," : "") + "A__&&... a__)" + (stat ? "" : "const") + "{return " + n + "<__ftl_first<A__...>>::go(" + given
                          + (sup ? ",u__" : "") + ",static_cast<A__&&>(a__)...);}", loc);
            Toks to;
            text(to, "template<class> struct " + n + "{static __ftl_t<", common);
            result(to);
            text(to, "> go(void* t__" + String(sup ? ",Class u__" : ""), common);
            for (usize k = 0; k < m.params.size(); ++k) {
                text(to, ",__ftl_t<", common);
                type_of(to, m.params[k].type);
                text(to, "> a" + std::to_string(k), common);
            }
            text(to, "){", common);
            body(to, m, type_of, sup, "t__", common, gives, result);
            text(to, "};", common);
            late_defs.push_back({m.at, std::move(to)});
            return;
        }
        if (m.variadic) text(out, "template<class... V__>", loc);
        text(out, stat ? "static __ftl_t<" : "__ftl_t<", loc);
        result(out);
        text(out, ">" + String(kind == 'm' ? "m_" : kind == 'c' ? "c_" : kind == 's' ? "s_" : "cs_") + m.as + "(", loc);
        if (stat) text(out, "Class c__", loc);
        if (sup) text(out, stat ? ",Class u__" : "Class u__", loc);
        for (usize k = 0; k < m.params.size(); ++k) {
            text(out, k || stat || sup ? ",__ftl_t<" : "__ftl_t<", loc);
            type_of(out, m.params[k].type);
            text(out, "> a" + std::to_string(k), loc);
        }
        if (m.variadic) text(out, m.params.empty() ? "V__... v__" : ",V__... v__", loc);
        text(out, stat ? "){" : ")const{", loc);
        body(out, m, type_of, sup, stat ? "(void*)c__" : "(void*)this", loc, gives, result);
        (void)on_class;
    }
    Toks fwd;                                // declarations of the templates of late methods
    struct Late {
        usize at;
        Toks code;
    };
    Vec<Late> late_defs;
    UnorderedMap<u32, usize> first_at;       // where each name first appears
    usize own_at = 0;
    SrcLoc common;                           // in the header every file reads: what is generated there is seen by all
    bool later_types(const Method& m) const {
        auto any = [&](const Toks& ty) {
            for (const Token& k : ty)
                if (k.kind == Tok::ColonColon && (&k == &ty[0] || name((&k)[-1]) != "std")) return true;
                else if (k.kind == Tok::Ident)
                    if (auto f = first_at.find(k.sym); f != first_at.end() && f->second > own_at && !classes.contains(String(name(k)))) return true;
            return false;
        };
        for (const Param& p : m.params)
            if (any(p.type)) return true;
        return any(m.ret);
    }
    void body(Toks& out, const Method& m, auto& type_of, bool sup, const String& recv, SrcLoc loc, int gives, auto& result) {
        if (gives == 2) text(out, "objc_retain((id)" + recv + ");", loc);
        if (sup) text(out, "__ftl_super u{" + recv + ",u__};", loc);
        text(out, "return ", loc);
        if (gives) {
            text(out, "__ftl_got<", loc);
            result(out);
            text(out, ">(", loc);
        }
        text(out, String(m.variadic ? sup ? "__ftl_msgsuperv" : "__ftl_msgsendv" : sup ? "__ftl_sendsuper" : "__ftl_send") + "<__ftl_t<", loc);
        type_of(out, m.ret);
        text(out, ">", loc);
        for (const Param& p : m.params) {
            text(out, ",__ftl_p<", loc);
            type_of(out, p.type);
            text(out, ">", loc);
        }
        if (m.variadic) text(out, ",__ftl_va*,__ftl_promoted<V__>...", loc);
        text(out, ">(" + (sup ? String("&u") : recv) + ",__sel_" + member(m.sel) + "()", loc);
        selectors[m.sel] = member(m.sel);
        for (usize k = 0; k < m.params.size(); ++k) text(out, ",a" + std::to_string(k), loc);
        if (m.variadic) text(out, ",nullptr,v__...", loc);
        text(out, gives ? "));}" : ");}", loc);
    }
    const Method* find(const String& cls, const String& as, bool cls_m, int depth = 0) const {
        for (String n = cls; depth < 40 && !n.empty(); ++depth) {
            auto it = classes.find(n);
            if (it == classes.end()) return nullptr;
            for (const Method& m : it->second.methods)
                if (m.cls == cls_m && m.as == as) return &m;
            for (const String& p : it->second.protocols)
                if (const Method* m = depth < 30 ? find("<" + p + ">", as, cls_m, depth + 5) : nullptr) return m;
            if (it->second.super.empty()) break;
            n = it->second.super;
        }
        return nullptr;
    }
    void structure(Toks& out, const String& cls, SrcLoc loc) {
        Class& c = classes[cls];
        if (c.emitted) return;
        c.emitted = true;
        bool protocol = c.protocol;
        if (!protocol && !c.super.empty()) structure(out, c.super, loc);
        String n = protocol ? "__P_" + cls.substr(1, cls.size() - 2) : cls;
        text(out, "struct " + n + (protocol || c.super.empty() ? "" : ":" + c.super) + "{", loc);
        bool mine = protocol || c.defined || names.contains(cls);
        auto give = [&](const String& u, bool to_super) {
            bool cm = u[0] == 'c';
            String as = u.substr(2);
            const Method* m = nullptr;
            const Method* all = find(cls, as, cm);
            if (!all && protocol) all = find("NSObject", as, cm);
            if (!all) return;
            for (const Method& o : c.methods)
                if (o.cls == cm && o.as == as) m = &o;
            if (!m)
                for (const String& p : c.protocols)
                    if (!m) m = find("<" + p + ">", as, cm, 5);
            if (!m && (protocol || (mine && all->related) || to_super)) m = all;
            if (!m && c.super.empty()) m = all;
            if (m) sender(out, *m, n, to_super ? cm ? 'S' : 's' : cm ? 'c' : 'm');
        };
        StringSet has, seen;
        members_of(cls, protocol || mine || c.super.empty(), has, seen);
        if (protocol) members_of("NSObject", true, has, seen);
        for (const String& u : has)
            if (used.contains(u)) give(u, false);
        if (c.defined)
            for (const String& u : super_used) {
                // Sent from this class to the superclass's method.
                bool cm = u[0] == 'c';
                if (const Method* m = find(c.super.empty() ? cls : c.super, u.substr(2), cm)) sender(out, *m, n, cm ? 'S' : 's');
                else if (const Method* o = find(cls, u.substr(2), cm)) sender(out, *o, n, cm ? 'S' : 's');
            }
        for (const String& v : ivar_names)
            if (has_ivar(cls, v)) text(out, "auto& __i_" + v + "()const{return __iv_" + v + "((" + cls + "*)this);}", loc);
        text(out, "};", loc);
    }
    bool has_ivar(const String& cls, const String& v) const {
        auto it = classes.find(cls);
        return it != classes.end() && it->second.ivars.contains(v);
    }
    // id and Class receive anything: the first method of each name.
    void any_receiver(Toks& out, SrcLoc loc) {
        for (bool is_class : {false, true}) {
            text(out, is_class ? "struct objc_class{" : "struct objc_object{", loc);
            for (const String& u : used) {
                if (u[0] != 'm') continue;
                String as = u.substr(2);
                if (named(as).empty()) continue;
                const Method* m = find("NSObject", as, is_class);
                if (!m && is_class) m = find("NSObject", as, false);
                for (int pass = is_class ? 0 : 2; pass < 4 && !m; ++pass)       // the program's own classes before the system's
                    for (const Method* o : named(as))
                        if (!m && o->cls == (pass < 2) && in_system(t[o->at].loc().line) == bool(pass & 1)) m = o;
                if (m) sender(out, *m, "objc_object", 'm');
            }
            text(out, "};", loc);
        }
    }

    // The variables of the system's headers: they are in its libraries, found by name.
    UnorderedMap<u32, usize> host_data;      // name -> where its declaration ends
    UnorderedSet<u32> host_used;
    UnorderedSet<usize> host_declares;       // where they are declared
    Vec<u32> host_order;
    void find_host_data() {
        for (usize i = from; i + 1 < t.size(); ++i) {
            if (t[i].kind != Tok::KwExtern || (t[i + 1].kind == Tok::StrLit && t[i + 2].kind == Tok::LBrace) || !diag_line_in_system_header(t[i].loc().line)) continue;
            usize last = 0, j = i + 1;
            for (; t[j].kind != Tok::Semi && t[j].kind != Tok::Eof; ++j) {
                if (t[j].kind == Tok::Ident && name(t[j]).starts_with("__attribute") && t[j + 1].kind == Tok::LParen) j = close(j + 1);
                else if (t[j].kind == Tok::Lt) j = angle(j) - 1;
                else if (t[j].kind == Tok::LParen || t[j].kind == Tok::LBrace || t[j].kind == Tok::Assign || is(j, "@")) break;
                else if (t[j].kind == Tok::Ident) last = j;
            }
            if (t[j].kind == Tok::Semi && last) {
                if (std::getenv("FTL_OBJC_DATA")) {
                    String w;
                    for (usize k = i; k <= j; ++k) w += spell_token(lx, t[k]) + " ";
                    std::fprintf(stderr, "data %s: %s\n", String(name(t[last])).c_str(), w.c_str());
                }
                host_data.emplace(t[last].sym, j), host_declares.insert(last); }
            else i = j - 1;
        }
        // A name the program declares for itself: `double pi = …`.
        if (!host_data.empty())
            for (usize i = own_at + 1; i + 1 < t.size(); ++i) {
                if (t[i].kind != Tok::Ident || !host_data.contains(t[i].sym) || in_system(t[i].loc().line)) continue;
                Tok a = t[i - 1].kind, z = t[i + 1].kind;
                bool typed = (a == Tok::Ident && name(t[i - 1]) != "in") || a == Tok::KwDouble || a == Tok::KwFloat || a == Tok::KwInt || a == Tok::KwLong || a == Tok::KwBool || a == Tok::KwAuto || a == Tok::KwChar;
                typed |= (a == Tok::Star || a == Tok::Amp) && z == Tok::Assign;
                if (typed && (z == Tok::Assign || z == Tok::Semi || z == Tok::LBrace || z == Tok::Comma || z == Tok::RParen || z == Tok::Colon)) host_data.erase(t[i].sym);
            }
    }

    bool in_system(u32 line) {
        if (line != system_line) system_line = line, system_yes = diag_line_in_system_header(line);
        return system_yes;
    }
    u32 system_line = ~0u;
    bool system_yes = false;

    // The `x` of `++a.x`, whose operand starts at i, or 0.
    usize stepped(usize i) const {
        usize last = 0;
        if (t[i].kind == Tok::LParen) {
            usize e = close(i);
            last = t[e - 1].kind == Tok::Ident && t[e - 2].kind == Tok::Dot ? e - 1 : 0;
            i = e + 1;
        } else if (t[i].kind == Tok::LBrack) {
            i = close(i) + 1;
        } else if (word(t[i])) {
            ++i;
        } else {
            return 0;
        }
        for (;; ++i) {
            Tok k = t[i].kind;
            if ((k == Tok::Dot || k == Tok::Arrow) && word(t[i + 1])) last = k == Tok::Dot ? i + 1 : 0, ++i;
            else if (k == Tok::LBrack || k == Tok::LParen) last = 0, i = close(i);
            else return last;
        }
    }

    // ---- the program
    void run() {
        bool any = false;
        for (usize i = from; i < t.size() && !any; ++i) any = is(i, "@");
        if (!any) return;
        collect();
        for (usize i = from; i + 1 < t.size() && !own_at; ++i)
            if (is(i, "__ftl_prelude_end")) own_at = i;
        find_host_data();
        if (lex_options.arc) find_object_typedefs();
        for (const char* n : {"objectAtIndexedSubscript:", "objectForKeyedSubscript:", "setObject:atIndexedSubscript:", "setObject:forKeyedSubscript:"})
            used.insert("m_" + member(n));
        for (const String& n : order) objc_types.insert(interner().intern(classes[n].protocol ? "__P_" + n.substr(1, n.size() - 2) : n));
        for (const char* n : {"objc_object", "objc_class", "__ftl_blk"}) objc_types.insert(interner().intern(n));
        // Where the first message is sent: every structure is defined before it.
        UnorderedSet<u32> prop_names;
        for (auto& [n, c] : classes)
            for (const Property& p : c.props) prop_names.insert(interner().intern(p.name));
        usize first = t.size() - 1, own = from;
        while (own + 1 < t.size() && !is(own, "__ftl_prelude_end")) ++own;
        if (own + 1 == t.size()) own = from;
        own_at = own;
        common = own > from ? t[own].loc() : t[first].loc();
        usize system_end = own;
        for (usize i = own; i < t.size() && system_end == own; ++i)
            if (is(i, "__ftl_system_end")) system_end = i;
        bool marked = system_end != own;
        if (marked) common = t[system_end].loc();
        else for (usize i = t.size() - 1; i > own; --i)
            if (in_system(t[i].loc().line)) {
                system_end = i;
                break;
            }
        {
            usize start = from;
            int d = 0;
            for (usize i = from; i + 1 < t.size(); ++i) {
                if (marked && i > system_end) {
                    first = i + 1;       // after its `;`
                    break;
                }
                if (!d && i > from && (t[i - 1].kind == Tok::Semi || t[i - 1].kind == Tok::RBrace) && t[i].kind != Tok::Semi) start = i;
                if (is(i, "@")) {
                    StringView w = name(t[i + 1]);
                    if (w == "interface" || (w == "protocol" && t[i + 2].kind == Tok::Ident && t[i + 3].kind != Tok::Semi && t[i + 3].kind != Tok::Comma)) {
                        while (!at(i, "end")) ++i;
                        ++i;
                        start = i + 1;
                        continue;
                    }
                    if (w == "class" || w == "protocol") {
                        while (t[i].kind != Tok::Semi) ++i;
                        start = i + 1;
                        continue;
                    }
                    first = start;
                    break;
                }
                if (d && written_in(t[i].loc().line) != 'c' && ((t[i].kind == Tok::LBrack && message(i))
                          || (i > system_end && t[i].kind == Tok::Dot && t[i + 1].kind == Tok::Ident && prop_names.contains(t[i + 1].sym) && !diag_line_in_system_header(t[i].loc().line)))) {
                    // A header's inline function waits for the structures.
                    bool wait = i < system_end;
                    usize e = start;
                    for (; e < i && t[e].kind != Tok::LBrace; ++e) wait |= t[e].kind == Tok::KwInline || is(e, "__inline") || is(e, "__inline__");
                    if (wait && e < i) {
                        i = close(e);
                        waiting.push_back({start, i + 1});
                        start = i + 1, d = 0;
                        continue;
                    }
                    first = start;
                    break;
                }
                if (is(i, "extern") || t[i].kind == Tok::KwExtern)
                    if (t[i + 1].kind == Tok::StrLit && t[i + 2].kind == Tok::LBrace) {
                        i += 2;
                        start = i + 1;
                        continue;
                    }
                d += nesting(t[i].kind);
                if (d < 0) d = 0;
            }
        }
        if (std::getenv("FTL_OBJC_FIRST")) error(t[first].loc(), "Objective-C: the structures go here");
        for (usize i = first; i < t.size(); ++i)
            if (t[i].kind == Tok::Ident && !in_system(t[i].loc().line)) names.insert(String(name(t[i])));
        // Properties read with a dot, and the instance variables of the classes the program defines or reaches into.
        for (usize i = from; i + 1 < t.size(); ++i)
            if ((t[i].kind == Tok::Dot || t[i].kind == Tok::Arrow) && word(t[i + 1]) && i >= first) {
                String n(name(t[i + 1]));
                used.insert("m_" + n);
                n[0] = char(toupper(n[0]));
                Tok a = t[i + 2].kind;
                if (is_assign_or_incdec(a)) used.insert("m_set" + n + "_");
            }
        for (usize i = first; i + 1 < t.size(); ++i)
            if ((t[i].kind == Tok::PlusPlus || t[i].kind == Tok::MinusMinus) && !operand_end(t[i - 1]))
                if (usize p = stepped(i + 1)) {
                    String n(name(t[p]));
                    n[0] = char(toupper(n[0]));
                    used.insert("m_set" + n + "_");
                }
        for (usize i = from; i + 1 < t.size(); ++i)
            if (at(i, "interface") || at(i, "implementation")) {
                Head h = head(i + 2);
                if (h.ivars && (classes[h.cls].defined || (i >= first && !diag_line_in_system_header(t[i].loc().line))))
                    for (const String& v : field_names(h.ivars + 1, close(h.ivars))) classes[h.cls].ivars.insert(v), ivar_names.insert(v);
                else if (h.ivars)
                    for (const String& v : field_names(h.ivars + 1, close(h.ivars)))
                        if (names.contains(v) && v.starts_with("_") && names.contains(h.cls)) classes[h.cls].ivars.insert(v), ivar_names.insert(v);
                if (at(i, "implementation") && !h.category)
                    for (const Property& p : classes[h.cls].props) {
                        ivar_names.insert("_" + p.name);
                    }
            }
        Toks rest;
        std::erase_if(waiting, [&](auto& w) { return w.first >= first; });
        struct Later {
            usize at;
            String cls;
            SrcLoc loc;
        };
        Vec<Later> later;
        StringSet placed;      // a header two programs read apart gives its classes once, where it is read first
        Vec<Pair<usize, usize>> marks;           // token -> place in rest
        auto section = [&](usize a, usize b, Toks& out) {
            Scope top;
            for (usize i = a; i < b;) {
                SrcLoc loc = t[i].loc();
                if (i >= first && (at(i, "interface") || at(i, "protocol") || at(i, "implementation"))) marks.push_back({i, out.size()});
                if (at(i, "interface")) {
                    Head h = head(i + 2);
                    text(out, "struct " + h.cls + ";", loc);
                    Class& c = classes[h.cls];
                    if (h.ivars && !c.ivars.empty()) {
                        Scope none;
                        ivars(out, h.cls, field_tokens(h.ivars + 1, close(h.ivars), none), field_names(h.ivars + 1, close(h.ivars)), loc, c.defined);
                    }
                    if (!h.category && placed.insert(h.cls).second && i >= first) later.push_back({out.size(), h.cls, loc});
                    Class none;
                    Vec<Pair<usize, usize>> others;
                    i = members(h.body, none, nullptr, &others);
                    Scope in;
                    in.generics = &h.generics;
                    for (auto [x, y] : others) code(x, y, out, in);
                } else if (at(i, "protocol") && t[i + 2].kind == Tok::Ident) {
                    if (t[i + 3].kind == Tok::Semi || t[i + 3].kind == Tok::Comma) {
                        for (i += 2; t[i].kind != Tok::Semi; ++i)
                            if (t[i].kind == Tok::Ident) text(out, "struct __P_" + String(name(t[i])) + ";", loc);
                    } else {
                        text(out, "struct __P_" + String(name(t[i + 2])) + ";", loc);
                        if (placed.insert("<" + String(name(t[i + 2])) + ">").second && i >= first) later.push_back({out.size(), "<" + String(name(t[i + 2])) + ">", loc});
                        if (t[i + 3].kind == Tok::Lt) i = angle(i + 3) - 2;
                        Class none;
                        Vec<Pair<usize, usize>> others;
                        i = members(i + 3, none, nullptr, &others) - 1;
                        Scope in;
                        for (auto [x, y] : others) code(x, y, out, in);
                    }
                    ++i;
                } else if (at(i, "implementation")) {
                    implementation(i, out);
                } else if (i + 2 < b && t[i].kind == Tok::KwStruct && (is(i + 1, "objc_object") || is(i + 1, "objc_class")) && t[i + 2].kind == Tok::LBrace) {
                    out.push_back(t[i]), out.push_back(t[i + 1]);
                    i = close(i + 2) + 1;
                } else {
                    i = one(i, b, out, top);
                }
            }
        };
        Toks before;
        usize done = from;
        for (auto [a, b] : waiting) section(done, a, before), done = b;
        section(done, first, before);
        for (auto [a, b] : waiting) section(a, b, rest);
        section(first, t.size() - 1, rest);
        // The structures, now that every message is known.
        SrcLoc loc = common;
        Toks defs, late;
        for (const Later& l : later) classes[l.cls].emitted = true;
        // The names that only the program's own files have.
        own_at = own;
        for (usize i = from; i < t.size(); ++i)
            if (t[i].kind == Tok::Ident && (i <= own || (i < first && in_system(t[i].loc().line)))) first_at.try_emplace(t[i].sym, 0);
        for (usize i = own + 1; i < t.size(); ++i)
            if (t[i].kind == Tok::Ident) first_at.try_emplace(t[i].sym, i);
        Vec<Pair<usize, Toks>> inserts;
        any_receiver(defs, loc);
        for (const String& n : order) structure(defs, n, loc);
        for (const Later& l : later) {
            classes[l.cls].emitted = false;
            Toks code;
            structure(code, l.cls, l.loc);
            inserts.push_back({l.at, std::move(code)});
        }
        for (Late& l : late_defs) {
            usize where = 0;
            for (auto [a, b] : marks)
                if (a <= l.at) where = b;
            Toks code;       // what comes before looks at where the next token is from
            text(code, ";", where < rest.size() ? rest[where].loc() : common);
            put(code, l.code);
            inserts.push_back({where, std::move(code)});
        }
        std::ranges::stable_sort(inserts, {}, [](const auto& p) { return p.first; });
        Toks pre;
        for (auto& [sel, as] : selectors)
            text(pre, "static SEL __sv_" + as + ";inline SEL __sel_" + as + "(){return __sv_" + as + "?__sv_" + as + ":__sv_" + as
                     + "=sel_registerName(\"" + sel + "\");}", loc);
        for (auto& [v, s] : string_list) text(pre, "static NSString* __ftl_s" + std::to_string(v) + ";", loc);
        Toks at;
        if (!host_order.empty()) text(at, "extern \"C\" void* __ftl_dlsym(void*,const char*);", loc);
        for (u32 n : host_order) {
            String s(interner().name(n));
            text(at, "inline void* __ftl_at_" + s + "(){static void* p=__ftl_dlsym((void*)-2,\"" + s + "\");return p;}", loc);
        }
        Toks all(t.begin(), t.begin() + isize(from));
        put(all, at);
        for (const String& n : order) {
            const Class& c = classes[n];
            text(all, "struct " + (c.protocol ? "__P_" + n.substr(1, n.size() - 2) : n) + ";", loc);
        }
        put(all, before);
        put(all, pre);
        put(all, fwd);
        put(all, defs);
        usize k = 0;
        for (auto& [where, code] : inserts) {
            all.insert(all.end(), rest.begin() + isize(k), rest.begin() + isize(where));
            put(all, code);
            k = where;
        }
        all.insert(all.end(), rest.begin() + isize(k), rest.end());
        all.push_back(t.back());
        t = std::move(all);
    }
};

}

void objc_rewrite(LexResult& lx, usize from) {
    ObjC(lx, from).run();
    if (std::getenv("FTL_OBJC_DUMP")) {
        String s;
        for (usize i = from; i < lx.tokens.size(); ++i) {
            const Token& k = lx.tokens[i];
            s += spell_token(lx, k) + (k.kind == Tok::Semi || k.kind == Tok::LBrace || k.kind == Tok::RBrace ? "\n" : " ");
        }
        std::fwrite(s.data(), 1, s.size(), stderr);
    }
}

}
