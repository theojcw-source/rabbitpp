#include <stdint.h>
typedef void (*to_float_fn)(const void*, float*, int64_t);
struct traits { const char* name; _Bool quant; to_float_fn to_float; };
void deq(const uint8_t* x, float* y, int64_t n) { for (int64_t i = 0; i < n; ++i) y[i] = x[i] * 2.0f; }
static const struct traits table = {"u8", 1, (to_float_fn)deq};
const struct traits* get_traits(void) { return &table; }
