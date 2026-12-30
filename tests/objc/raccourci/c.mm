// Declares what b.mm defines and has already used: a declaration that comes after its definition.
#import "boss.h"
@interface Boss (Later)
- (int)peel:(const app::fruit::Apple&)a;
@end
int peeled(Boss* b) { return [b peel:app::fruit::Apple{3}]; }
