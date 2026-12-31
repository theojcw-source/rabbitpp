// Read again for each file, because of the static variable: the class is still one class.
#pragma once
#import <Foundation/Foundation.h>
static int calls = 1;
namespace geo { enum class Side { left = 3, right }; struct Size { int w, h; }; }
@protocol Measured
- (int)area:(geo::Size)s;
@end
@interface Shape : NSObject <Measured>
- (int)total;
@end
