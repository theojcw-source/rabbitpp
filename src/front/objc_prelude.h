// MIT License, see LICENSE

// What the Objective-C read by objc.cpp calls. Included first in every Objective-C++ file.
#pragma once
#ifndef __cplusplus      // a C file of the program is C
#undef __OBJC__
#undef __OBJC2__
#undef __BLOCKS__
#else
#include <initializer_list>
#include <type_traits>
#include <utility>
#include <new>

typedef struct objc_class* Class;
typedef struct objc_object* id;
typedef struct objc_selector* SEL;
typedef void (*IMP)(void);
struct NSString;
struct NSArray;
struct NSDictionary;
struct NSNumber;

template <class T> using __ftl_t = T;
template <class T> using __ftl_p = std::conditional_t<std::is_reference_v<T>, T, std::decay_t<T>>;

extern "C" {
void* __ftl_host_address(void*);
Class objc_getClass(const char*);
Class objc_allocateClassPair(Class, const char*, unsigned long);
void objc_registerClassPair(Class);
bool class_addMethod(Class, SEL, IMP, const char*);
bool class_addIvar(Class, const char*, unsigned long, unsigned char, const char*);
bool class_addProtocol(Class, struct Protocol*);
Class object_getClass(id);
SEL sel_registerName(const char*);
void* objc_autoreleasePoolPush(void);
void objc_autoreleasePoolPop(void*);
int objc_sync_enter(id);
int objc_sync_exit(id);
id objc_retain(id);
void objc_release(id);
id objc_autorelease(id);
struct __CFString;
struct __CFAllocator;
const __CFString* CFStringCreateWithBytes(const __CFAllocator*, const unsigned char*, long, unsigned, unsigned char);
}

// Imported as objc_msgSend and objc_msgSendSuper2, whatever they are instantiated for.
struct __ftl_va;
struct __ftl_super {
    void* receiver;
    Class cls;
};
template <class R, class... A> R __ftl_msgsend(void*, SEL, A...);
template <class R, class... A> R __ftl_msgsendv(void*, SEL, A...);
template <class R, class... A> R __ftl_msgsuper(__ftl_super*, SEL, A...);
template <class R, class... A> R __ftl_msgsuperv(__ftl_super*, SEL, A...);
template <class T> struct __ftl_promote {
    using type = std::conditional_t<std::is_floating_point_v<T>, double,
                                    std::conditional_t<std::is_pointer_v<T>, T, std::conditional_t<std::is_signed_v<T>, long, unsigned long>>>;
};
template <> struct __ftl_promote<std::nullptr_t> { using type = void*; };
template <class T> using __ftl_promoted = typename __ftl_promote<std::decay_t<T>>::type;

// How a C++ value travels in a message: a reference as a pointer, a class that is not plain bytes by its address.
// ---- memory counted by the compiler (-fobjc-arc): `NSView* v` is written __ftl_strong<NSView> v
template <class T> struct __ftl_strong;
struct __ftl_any;
template <class T> struct __ftl_out {      // &x given as NSError**
    __ftl_strong<T>* s;
    mutable T* tmp = nullptr;
    mutable bool used = false;
    __ftl_out(__ftl_strong<T>* x) : s(x) {}
    // The variable itself is written, for what follows the call in the same expression to read it; what is
    // written there is not owned: the end of the expression retains it, and gives back what it replaced.
    operator T**() const { tmp = s->p, used = true; return &s->p; }
    operator __ftl_strong<T>*() const { return s; }
    ~__ftl_out() { if (used && tmp != s->p) objc_retain((id)s->p), objc_release((id)tmp); }
};
template <class T> struct __ftl_strong {
    T* p = nullptr;
    __ftl_strong() {}
    __ftl_strong(decltype(nullptr)) {}
    __ftl_strong(const __ftl_strong& o) noexcept : p(o.p) { objc_retain((id)p); }
    __ftl_strong(__ftl_strong&& o) noexcept : p(o.p) { o.p = nullptr; }
    template <class U> __ftl_strong(U* o) : p((T*)o) { objc_retain((id)p); }
    template <class U> __ftl_strong(const __ftl_strong<U>& o) : p((T*)o.p) { objc_retain((id)p); }
    template <class U> __ftl_strong(__ftl_strong<U>&& o) : p((T*)o.p) { o.p = nullptr; }
    __ftl_strong(const __ftl_any& o);
    ~__ftl_strong() { objc_release((id)p); }
    __ftl_strong& operator=(const __ftl_strong& o) noexcept { set__(o.p); return *this; }
    __ftl_strong& operator=(__ftl_strong&& o) noexcept {
        T* old = p;
        if (this != __builtin_addressof(o)) p = o.p, o.p = nullptr, objc_release((id)old);
        return *this;
    }
    __ftl_strong& operator=(decltype(nullptr)) { set__(nullptr); return *this; }
    void set__(T* o) {
        T* old = p;
        objc_retain((id)o);
        p = o;
        objc_release((id)old);
    }
    T* give__() { T* o = p; p = nullptr; return o; }
    T* operator->() const { return p; }
    operator T*() const& { return p; }
    operator T*() && { return (T*)objc_autorelease((id)give__()); }
    T* raw__() const& { return p; }
    T* raw__() && { return (T*)objc_autorelease((id)give__()); }
    __ftl_out<T> operator&() { return __ftl_out<T>(this); }
    template <class... A> decltype(auto) operator()(A&&... a) const {
        __ftl_strong keep(*this);
        return (*keep.p)(static_cast<A&&>(a)...);
    }
    static __ftl_strong adopt__(void* o) {
        __ftl_strong r;
        r.p = (T*)o;
        return r;
    }
};
template <class T> struct __ftl_transfer : __ftl_strong<T> {      // (__bridge_transfer T*)x
    template <class U> explicit __ftl_transfer(U* o) { this->p = (T*)o; }
};
inline const void* __ftl_kept(id o) { return (const void*)objc_retain(o); }      // CFBridgingRetain(x)
template <class R> struct __ftl_retained {                        // (__bridge_retained R)x
    R p;
    template <class U> explicit __ftl_retained(U* o) : p((R)objc_retain((id)o)) {}
    template <class U> explicit __ftl_retained(const __ftl_strong<U>& o) : p((R)objc_retain((id)o.p)) {}
    operator R() const { return p; }
};
extern "C" {
id objc_initWeak(id*, id);
id objc_storeWeak(id*, id);
id objc_loadWeakRetained(id*);
void objc_copyWeak(id*, id*);
void objc_destroyWeak(id*);
}
template <class T> struct __ftl_weak {
    mutable id slot = nullptr;
    __ftl_weak() {}
    __ftl_weak(decltype(nullptr)) {}
    __ftl_weak(const __ftl_weak& o) noexcept { objc_copyWeak(&slot, &o.slot); }
    template <class U> __ftl_weak(U* o) { objc_initWeak(&slot, (id)o); }
    template <class U> __ftl_weak(const __ftl_strong<U>& o) { objc_initWeak(&slot, (id)o.p); }
    ~__ftl_weak() { objc_destroyWeak(&slot); }
    __ftl_weak& operator=(const __ftl_weak& o) { return *this = o.get__(); }
    __ftl_weak& operator=(decltype(nullptr)) { objc_storeWeak(&slot, nullptr); return *this; }
    template <class U> __ftl_weak& operator=(U* o) { objc_storeWeak(&slot, (id)o); return *this; }
    template <class U> __ftl_weak& operator=(const __ftl_strong<U>& o) { objc_storeWeak(&slot, (id)o.p); return *this; }
    __ftl_strong<T> get__() const { return __ftl_strong<T>::adopt__(objc_loadWeakRetained(&slot)); }
    __ftl_strong<T> operator->() const { return get__(); }
    template <class U> operator __ftl_strong<U>() const { return __ftl_strong<U>(get__()); }
    operator T*() const { return get__().raw__(); }
    T* raw__() const { return get__().raw__(); }
};
template <class T> struct __ftl_unsafe {
    T* p = nullptr;
    __ftl_unsafe() {}
    __ftl_unsafe(decltype(nullptr)) {}
    template <class U> __ftl_unsafe(U* o) : p((T*)o) {}
    template <class U> __ftl_unsafe(const __ftl_strong<U>& o) : p((T*)o.p) {}
    T* operator->() const { return p; }
    operator T*() const { return p; }
    T* raw__() const { return p; }
};
template <class T> struct __ftl_raw_of { using type = T; };
template <class T> struct __ftl_raw_of<__ftl_strong<T>> { using type = T*; };
template <class T> using __ftl_rawt = typename __ftl_raw_of<T>::type;
template <class T> struct __ftl_promote<__ftl_strong<T>> { using type = T*; };
template <class T> struct __ftl_promote<__ftl_weak<T>> { using type = T*; };
// The families of methods that give what they return: 1 new, copy, alloc; 2 init, which takes its receiver.
template <int K> inline void __ftl_pre(void* o) { if constexpr (K == 2) objc_retain((id)o); }
template <class R, class T> R __ftl_got(T* o) { return R::adopt__((void*)o); }
template <class T> __ftl_strong<T> __ftl_given(T* o) { return __ftl_strong<T>::adopt__((void*)o); }
template <class T> T* __ftl_plain(__ftl_strong<T>&& o) { return o.give__(); }
template <class T> T* __ftl_plain(T* o) { return o; }
template <class T> __ftl_strong<T> __ftl_hold(T* o) { return __ftl_strong<T>(o); }
template <class T> __ftl_strong<T> __ftl_hold(const __ftl_strong<T>& o) { return o; }
template <class T> struct __ftl_pointee;
template <class T> struct __ftl_pointee<T*> { using type = T; };
template <class T> using __ftl_own = __ftl_strong<typename __ftl_pointee<T>::type>;

template <class> inline constexpr bool __ftl_templated = false;       // std::optional<T>, std::pair<A, B>…: FTLC's own
template <template <class...> class C, class... A> inline constexpr bool __ftl_templated<C<A...>> = true;
template <class T> struct __ftl_wire {
    static constexpr bool own = std::is_class_v<T> && (!std::is_trivially_copyable_v<T> || __ftl_templated<T>), plain = !own;
    using type = std::conditional_t<own, T*, T>;
    static type out(T& v) { if constexpr (own) return std::addressof(v); else return v; }
    static decltype(auto) in(type v) { if constexpr (own) return std::move(*v); else return T(v); }
    static T take(type v) {
        if constexpr (own) {
            if (!v) {
                if constexpr (std::is_default_constructible_v<T>) return T();
                else __builtin_trap();
            }
            struct Free { T* p; ~Free() { delete p; } } f{v};
            return T(std::move(*v));
        } else return v;
    }
};
template <> struct __ftl_wire<void> {
    static constexpr bool own = false, plain = true;
    using type = void;
};
template <class T> struct __ftl_wire<__ftl_strong<T>> {
    static constexpr bool own = false, plain = false;
    using type = T*;
    static T* out(const __ftl_strong<T>& v) { return v.p; }
    static __ftl_strong<T> in(T* v) { return __ftl_strong<T>(v); }
    static __ftl_strong<T> take(T* v) { return __ftl_strong<T>(v); }
};
template <class T> inline constexpr bool __ftl_counted = false;
template <class T> inline constexpr bool __ftl_counted<__ftl_strong<T>> = true;
template <class T> struct __ftl_wire<T&> {
    static constexpr bool own = false, plain = false;
    using type = T*;
    static T* out(T& v) { return std::addressof(v); }
    static T& in(T* v) { return *v; }
    static T& take(T* v) { return *v; }
};
template <class T> struct __ftl_wire<T&&> {
    static constexpr bool own = false, plain = false;
    using type = T*;
    static T* out(T& v) { return std::addressof(v); }
    static T&& in(T* v) { return std::move(*v); }
};
template <class T> using __ftl_w = typename __ftl_wire<T>::type;
template <class R, class... P> R __ftl_send(void* o, SEL s, std::remove_reference_t<P>&... a) {
    if constexpr (std::is_void_v<R>) __ftl_msgsend<void, __ftl_w<P>...>(o, s, __ftl_wire<P>::out(a)...);
    else return __ftl_wire<R>::take(__ftl_msgsend<__ftl_w<R>, __ftl_w<P>...>(o, s, __ftl_wire<P>::out(a)...));
}
template <class R, class... P> R __ftl_sendsuper(__ftl_super* o, SEL s, std::remove_reference_t<P>&... a) {
    if constexpr (std::is_void_v<R>) __ftl_msgsuper<void, __ftl_w<P>...>(o, s, __ftl_wire<P>::out(a)...);
    else return __ftl_wire<R>::take(__ftl_msgsuper<__ftl_w<R>, __ftl_w<P>...>(o, s, __ftl_wire<P>::out(a)...));
}
template <auto F, int K> struct __ftl_entry;
template <class R, class... A, R (*F)(A...), int K> struct __ftl_entry<F, K> {
    template <class S, class... X> static id first(S s, X...) { return (id)s; }

    static __ftl_w<R> call(__ftl_w<A>... a) {
        if constexpr (__ftl_counted<R>) {
            id self = first(a...);
            auto* o = R(F(__ftl_wire<A>::in(a)...)).give__();
            if constexpr (K == 2) objc_release(self);
            if constexpr (K) return o;
            else return (__ftl_w<R>)objc_autorelease((id)o);
        } else if constexpr (std::is_void_v<R>) F(__ftl_wire<A>::in(a)...);
        else if constexpr (std::is_reference_v<R>) return std::addressof(F(__ftl_wire<A>::in(a)...));
        else if constexpr (__ftl_wire<R>::own) return new R(F(__ftl_wire<A>::in(a)...));
        else return F(__ftl_wire<A>::in(a)...);
    }
};

// ---- errno, in Apple's numbers
#include <errno.h>
extern "C" int __ftl_errno_from_apple(int);
extern "C" int* __ftl_errno_apple(void);
#define errno (*__ftl_errno_apple())

// ---- classes
struct __ftl_definition {
    const char* name;
    const char* super;
    void (*methods)(Class);
    void (*ivars)(Class, bool);
    __ftl_definition* next;
    static inline __ftl_definition* waiting = nullptr;
    __ftl_definition(const char* n, const char* s, void (*m)(Class), void (*v)(Class, bool)) : name(n), super(s), methods(m), ivars(v), next(waiting) { waiting = this; }
};
inline bool __ftl_same(const char* a, const char* b) {
    while (*a && *a == *b) ++a, ++b;
    return *a == *b;
}
inline void __ftl_define(__ftl_definition* d) {
    if (!d->ivars) return;
    void (*ivars)(Class, bool) = d->ivars;
    d->ivars = nullptr;
    for (__ftl_definition* s = __ftl_definition::waiting; s; s = s->next)
        if (s->ivars && __ftl_same(s->name, d->super)) __ftl_define(s);
    Class c = objc_allocateClassPair((Class)objc_getClass(d->super), d->name, 0);
    ivars(c, false);
    d->methods(c);
    objc_registerClassPair(c);
    ivars(c, true);
}
inline void __ftl_define_all() {
    if (!__ftl_definition::waiting) return;
    for (__ftl_definition* d = __ftl_definition::waiting; d; d = d->next) __ftl_define(d);
    __ftl_definition* d = __ftl_definition::waiting;
    __ftl_definition::waiting = nullptr;
    for (; d; d = d->next)
        if (!d->super) d->methods((Class)objc_getClass(d->name));
}
inline Class __ftl_class(const char* n) {
    __ftl_define_all();
    return (Class)objc_getClass(n);
}
inline Class __ftl_meta(const char* n) { return object_getClass((id)__ftl_class(n)); }

template <class T> struct __ftl_encoded { static constexpr const char* v = sizeof(T) == 1 ? "c" : sizeof(T) == 2 ? "s" : sizeof(T) == 4 ? "i" : "q"; };
template <class T> struct __ftl_encoded<T*> { static constexpr const char* v = "^v"; };
template <> struct __ftl_encoded<void> { static constexpr const char* v = "v"; };
template <> struct __ftl_encoded<bool> { static constexpr const char* v = "B"; };
template <> struct __ftl_encoded<float> { static constexpr const char* v = "f"; };
template <> struct __ftl_encoded<double> { static constexpr const char* v = "d"; };
template <> struct __ftl_encoded<SEL> { static constexpr const char* v = ":"; };
template <> struct __ftl_encoded<Class> { static constexpr const char* v = "#"; };
template <> struct __ftl_encoded<id> { static constexpr const char* v = "@"; };
template <class T> const char* __ftl_encode() {
    if constexpr (std::is_class_v<T>) return sizeof(T) == 32 ? "{CGRect={CGPoint=dd}{CGSize=dd}}" : sizeof(T) == 16 ? "{CGSize=dd}" : "{?=q}";
    else if constexpr (std::is_pointer_v<T>) {
        if constexpr (__is_class(std::remove_pointer_t<T>)) return "@";
        else return __ftl_encoded<T>::v;
    } else return __ftl_encoded<T>::v;
}
template <auto F, int K, class R, class... A> void __ftl_method_of(Class c, bool on_class, const char* sel, R (*f)(A...)) {
    char types[512];
    char* to = types;
    for (const char* s : {__ftl_encode<__ftl_w<R>>(), __ftl_encode<__ftl_w<A>>()...})
        while (*s && to < types + 500) *to++ = *s++;
    *to = 0;
    if (on_class) c = object_getClass((id)c);
    class_addMethod(c, sel_registerName(sel), (IMP)[&] {
        if constexpr ((__ftl_wire<A>::plain && ...) && __ftl_wire<R>::plain) return __ftl_host_address((void*)f);
        else return __ftl_host_address((void*)&__ftl_entry<F, K>::call);
    }(), types);
}
template <auto F, int K = 0> void __ftl_method(Class c, bool on_class, const char* sel) { __ftl_method_of<F, K>(c, on_class, sel, F); }
struct Protocol;
extern "C" Protocol* objc_getProtocol(const char*);
inline void __ftl_adopt(Class c, const char* name) {
    if (auto* p = objc_getProtocol(name)) class_addProtocol(c, p);
}
extern "C" struct objc_ivar* class_getInstanceVariable(Class, const char*);
extern "C" long ivar_getOffset(struct objc_ivar*);
template <class T> void __ftl_ivars(Class c, bool made, const char* name, long& at) {
    if (made) at = ivar_getOffset(class_getInstanceVariable(c, name));
    else {
        unsigned char align = 0;
        while ((1ul << align) < alignof(T)) ++align;
        class_addIvar(c, name, sizeof(T), align, "?");
    }
}

// The C++ life of the instance variables: made with the object, unmade before the superclass's dealloc.
template <class T> void __ftl_make(id o, long at) { ::new ((void*)((char*)o + at)) T; }
template <class T> void __ftl_unmake(void* o, long at) {
    if constexpr (!std::is_trivially_destructible_v<T>) {
        T* v = (T*)((char*)o + at);
        v->~T();
        ::new ((void*)v) T;
    }
}

// ---- values
inline NSString* __ftl_string(NSString*& at, const char* s, long n) {
    if (!at) at = (NSString*)CFStringCreateWithBytes(nullptr, (const unsigned char*)s, n, 0x08000100, 0);
    return at;
}
struct __ftl_pool {
    void* p = objc_autoreleasePoolPush();
    ~__ftl_pool() { objc_autoreleasePoolPop(p); }
};

// ---- @try: the host's exceptions are caught where a setjmp was made. __ftl_personality, which the executable names
// in its __unwind_info, says that this frame takes them. The frames in between are left as longjmp leaves them.
extern "C" {
int setjmp(long*);
[[noreturn]] void longjmp(long*, int);
unsigned long _Unwind_GetGR(void*, int);
void _Unwind_SetGR(void*, int, unsigned long);
void _Unwind_SetIP(void*, unsigned long);
id objc_begin_catch(void*);
void objc_end_catch(void);
[[noreturn]] void objc_exception_throw(id);
}
struct __ftl_tried {
    long at[64];
    __ftl_tried* up;
    void* frame;
    id got = nullptr;
    static inline thread_local __ftl_tried* top = nullptr;
    explicit __ftl_tried(void* f) : up(top), frame(f) { top = this; }
    ~__ftl_tried() { if (top == this) top = up; }
    __ftl_strong<objc_object> take() { return __ftl_strong<objc_object>::adopt__(got); }
};
[[noreturn]] inline void __ftl_landing(void* e) {
    __ftl_tried* t = __ftl_tried::top;
    __ftl_tried::top = t->up;
    // The object lies after the unwinder's header; what objc_begin_catch gives is for the personality it knows.
    t->got = objc_retain(*(id*)((char*)e + 32));
    objc_begin_catch(e);
    objc_end_catch();
    longjmp(t->at, 1);
}
extern "C" [[gnu::used]] inline int __ftl_personality(int, int actions, unsigned long, void* e, void* context) {
    __ftl_tried* t = __ftl_tried::top;
    if (!t || (void*)_Unwind_GetGR(context, 29) != t->frame) return 8;      // go on
    if (actions & 1) return 6;                                             // found
    if (!(actions & 4)) return 8;
    _Unwind_SetGR(context, 0, (unsigned long)e);
    _Unwind_SetIP(context, (unsigned long)__ftl_host_address((void*)&__ftl_landing));
    return 7;
}
[[noreturn]] inline void __ftl_rethrow(const __ftl_strong<objc_object>& e) { objc_exception_throw((id)e.raw__()); }
extern "C" Class class_getSuperclass(Class);
inline bool __ftl_is(id o, const char* name) {
    Class want = objc_getClass(name);
    for (Class c = o ? object_getClass(o) : nullptr; c; c = class_getSuperclass(c))
        if (c == want) return true;
    return false;
}
template <class F> struct __ftl_finally_of {
    F f;
    bool ran = false;
    void run() { if (!ran) ran = true, f(); }
    ~__ftl_finally_of() { run(); }
};
template <class F> __ftl_finally_of<F> __ftl_finally(F f) { return {f}; }
struct __ftl_sync {
    id o;
    template <class T> explicit __ftl_sync(const T& x) : o((id)x) { objc_sync_enter(o); }
    ~__ftl_sync() { objc_sync_exit(o); }
};
inline void* __ftl_block_copy(void* o) { return __ftl_msgsend<id>(o, sel_registerName("copy")); }
template <class T> __ftl_strong<T> __ftl_copy(const __ftl_strong<T>& o) { return __ftl_strong<T>::adopt__(o.p ? __ftl_msgsend<id>((void*)o.p, sel_registerName("copy")) : nullptr); }
template <class T> T* __ftl_copy(T* o) { return o ? (T*)__ftl_msgsend<id>((void*)o, sel_registerName("copy")) : nullptr; }
template <class... T> NSArray* __ftl_array(T... x) {
    id v[sizeof...(T) + 1] = {(id)x...};
    return (NSArray*)__ftl_msgsend<id, id*, unsigned long>((void*)__ftl_class("NSArray"), sel_registerName("arrayWithObjects:count:"), v, sizeof...(T));
}
template <class... T> NSDictionary* __ftl_dictionary(T... x) {
    id v[sizeof...(T) + 1] = {(id)x...};
    constexpr unsigned long n = sizeof...(T) / 2;
    id keys[n + 1], values[n + 1];
    for (unsigned long k = 0; k < n; ++k) keys[k] = v[2 * k], values[k] = v[2 * k + 1];
    return (NSDictionary*)__ftl_msgsend<id, id*, id*, unsigned long>((void*)__ftl_class("NSDictionary"), sel_registerName("dictionaryWithObjects:forKeys:count:"), values, keys, n);
}
template <class T> std::conditional_t<std::is_same_v<T, const char*> || std::is_same_v<T, char*>, NSString, NSNumber>* __ftl_number(T x) {
    void* c = (void*)__ftl_class("NSNumber");
    if constexpr (std::is_same_v<T, const char*> || std::is_same_v<T, char*>)
        return (NSString*)__ftl_msgsend<id, const char*>((void*)__ftl_class("NSString"), sel_registerName("stringWithUTF8String:"), x);
    else if constexpr (std::is_same_v<T, bool>) return (NSNumber*)__ftl_msgsend<id, bool>(c, sel_registerName("numberWithBool:"), x);
    else if constexpr (std::is_same_v<T, float>) return (NSNumber*)__ftl_msgsend<id, float>(c, sel_registerName("numberWithFloat:"), x);
    else if constexpr (std::is_floating_point_v<T>) return (NSNumber*)__ftl_msgsend<id, double>(c, sel_registerName("numberWithDouble:"), x);
    else if constexpr (std::is_same_v<T, int>) return (NSNumber*)__ftl_msgsend<id, int>(c, sel_registerName("numberWithInt:"), x);
    else if constexpr (std::is_signed_v<T>) return (NSNumber*)__ftl_msgsend<id, long>(c, sel_registerName("numberWithLong:"), (long)x);
    else return (NSNumber*)__ftl_msgsend<id, unsigned long>(c, sel_registerName("numberWithUnsignedLong:"), (unsigned long)x);
}

// ---- for (T x in c)
struct __ftl_any {
    id o;
    template <class T> operator T*() const { return (T*)o; }
};
template <class T> __ftl_strong<T>::__ftl_strong(const __ftl_any& o) : p((T*)o.o) { objc_retain((id)p); }
struct __ftl_enumeration {
    unsigned long state = 0;
    id* items = nullptr;
    unsigned long* mutations = nullptr;
    unsigned long extra[5] = {};
};
struct __ftl_each {
    void* c;
    __ftl_enumeration s;
    id room[16];
    unsigned long n = 0, k = 0;
    template <class T> explicit __ftl_each(T* x) : c((void*)x) {}
    template <class T> explicit __ftl_each(const __ftl_strong<T>& x) : c((void*)x.p) {}
    void more() {
        k = 0;
        n = c ? __ftl_msgsend<unsigned long, __ftl_enumeration*, id*, unsigned long>(c, sel_registerName("countByEnumeratingWithState:objects:count:"), &s, room, 16) : 0;
    }
    struct end_t {};
    struct iterator {
        __ftl_each* e;
        __ftl_any operator*() const { return {e->s.items[e->k]}; }
        iterator& operator++() {
            if (++e->k == e->n) e->more();
            return *this;
        }
        bool operator!=(end_t) const { return e->k < e->n; }
    };
    iterator begin() { more(); return {this}; }
    end_t end() const { return {}; }
};

// ---- blocks: always made in the heap, as Block_copy leaves them
struct __ftl_block_layout {
    void* isa;
    int flags, reserved;
    void* invoke;
    struct descriptor {
        unsigned long reserved, size;
        void* copy;
        void* dispose;
    }* d;
};
template <class...> struct __ftl_first_of { using type = int; };
template <class A, class... B> struct __ftl_first_of<A, B...> { using type = A; };
template <class... A> using __ftl_first = typename __ftl_first_of<A...>::type;
template <class F> struct __ftl_blk;
inline void* __ftl_block_copy(void*);
template <class R, class... A> struct __ftl_blk<R(A...)> : __ftl_block_layout {
    __ftl_blk* m_copy() const { return (__ftl_blk*)__ftl_block_copy((void*)this); }
    using result = R;
    R operator()(A... a) const {
        auto* go = (__ftl_w<R> (*)(const void*, __ftl_w<A>...))this->invoke;
        if constexpr (std::is_void_v<R>) go(this, __ftl_wire<A>::out(a)...);
        else return __ftl_wire<R>::take(go(this, __ftl_wire<A>::out(a)...));
    }
};
extern "C" void* __ftl_dlsym(void*, const char*);
// The system frees blocks: they come from its malloc, not from the program's.
inline void* __ftl_host_malloc(unsigned long n) {
    static void* (*f)(unsigned long) = (void* (*)(unsigned long))__ftl_dlsym((void*)-2, "malloc");
    return f(n);
}
inline void* __ftl_block_class() {
    static void* c = nullptr;
    return c ? c : c = __ftl_dlsym((void*)-2, "_NSConcreteMallocBlock");
}
template <class F> struct __ftl_block_of : __ftl_block_layout {
    F f;
    template <class R, class... A> static __ftl_w<R> call(__ftl_block_of* b, __ftl_w<A>... a) {
        if constexpr (__ftl_counted<R>) return R(b->f(__ftl_wire<A>::in(a)...)).raw__();
        else if constexpr (std::is_void_v<R>) b->f(__ftl_wire<A>::in(a)...);
        else if constexpr (std::is_reference_v<R>) return std::addressof(b->f(__ftl_wire<A>::in(a)...));
        else if constexpr (__ftl_wire<R>::own) return new R(b->f(__ftl_wire<A>::in(a)...));
        else return b->f(__ftl_wire<A>::in(a)...);
    }
    static void copy(void*, const void*) {}
    static void dispose(__ftl_block_of* b) { b->f.~F(); }
    static inline descriptor about{0, 0, nullptr, nullptr};
};
template <class R, class F, class... A> __ftl_blk<R(A...)>* __ftl_block_make(F&& f, R (std::decay_t<F>::*)(A...) const) {
    using B = __ftl_block_of<std::decay_t<F>>;
    void* m = __ftl_host_malloc(sizeof(B));
    B* b = new (m) B{{__ftl_block_class(), (1 << 24) | (1 << 25) | 2, 0, __ftl_host_address((void*)&B::template call<R, A...>), &B::about}, std::forward<F>(f)};
    if (!B::about.size) B::about = {0, sizeof(B), __ftl_host_address((void*)&B::copy), __ftl_host_address((void*)&B::dispose)};
    return (__ftl_blk<R(A...)>*)b;
}
template <class F> auto __ftl_block(F f) {
    auto* b = __ftl_block_make(std::move(f), &F::operator());
#ifdef __FTL_ARC
    return __ftl_strong<std::remove_pointer_t<decltype(b)>>::adopt__(b);
#else
    return b;
#endif
}
template <class T> struct __ftl_shared {
    T* p;
    long* n;
    __ftl_shared(T&& v) : p(new T(std::move(v))), n(new long(1)) {}
    __ftl_shared(const __ftl_shared& o) : p(o.p), n(o.n) { __atomic_fetch_add(n, 1, __ATOMIC_RELAXED); }
    ~__ftl_shared() {
        if (__atomic_fetch_sub(n, 1, __ATOMIC_ACQ_REL) == 1) delete p, delete n;
    }
};
template <class T> __ftl_shared<T> __ftl_boxed(T& v) { return {std::move(v)}; }
template <class T> using __ftl_bare = std::remove_cv_t<std::remove_reference_t<T>>;
template <class A, class... B> struct __ftl_last { using type = typename __ftl_last<B...>::type; };
template <class A> struct __ftl_last<A> { using type = A; };
template <class T> struct __ftl_owned { using type = T; };
template <class T> struct __ftl_owned<T*> { using type = __ftl_strong<T>; };
// NSArray<T>, NSDictionary<K, V>: what they give is a T, a V.
template <class C, class... E> struct __ftl_of : C {
    using last__ = typename __ftl_last<E...>::type;
#ifdef __FTL_ARC
    using give__ = typename __ftl_owned<last__>::type;
#else
    using give__ = last__;
#endif
    give__ m_objectAtIndexedSubscript_(unsigned long i) const { return (give__)C::m_objectAtIndexedSubscript_(i); }
    give__ m_objectAtIndex_(unsigned long i) const { return (give__)C::m_objectAtIndex_(i); }
    give__ m_objectForKeyedSubscript_(id k) const { return (give__)C::m_objectForKeyedSubscript_(k); }
    give__ m_objectForKey_(id k) const { return (give__)C::m_objectForKey_(k); }
    give__ m_firstObject() const { return (give__)C::m_firstObject(); }
    give__ m_lastObject() const { return (give__)C::m_lastObject(); }
    give__ m_anyObject() const { return (give__)C::m_anyObject(); }
};
struct __ftl_prelude_end;
#endif
