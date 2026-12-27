#include "h.h"
namespace N {
namespace { int own() { return 2; } struct S { int v = own(); }; int twice(S s) { return s.v * 2; } }
int f2() { return twice(S{}) + use(); }
}
