// <signal.h> alone, in C++ without any Objective-C.
#include <signal.h>
#include <cstdio>
static volatile sig_atomic_t seen;
int main() {
    struct sigaction a{};
    a.sa_handler = [](int s) { seen = s; };
    int r = sigaction(SIGUSR1, &a, nullptr);
    raise(SIGUSR1);
    std::printf("%d %d\n", r, seen == SIGUSR1);
}
