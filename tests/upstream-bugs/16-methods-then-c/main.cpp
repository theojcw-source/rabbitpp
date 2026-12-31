#include <cstdio>
extern "C" void loaded(void);
extern "C" int last(void);
void methods();
int main() { methods(); loaded(); std::printf("%d\n", last()); }
