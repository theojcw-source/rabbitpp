#include <cstdio>
#include <functional>
extern "C" int total(void);
void* address(int);
int main() {
  int n = 0;
  std::function<void(int)> f = [&](int k) { n += k; };
  std::function<int(int, const char*)> g = [&](int k, const char* p) { return n + k + *p; };
  f(4);
  std::function<void(int)> h = (void (*)(int))address(1);
  h(1);
  std::printf("%d %d %d\n", n, g(1, "a"), total());
}
