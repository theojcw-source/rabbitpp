#import "shape.h"
namespace g = geo;
@interface Shape (Corner)
- (int)cornerAt:(g::Side)side;
@end
@implementation Shape (Corner)
- (int)cornerAt:(g::Side)side { return int(side) + [self area:g::Size{1, 2}]; }
@end
int corner(Shape* s) { return [s cornerAt:g::Side::right] * calls; }
