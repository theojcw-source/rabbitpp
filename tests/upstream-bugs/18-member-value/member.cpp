// A name after decltype(...):: or in a later argument is a value: the line declares a variable.
#include <cstdio>
struct Box { static inline int v = 7; static inline int* ptr = &v; static constexpr int two = 2; } box;
template <class T> struct Of { static constexpr int n = 5; };
struct Pair { int a, b; Pair(int x, int y) : a(x), b(y) {} };
struct Size { int k; Size(int n = 1) : k(n) {} };
int main() {
    int* p(decltype(box)::ptr);
    int q(decltype(box)::two);
    Pair r(Of<int>::n, decltype(box)::two), s(3, Of<char>::n);
    int f(decltype(box));  // still a function
    std::printf("%d %d %d %d %d %d\n", *p, q, r.a, r.b, s.a, s.b);
}
