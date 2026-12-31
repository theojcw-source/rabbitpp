#include <functional>
#include <memory>
#include <string>
#include <vector>
#include <cstdio>
struct Big { long a, b, c, d; };
struct Base {
    int k = 1;
    virtual ~Base() = default;
    virtual int turn(int x) const { return x + k; }
    int plain(int x) { return k += x; }
};
struct Other { int pad = 9; int side(int x) { return pad * x; } };
struct Child : Base, Other { int turn(int x) const override { return x * 10 + k; } };
struct Many {
    int v = 2;
    int m0(int x) { return v + x; } int m1(int x) { return v - x; } int m2(int x) { return v * x; }
    int m3(int x) { return v ^ x; } int m4(int x) { return v | x; } int m5(int x) { return v & x; }
    Big big(Big b, int x) { b.a += x; b.d += v; return b; }
    std::string text(const std::string& s, std::string t) const { return s + t + std::to_string(v); }
    double real(float f, double d) const { return f * d + v; }
    void bump() { ++v; }
    static int fixed(int x) { return x + 100; }
};
static int free_fn(int x) { return x - 1; }
template <class F> static void show(const char* n, F f) { std::printf("%s %s\n", n, std::to_string(f()).c_str()); }
void methods() {
    using namespace std::placeholders;
    Many m; Child c; Base b; Base* p = &c;
    int (Many::*ms[])(int) = {&Many::m0, &Many::m1, &Many::m2, &Many::m3, &Many::m4, &Many::m5};
    for (auto f : ms) std::printf("%d ", (m.*f)(5));
    std::puts("");
    int (Base::*t)(int) const = &Base::turn;
    std::printf("%d %d\n", (b.*t)(3), (p->*t)(3));
    int (Child::*s)(int) = &Child::side;
    std::printf("%d %d\n", (c.*s)(4), std::mem_fn(&Base::plain)(c, 6));
    Big r = std::invoke(&Many::big, m, Big{1, 2, 3, 4}, 7);
    std::printf("%ld %ld %ld %ld\n", r.a, r.b, r.c, r.d);
    std::function<std::string(const Many&, const std::string&, std::string)> text = &Many::text;
    std::puts(text(m, "one ", "two ").c_str());
    show("real", std::bind(&Many::real, &m, 1.5f, 4.0));
    std::function<void()> up = std::bind(&Many::bump, &m);
    up(), up();
    std::vector<std::function<int(int)>> fs{std::bind(&Many::m2, &m, _1), &Many::fixed, free_fn, [&](int x) { return x + m.v; },
                                            std::bind(&Base::turn, std::make_shared<Child>(), _1)};
    for (auto& f : fs) std::printf("%d ", f(6));
    std::puts("");
}
