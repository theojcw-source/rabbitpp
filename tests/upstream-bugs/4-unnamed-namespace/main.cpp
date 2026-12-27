namespace N { int f1(); int f2(); }
#include <cstdio>
int main() { std::printf("%d %d\n", N::f1(), N::f2()); }
