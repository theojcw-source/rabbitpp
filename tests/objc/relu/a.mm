#import "shape.h"
#include <cstdio>
int corner(Shape* s);
@implementation Shape
- (int)total { return [self area:{2, 5}] + corner(self) * 100 + calls++; }
- (int)area:(geo::Size)s { return s.w * s.h; }
@end
int main() {
    @autoreleasepool { int t = [[[Shape alloc] init] total]; std::printf("%d %d\n", t, calls); }
}
