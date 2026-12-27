#include <string>
#include <cstdio>
int f(const std::string&) { return 1; }
namespace a {
int f(const std::string&) { return 2; }
int g() { return f(std::string("x")); }  // only a::f: std::string's namespace is std, not the global one
}
int main() { std::printf("%d\n", a::g()); }
