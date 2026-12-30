// ++ and += on properties: what is written and what the expression is worth.
#include <cstdio>
#include <vector>
#import <Foundation/Foundation.h>
@interface Cnt : NSObject
@property(nonatomic) unsigned long count;
@property(nonatomic) signed char small;
@property(nonatomic) float f;
@property(nonatomic) const int* at;
@property(nonatomic, strong) Cnt* next;
- (Cnt*)mine;
- (int)ask;
@end
static int asked, plain;
struct Box { int n; };
@implementation Cnt
- (Cnt*)mine { ++asked; return self; }
- (int)ask {
    ++self.count; --self.count; self.count++;
    int a = ++self.count, b = self.count++, c = (self.count += 5), d = -(--self.count);
    std::printf("%d %d %d %d %lu\n", a, b, c, d, self.count);
    ++self.next.count; ++(self.next.count); --[self mine].count; [self mine].count--;
    std::printf("%lu %lu %d\n", self.next.count, self.count, asked);
    self.small = 127; int s = ++self.small; self.f = 0.5f; float g = ++self.f; float h = self.f--;
    std::printf("%d %d %g %g %g\n", s, self.small, g, h, self.f);
    static const int v[] = {4, 5, 6}; self.at = v; int p = *++self.at; int q = *self.at++; int r = *--self.at;
    std::printf("%d %d %d\n", p, q, r);
    Box x{3}, *y = &x; ++x.n; ++y->n; ++(x.n); int z = ++plain;
    for (int i = 0; i < 3; ++i, ++self.count) ++_count;
    std::printf("%d %d %lu\n", x.n, z, self.count);
    return 0;
}
@end
int main() {
    @autoreleasepool { Cnt* c = [[Cnt alloc] init]; c.next = [[Cnt alloc] init]; [c ask]; ++c.next.count; std::printf("%lu\n", c.next.count); }
}
