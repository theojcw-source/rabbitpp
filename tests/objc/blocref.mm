#import <Foundation/Foundation.h>
#include <string>
#include <vector>
#include <cstdio>
static void fais(void (^b)(void)) { b(); }
static bool lit(std::string& message, int& n, const std::string& cle) {
    int local = 1; __block int partage = 0;
    fais(^{ message = cle + " lu"; n += local; partage = 7; fais(^{ message += " encore"; ++n; }); });
    local = 5;
    auto f = [&](std::string& autre) { fais(^{ autre += "!"; message += "?"; n += local; }); };
    f(message);
    for (const bool in : {true, false}) n += in;
    for (auto& c : message) fais(^{ if (c == ' ') c = '_'; });
    return partage == 7;
}
int main() { std::string m = "rien"; int n = 0; bool ok = lit(m, n, "projet"); std::printf("%s %d %d\n", m.c_str(), n, ok); }
