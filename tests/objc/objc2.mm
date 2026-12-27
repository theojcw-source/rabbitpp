#import <AppKit/AppKit.h>
#include <cstdio>
#include <string>
#include <vector>
@protocol Bavard
- (void)parle:(NSString*)mot;
@optional
- (int)force;
@end
@interface Vue : NSView <Bavard> {
    int _clics;
    std::vector<std::string> _mots;
}
@property(nonatomic, copy) void (^quand)(int n, NSString* mot);
@property(nonatomic, readonly) int clics;
@property(nonatomic, weak) id<Bavard> ami;
@end
@interface Vue ()
@property(nonatomic) CGFloat marge;
@end
@implementation Vue
@synthesize clics = _clics;
- (instancetype)initWithFrame:(NSRect)r {
    if ((self = [super initWithFrame:r])) { self.marge = 12.5; self.ami = self; }
    return self;
}
- (BOOL)isFlipped { return YES; }
- (void)drawRect:(NSRect)sale {
    [[NSColor colorWithSRGBRed:0.1 green:0.2 blue:0.3 alpha:1] setFill];
    NSRectFill(self.bounds);
    NSBezierPath* p = [NSBezierPath bezierPathWithOvalInRect:NSInsetRect(self.bounds, self.marge, self.marge)];
    [NSColor.orangeColor setFill];
    [p fill];
    [@"Objective-C" drawAtPoint:NSMakePoint(60, 40) withAttributes:@{NSFontAttributeName : [NSFont boldSystemFontOfSize:18], NSForegroundColorAttributeName : NSColor.whiteColor}];
}
- (void)parle:(NSString*)mot { _mots.push_back(mot.UTF8String); }
- (void)clic:(id)qui {
    ++_clics;
    [self.ami parle:[NSString stringWithFormat:@"clic %d de %@ (%.1f)", _clics, [qui title], self.marge]];
    if (self.quand) self.quand(_clics, @"bloc");
}
- (const char*)dernier { return _mots.empty() ? "rien" : _mots.back().c_str(); }
@end
int main(int, char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        NSWindow* w = [[NSWindow alloc] initWithContentRect:NSMakeRect(0, 0, 240, 120) styleMask:NSWindowStyleMaskTitled backing:NSBackingStoreBuffered defer:NO];
        Vue* v = [[Vue alloc] initWithFrame:NSMakeRect(0, 0, 240, 120)];
        w.contentView = v;
        NSButton* b = [NSButton buttonWithTitle:@"Vas-y" target:v action:@selector(clic:)];
        b.frame = NSMakeRect(20, 80, 100, 30);
        [v addSubview:b];
        __block int total = 0;
        std::string marque = "ok";
        v.quand = ^(int n, NSString* mot) { total += n; std::printf("[%s %d %s]", mot.UTF8String, n, marque.c_str()); };
        [b performClick:nil];
        [b performClick:nil];
        std::printf(" total %d, %d clics, « %s », %lu vues\n", total, v.clics, [v dernier], (unsigned long)v.subviews.count);
        NSArray<NSNumber*>* t = [@[ @3, @1, @2.5 ] sortedArrayUsingComparator:^NSComparisonResult(id x, id y) { return [x compare:y]; }];
        std::printf("%s\n", [t componentsJoinedByString:@"<"].UTF8String);
        NSBitmapImageRep* rep = [v bitmapImageRepForCachingDisplayInRect:v.bounds];
        [v cacheDisplayInRect:v.bounds toBitmapImageRep:rep];
        [[rep representationUsingType:NSBitmapImageFileTypePNG properties:@{}] writeToFile:@(argv[1]) atomically:NO];
    }
}
