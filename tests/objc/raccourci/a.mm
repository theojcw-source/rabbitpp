// The other file writes the types of these methods with a name that only it has.
#import "boss.h"
#include <cstdio>
int peeled(Boss* b);
@implementation Boss
- (int)go { return [self showPage:app::fruit::Page::two] * 100 + [self eat:{7}] + [self pages] + peeled(self) * 1000000; }
@end
int main() {
    @autoreleasepool { std::printf("%d\n", [[[Boss alloc] init] go]); }
}
