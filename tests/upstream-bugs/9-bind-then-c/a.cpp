#include <functional>
struct D { int n = 3; int get() const { return n; } };
static int twice(const std::function<int()>& f) { return f() * 2; }
int held() { D d; return twice(std::bind(&D::get, &d)); }
