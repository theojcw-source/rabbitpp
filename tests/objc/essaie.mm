#import <Foundation/Foundation.h>
#include <cstdio>
#include <stdexcept>
int f(int k) {
    @try { if (k == 1) return 10; if (k == 2) [NSException raise:@"Mienne" format:@"valeur %d", k]; if (k == 3) [[NSArray array] objectAtIndex:9]; if (k == 4) @throw @"texte"; std::printf("passe %d\n", k); }
    @catch (NSException* e) { std::printf("prise %s : %s\n", e.name.UTF8String, k == 2 ? e.reason.UTF8String : "-"); return 20; }
    @catch (id x) { std::printf("autre %s\n", [[x description] UTF8String]); }
    @finally { std::printf("fin %d\n", k); }
    return k;
}
void profond(int n) { if (n) { profond(n - 1); std::printf("jamais\n"); } else [@{} setValue:@1 forKey:@"x"]; }
int main() { @autoreleasepool {
    for (int k = 0; k < 5; ++k) std::printf("-> %d\n", f(k));
    @try { @try { profond(5); } @finally { std::printf("dedans\n"); } } @catch (NSException* e) { std::printf("dehors %s\n", e.name.UTF8String); }
    @try { @try { @throw [NSException exceptionWithName:@"A" reason:@"b" userInfo:nil]; } @catch (NSException* e) { std::printf("relance %s\n", e.name.UTF8String); @throw; } } @catch (...) { std::printf("tout\n"); }
    int vus = 0; int* p = &vus;      // à travers Foundation : bloc appelé par macOS
    @try { [@[@1, @2, @3] enumerateObjectsUsingBlock:^(NSNumber* n, NSUInteger i, BOOL* stop) { ++*p; if (i == 1) [NSException raise:@"Bloc" format:@"x"]; }]; }
    @catch (NSException* e) { std::printf("bloc %s %d\n", e.name.UTF8String, vus); }
    @try { dispatch_apply(1, dispatch_get_global_queue(0, 0), ^(size_t) { @try { [NSException raise:@"Fil" format:@"x"]; } @catch (NSException* e) { std::printf("fil %s\n", e.name.UTF8String); } }); } @catch (NSException* e) {}
    try { @try { throw std::runtime_error("cpp"); } @catch (NSException* e) { std::printf("non\n"); } } catch (const std::exception& e) { std::printf("%s\n", e.what()); }
    long s = 0; for (int i = 0; i < 20000; ++i) @autoreleasepool { @try { [NSException raise:@"N" format:@"x"]; } @catch (NSException* e) { s += e.name.length; } } std::printf("%ld\n", s);
    std::printf("%d\n", vus);
} }
