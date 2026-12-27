#import <Foundation/Foundation.h>
#include <cstdio>
@interface Compteur : NSObject
@property(nonatomic) int total;
@property(nonatomic, copy) NSString* nom;
- (instancetype)initWithNom:(NSString*)nom;
- (int)ajoute:(int)n fois:(int)k;
+ (NSString*)espece;
@end
@implementation Compteur
- (instancetype)initWithNom:(NSString*)nom {
    self = [super init];
    if (self) _nom = [nom copy];
    return self;
}
- (int)ajoute:(int)n fois:(int)k {
    self.total += n * k;
    return _total;
}
+ (NSString*)espece { return @"compteur"; }
@end
int main() {
    @autoreleasepool {
        Compteur* c = [[Compteur alloc] initWithNom:@"été"];
        [c ajoute:3 fois:4];
        [c ajoute:1 fois:2];
        NSArray* a = @[@"un", @"deux", c.nom];
        for (NSString* s in a) std::printf("%s ", s.UTF8String);
        std::printf("| %s %d %lu %s\n", c.nom.UTF8String, c.total, (unsigned long)a.count, [Compteur espece].UTF8String);
    }
}
