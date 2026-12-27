#include <cstdio>
extern "C" int sum(const int*);
int main() { int a[4] = {1, 2, 3, 4}; std::printf("%d\n", sum(a)); }
