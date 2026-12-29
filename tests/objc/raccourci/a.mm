// The other file writes the types of these methods with a name that only it has.
#import "boss.h"
#include <cstdio>
@implementation Boss
- (int)go { return [self showPage:app::fruit::Page::two] * 100 + [self eat:{7}] + [self pages]; }
@end
int main() {
    @autoreleasepool { std::printf("%d\n", [[[Boss alloc] init] go]); }
}
