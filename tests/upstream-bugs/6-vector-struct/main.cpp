#include "h.h"
#include <cstdio>
int main() { P p; fill(&p); V w = p.v + p.v; std::printf("%g %g %d\n", w[0], w[3], p.n); }
