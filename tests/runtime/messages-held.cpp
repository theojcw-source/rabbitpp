// The address of objc_msgSend kept in a void*, an IMP, a structure or a number, and cast to the type of the method when it is called.
#include <cstdio>
typedef struct objc_object* id; typedef struct objc_selector* SEL; typedef void (*IMP)(void); typedef id (*OldIMP)(id, SEL, ...);
extern "C" { void objc_msgSend(void); id objc_getClass(const char*); SEL sel_registerName(const char*); }
typedef unsigned long (*T)(id, SEL);
static void* g = (void*)objc_msgSend; static IMP h = (IMP)objc_msgSend; static OldIMP w = (OldIMP)objc_msgSend;
static T typed = (T)objc_msgSend;
struct Table { void* any; IMP imp; unsigned long word; } table = {(void*)objc_msgSend, objc_msgSend, 0};
template <class R, class... A> R call(void* f, id o, const char* s, A... a) { return ((R (*)(id, SEL, A...))f)(o, sel_registerName(s), a...); }
int main(int c, char**) {
  id n = ((id (*)(id, SEL, const char*))objc_msgSend)(objc_getClass("NSString"), sel_registerName("stringWithUTF8String:"), "from C");
  SEL s = sel_registerName("length");
  void* local = c > 0 ? (void*)objc_msgSend : nullptr; table.word = (unsigned long)objc_msgSend;
  std::printf("%lu %lu %lu %lu %lu\n", ((T)objc_msgSend)(n, s), ((T)(void*)objc_msgSend)(n, s), ((T)(IMP)objc_msgSend)(n, s), ((T)g)(n, s), ((T)h)(n, s));
  std::printf("%lu %lu %lu %lu %lu %lu\n", ((T)w)(n, s), typed(n, s), ((T)local)(n, s), ((T)table.any)(n, s), ((T)table.imp)(n, s), ((T)table.word)(n, s));
  id d = ((id (*)(id, SEL, double))typed)(objc_getClass("NSNumber"), sel_registerName("numberWithDouble:"), 1.5);
  std::printf("%g %g %s\n", call<double>(g, d, "doubleValue"), call<float>(local, d, "floatValue"), call<const char*>(table.any, n, "UTF8String"));
}
