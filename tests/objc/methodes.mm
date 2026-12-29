// Where a method starts in an @implementation, and what `{…}` is when two classes share a selector.
#import <Foundation/Foundation.h>
#include <cstdio>
#include <vector>
struct Apple { int a; };
struct Pear { double p; int q; };
@interface Apples : NSObject
- (int)show:(const std::vector<Apple>&)rows edit:(BOOL)e;
@end
@interface Pears : NSObject
- (int)show:(const std::vector<Pear>&)rows edit:(BOOL)e;
- (int)clear;
@end
@interface Both : NSObject
@property(nonatomic, strong) Pears* pears;
- (int)all;
@end
@implementation Apples
- (int)show:(const std::vector<Apple>&)rows edit:(BOOL)e { return int(rows.size()) * 10 + e; }
@end
@implementation Pears
static double gap = 9 - (1 + 1);
static double spread(double width, double count) {
    const double each = (width - (count - 1.0) * 8.0) / count;
    return each + (count) - (gap);
}
- (int)show:(const std::vector<Pear>&)rows edit:(BOOL)e {
    double sum = 0;
    for (const Pear& r : rows) sum += r.p * r.q;
    return int(sum) * 100 + e;
}
- (int)clear { return [self show:{} edit:YES] + [self show:{{1.5, 2}} edit:NO] + int(spread(100, 3)); }
@end
@implementation Both {
    Apples* _apples;
}
- (int)all {
    _apples = [[Apples alloc] init];
    _pears = [[Pears alloc] init];
    Pears* p = _pears;
    return [_apples show:{{1}, {2}} edit:NO] + [_pears show:{{2.5, 2}} edit:NO] + [self.pears show:{{1, 7}} edit:NO] + [p show:{{4, 4}} edit:YES] + [p clear];
}
@end
int main() {
    @autoreleasepool { std::printf("%d\n", [[[Both alloc] init] all]); }
}
