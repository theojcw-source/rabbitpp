#import "boss.h"
namespace kinds = app::fruit;
@implementation Boss (Pages)
- (int)showPage:(kinds::Page)page { return int(page) + 1; }
- (int)eat:(kinds::Apple)a { return a.a; }
- (int)pages { return [self showPage:kinds::Page::one] * 1000 + [self eat:kinds::Apple{5}] * 10000; }
@end
