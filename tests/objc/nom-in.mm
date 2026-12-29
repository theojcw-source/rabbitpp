// `in` is a word of Objective-C only in `for (x in xs)`.
#import <Foundation/Foundation.h>
#include <cstdio>
#include <vector>
template <typename T> void fill(const T& in) {
    for (auto it = in.begin(); it != in.end(); ++it) std::printf("%d ", *it);
    for (int x : in) std::printf("%d ", x);
    for (const auto x : (const T&)in) std::printf("%d ", x);
    std::printf("\n");
}
@interface Somme : NSObject
- (int)de:(int)in;
@end
@implementation Somme
- (int)de:(int)in { return in + 1; }
@end
struct Box { int in; };
int main() {
    fill(std::vector<int>{1, 2});
    std::vector<int> v{3, 4};
    for (auto& in : v) in += 1;
    for (int in = 0; in < 2; in++) std::printf("%d ", v[in]);
    for (int in(1); in < 3; ++in) std::printf("%d ", in);
    for (int in{1}, k = 0; in + k < 3; ++k) std::printf("%d ", in);
    int in, n = 0;
    for (in = 0; in < 3; in++) n += in;
    Box b{2}, *p = &b;
    for (int k = b.in; k < p->in + 2; k++) n += k;
    int* in2 = v.data();
    for (int* in = in2; in != in2 + 2; ++in) n += *in;
    @autoreleasepool {
        NSArray* a = @[@"un", @"deux"];
        for (NSString* s in a) std::printf("%s ", s.UTF8String);
        for (id x in [a reverseObjectEnumerator]) std::printf("%s ", [x UTF8String]);
        for (NSString* s in (n ? a : nil)) std::printf("%s ", s.UTF8String);
        for (NSString* in in a) std::printf("%s ", in.UTF8String);
    }
    int (^twice)(int in) = ^(int in) { return in * 2; };
    n += twice(4) + [[[Somme alloc] init] de:5];
    std::printf("%d\n", n);
}
