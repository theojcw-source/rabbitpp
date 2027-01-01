// The same from C++, with the cast in a template.
#include "messages.c"
#include <cstdio>
#include <utility>
template <class R = void, class... A> R message(id o, const char* name, A... a) {
    return reinterpret_cast<R (*)(id, SEL, A...)>(objc_msgSend)(o, S(name), a...);
}
static int more = [] {
    id n = message<id>((id)objc_getClass("NSNumber"), "numberWithDouble:", 2.5);
    std::printf("%g %d %g\n", message<double>(n, "doubleValue"), message<int>(n, "intValue"), message<float>(n, "floatValue"));
    return 0;
}();
