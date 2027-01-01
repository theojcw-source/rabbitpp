// std::quoted takes and gives back any string of char, and a const char*.
#include <cstdio>
#include <iomanip>
#include <iostream>
#include <memory_resource>
#include <sstream>
#include <string>
int main() {
    std::string a = "one \"two\"", b;
    const std::string c = "x\\y";
    std::pmr::string d = "pool it", e;
    std::stringstream s;
    s << std::quoted(a) << ' ' << std::quoted(c) << ' ' << std::quoted("lit") << ' ' << std::quoted(d) << ' ' << std::quoted(a, '\'');
    std::cout << s.str() << '\n';
    std::string x, y;
    s >> std::quoted(b) >> std::quoted(x) >> std::quoted(y) >> std::quoted(e);
    std::cout << (b == a) << (x == c) << (y == "lit") << (e == d) << '\n';
}
