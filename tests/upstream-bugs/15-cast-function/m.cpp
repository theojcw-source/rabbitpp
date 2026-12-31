#include <cstdint>
extern "C" { typedef void (*to_float_fn)(const void*, float*, int64_t); struct traits { const char* name; bool quant; to_float_fn to_float; }; const traits* get_traits(); }
int main() { uint8_t in[4] = {1, 2, 3, 4}; float o[4] = {}; get_traits()->to_float(in, o, 4); return !(o[0] == 2 && o[3] == 8); }
