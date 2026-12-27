#include "h.h"
namespace N {
namespace { int own() { return 1; } struct S { int v = own(); }; int twice(S s) { return s.v * 2; } }
int f1() { return twice(S{}) + use(); }
}
