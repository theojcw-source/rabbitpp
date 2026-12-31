// `{first, last}` assigned to a set of strings: a range, not two strings.
#include <cstdio>
#include <list>
#include <set>
#include <string>
#include <vector>
int main() {
    std::vector<std::string> v{"x", "y", "x"};
    std::set<std::string> s;
    std::multiset<std::string> m;
    std::list<std::string> l;
    s = {v.begin(), v.end()}, m = {v.begin(), v.end()}, l = {v.begin(), v.end()};
    std::printf("%zu %zu %zu", s.size(), m.size(), l.size());
    s = {"a", "b"};
    s = {v[0], v[1], "z"};
    for (const std::string& x : s) std::printf(" %s", x.c_str());
    std::puts("");
}
