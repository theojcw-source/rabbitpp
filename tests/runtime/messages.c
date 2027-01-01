// Objective-C's objects from plain C: a class made at run time, and messages sent through objc_msgSend cast to each type.
#include <stdio.h>
typedef struct objc_object* id;
typedef struct objc_class* Class;
typedef struct objc_selector* SEL;
typedef struct objc_method* Method;
typedef void (*IMP)(void);
typedef struct { double x, y, w, h; } Rect4;
typedef struct { double a[6]; } Big;
typedef struct { long at, size; } Range2;
struct objc_super { id receiver; Class super_class; };
typedef const struct __CFArray* CFArrayRef;
#ifdef __cplusplus
extern "C" {
#endif
void objc_msgSend(void);
void objc_msgSendSuper(void);
Class objc_getClass(const char*);
SEL sel_registerName(const char*);
Class objc_allocateClassPair(Class, const char*, unsigned long);
void objc_registerClassPair(Class);
signed char class_addMethod(Class, SEL, IMP, const char*);
Method class_getInstanceMethod(Class, SEL);
IMP method_getImplementation(Method);
IMP method_setImplementation(Method, IMP);
void CFArrayApplyFunction(CFArrayRef, Range2, void (*)(const void*, void*), void*);
#ifdef __cplusplus
}
#endif
#define S(name) sel_registerName(name)

static double area(id self, SEL s, Rect4 r) { return r.w * r.h; }
static Rect4 grown(id self, SEL s, Rect4 r, int by) { Rect4 q = {r.x - by, r.y - by, r.w + 2 * by, r.h + 2 * by}; return q; }
static Big big(id self, SEL s, int n) { Big b; for (int i = 0; i < 6; i++) b.a[i] = n * i; return b; }
static Range2 range(id self, SEL s, Range2 r) { Range2 q = {r.size, r.at}; return q; }
static float half(id self, SEL s, float f) { return f / 2; }
static long many(id self, SEL s, long a, long b, long c, long d, long e, long f, long g, long h) { return a + 2 * b + 3 * c + 4 * d + 5 * e + 6 * f + 7 * g + 8 * h; }
static unsigned long hash(id self, SEL s) {
    struct objc_super up = {self, objc_getClass("NSObject")};
    return ((unsigned long (*)(struct objc_super*, SEL))objc_msgSendSuper)(&up, s) == (unsigned long)self ? 77 : 78;
}
static double twice(id self, SEL s, Rect4 r) { return 2 * r.w * r.h; }
static void each(const void* o, void* sum) { *(long*)sum += ((long (*)(id, SEL))objc_msgSend)((id)o, S("longValue")); }
static id (*const send)(id, SEL) = (id (*)(id, SEL))objc_msgSend;
static void* data = (void*)objc_msgSend;
static IMP code = (IMP)objc_msgSend;

int main(void) {
    Class k = objc_allocateClassPair(objc_getClass("NSObject"), "RabbitMessages", 0);
    class_addMethod(k, S("area:"), (IMP)area, "d@:{R=dddd}");
    class_addMethod(k, S("grown:by:"), (IMP)grown, "{R=dddd}@:{R=dddd}i");
    class_addMethod(k, S("big:"), (IMP)big, "{B=[6d]}@:i");
    class_addMethod(k, S("range:"), (IMP)range, "{Q=qq}@:{Q=qq}");
    class_addMethod(k, S("half:"), (IMP)half, "f@:f");
    class_addMethod(k, S("many::::::::"), (IMP)many, "q@:qqqqqqqq");
    class_addMethod(k, S("hash"), (IMP)hash, "Q@:");
    objc_registerClassPair(k);
    id o = send((id)k, S("new"));
    Rect4 r = {1, 2, 3, 4};
    printf("%g\n", ((double (*)(id, SEL, Rect4))objc_msgSend)(o, S("area:"), r));
    Rect4 q = ((Rect4 (*)(id, SEL, Rect4, int))objc_msgSend)(o, S("grown:by:"), r, 1);
    printf("%g %g %g %g\n", q.x, q.y, q.w, q.h);
    Big b = ((Big (*)(id, SEL, int))objc_msgSend)(o, S("big:"), 3);
    printf("%g %g %g\n", b.a[0], b.a[1], b.a[5]);
    Range2 g = {5, 9};
    g = ((Range2 (*)(id, SEL, Range2))objc_msgSend)(o, S("range:"), g);
    printf("%ld %ld\n", g.at, g.size);
    printf("%g\n", ((float (*)(id, SEL, float))objc_msgSend)(o, S("half:"), 5));
    printf("%ld\n", ((long (*)(id, SEL, long, long, long, long, long, long, long, long))objc_msgSend)(o, S("many::::::::"), 1, 2, 3, 4, 5, 6, 7, 8));
    printf("%lu\n", ((unsigned long (*)(id, SEL))objc_msgSend)(o, S("hash")));

    Method m = class_getInstanceMethod(k, S("area:"));
    IMP was = method_setImplementation(m, (IMP)twice);
    printf("%g\n", ((double (*)(id, SEL, Rect4))objc_msgSend)(o, S("area:"), r));
    printf("%g\n", ((double (*)(id, SEL, Rect4))was)(o, S("area:"), r));
    method_setImplementation(m, was);
    printf("%g\n", ((double (*)(id, SEL, Rect4))method_getImplementation(m))(o, S("area:"), r));

    id text = ((id (*)(id, SEL, const char*))objc_msgSend)((id)objc_getClass("NSString"), S("stringWithUTF8String:"), "from C");
    IMP length = method_getImplementation(class_getInstanceMethod(((Class (*)(id, SEL))objc_msgSend)(text, S("class")), S("length")));
    printf("%s %lu %lu\n", ((const char* (*)(id, SEL))(void*)objc_msgSend)(text, S("UTF8String")),
           ((unsigned long (*)(id, SEL))objc_msgSend)(text, S("length")), ((unsigned long (*)(id, SEL))length)(text, S("length")));
    id list = send((id)objc_getClass("NSMutableArray"), S("new"));
    for (int i = 1; i <= 4; i++)
        ((void (*)(id, SEL, id))objc_msgSend)(list, S("addObject:"), ((id (*)(id, SEL, int))objc_msgSend)((id)objc_getClass("NSNumber"), S("numberWithInt:"), i * i));
    long sum = 0;
    Range2 all = {0, 4};
    CFArrayApplyFunction((CFArrayRef)list, all, each, &sum);
    printf("%g %g\n", ((double (*)(id, SEL, Rect4))data)(o, S("area:"), r), ((double (*)(id, SEL, Rect4))code)(o, S("area:"), r));
    q = ((Rect4 (*)(id, SEL, Rect4, int))data)(o, S("grown:by:"), r, 2);
    b = ((Big (*)(id, SEL, int))(IMP)objc_msgSend)(o, S("big:"), 4);
    printf("%g %g %g\n", q.x, q.w, b.a[5]);
    printf("%lu %g\n", ((unsigned long (*)(id, SEL))send)(text, S("length")), ((float (*)(id, SEL, float))code)(o, S("half:"), 9));
    printf("%ld %d\n", sum, ((signed char (*)(id, SEL, id))objc_msgSend)(list, S("isEqual:"), list) != 0);
}
