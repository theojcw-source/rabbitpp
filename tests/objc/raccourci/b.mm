#import "boss.h"
namespace kinds = app::fruit;
@implementation Boss (Pages)
- (int)showPage:(kinds::Page)page { return int(page) + 1; }
- (int)eat:(kinds::Apple)a { return a.a; }
- (int)peel:(const app::fruit::Apple&)a { return a.a > 1 ? [self peel:app::fruit::Apple{a.a - 1}] + 1 : 1; }
- (int)pages { return [self showPage:kinds::Page::one] * 1000 + [self eat:kinds::Apple{5}] * 10000; }
@end
