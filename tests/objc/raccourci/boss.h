#pragma once
#import <Foundation/Foundation.h>
namespace app::fruit { enum class Page { one, two }; struct Apple { int a; }; }
@protocol Shower
- (int)showPage:(app::fruit::Page)page;
- (int)eat:(app::fruit::Apple)a;
@end
@interface Boss : NSObject <Shower>
- (int)go;
@end
@interface Boss (Pages)
- (int)pages;
@end
