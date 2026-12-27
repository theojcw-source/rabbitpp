#import <Foundation/Foundation.h>
#include <cstdio>
#include <vector>
#include <map>
#include <string>
#include <functional>
static int vivants = 0, nes = 0;
@interface Objet : NSObject
@property(nonatomic, copy) NSString* nom;
@property(nonatomic, strong) Objet* suivant;
@property(nonatomic, weak) Objet* parent;
@property(nonatomic, copy) void (^action)(int);
- (instancetype)initWithNom:(NSString*)nom;
+ (Objet*)objetNomme:(NSString*)nom;
- (Objet*)newFrere;
@end
@implementation Objet {
    std::vector<Objet*> _enfants;
    std::string _note;
    NSMutableArray<NSString*>* _mots;
    __weak Objet* _voisin;
}
- (instancetype)initWithNom:(NSString*)nom {
    self = [super init];
    if (self) { _nom = [nom copy]; _note = "note assez longue pour aller dans le tas"; _mots = [NSMutableArray array]; ++vivants; ++nes; }
    return self;
}
+ (Objet*)objetNomme:(NSString*)nom { return [[Objet alloc] initWithNom:nom]; }
- (Objet*)newFrere { return [[Objet alloc] initWithNom:[self.nom stringByAppendingString:@"'"]]; }
- (void)ajoute:(Objet*)o { _enfants.push_back(o); o.parent = self; _voisin = o; [_mots addObject:o.nom]; }
- (NSString*)resume { return [NSString stringWithFormat:@"%@ %lu %@ %s %@", _nom, _enfants.size(), [_mots componentsJoinedByString:@"+"], _note.c_str(), _voisin ? _voisin.nom : @"personne"]; }
- (void)vide { _enfants.clear(); }
- (void)branche { __weak Objet* faible = self; self.action = ^(int n) { Objet* fort = faible; std::printf("action %d %s\n", n, fort ? fort.nom.UTF8String : "nil"); }; }
- (std::function<int()>)compte { return [self]() { return (int)self->_enfants.size(); }; }
- (void (^)(void))garde { return ^{ std::printf("garde %s\n", self->_nom.UTF8String); }; }
- (BOOL)echoue:(NSError**)erreur { if (erreur) *erreur = [NSError errorWithDomain:@"essai" code:7 userInfo:nil]; return NO; }
- (void)dealloc { --vivants; }
@end
static Objet* passe(Objet* o, bool rien) { if (rien) o = nil; return o; }
int main() {
    __weak Objet* temoin = nil;
    @autoreleasepool {
        Objet* a = [[Objet alloc] initWithNom:@"a"];
        temoin = a;
        [a ajoute:[Objet objetNomme:@"b"]];
        [a ajoute:[a newFrere]];
        std::printf("%s\n", [a resume].UTF8String);
        [a branche];
        a.action(3);
        auto c = [a compte];
        auto d = [Objet new]; (void)d;
        std::printf("%d enfants, vivants %d\n", c(), vivants);
        void (^g)(void) = [a garde];
        g();
        std::map<std::string, Objet*> carte;
        for (int i = 0; i < 100; ++i) carte[std::to_string(i % 10)] = [Objet objetNomme:[NSString stringWithFormat:@"m%d", i]];
        NSMutableArray<Objet*>* liste = [NSMutableArray array];
        for (auto& [k, o] : carte) [liste addObject:o];
        carte.clear();
        for (Objet* o in liste) o.suivant = passe(o == liste[0] ? a : liste[0], false);
        liste[0].suivant = nil;
        NSError* erreur = nil;
        if (![a echoue:&erreur]) std::printf("erreur %ld %s\n", (long)erreur.code, erreur.domain.UTF8String);
        id quelconque = a; NSString* t = [quelconque nom];
        CFStringRef cf = (__bridge CFStringRef)t;
        std::printf("%ld %s\n", (long)CFStringGetLength(cf), [NSStringFromClass([quelconque class]) UTF8String]);
        NSString* pris = (__bridge_transfer NSString*)CFStringCreateWithCString(nullptr, "transfert", kCFStringEncodingUTF8);
        NSString* choix = pris.length > 3 ? pris : @"court";
        std::printf("%s\n", choix.UTF8String);
        dispatch_queue_t file = dispatch_queue_create("essai", DISPATCH_QUEUE_SERIAL);
        __block Objet* fait = nil;
        dispatch_sync(file, ^{ fait = [Objet objetNomme:@"file"]; });
        std::printf("%s\n", fait.nom.UTF8String);
        passe(a, true);
    }
    std::printf("fin: vivants %d nes %d temoin %d\n", vivants, nes, temoin != nil);
    for (int i = 0; i < 1000; ++i) { Objet* x = [[Objet alloc] initWithNom:@"x"]; (void)x; }
    std::printf("sans pool: vivants %d\n", vivants);
}
