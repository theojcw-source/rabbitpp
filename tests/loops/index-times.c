// An index widened to 64 bits times 2^k + 1, 2^k - 1, and others, in loops that add the product.
#include <stdio.h>
#define NI __attribute__((noinline))
static double g[70000];
NI void mark(int* x) { ++*x; }
NI long long a_i_3(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 3 + r + (long long)e[((long long)b * 3 + r) * 1 & 65535]; w ^= (long long)r * 3; }
  return w + x; }
NI long long a_u_3(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 3 + r + (long long)e[((long long)b * 3 + r) * 1 & 65535]; w ^= (long long)r * 3; }
  return w + x; }
NI long long a_s_3(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 3 + r + (long long)e[((long long)b * 3 + r) * 1 & 65535]; w ^= (long long)r * 3; }
  return w + x; }
NI long long a_i_5(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 5 + r + (long long)e[((long long)b * 5 + r) * 1 & 65535]; w ^= (long long)r * 5; }
  return w + x; }
NI long long a_u_5(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 5 + r + (long long)e[((long long)b * 5 + r) * 1 & 65535]; w ^= (long long)r * 5; }
  return w + x; }
NI long long a_s_5(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 5 + r + (long long)e[((long long)b * 5 + r) * 1 & 65535]; w ^= (long long)r * 5; }
  return w + x; }
NI long long a_i_7(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 7 + r + (long long)e[((long long)b * 7 + r) * 1 & 65535]; w ^= (long long)r * 7; }
  return w + x; }
NI long long a_u_7(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 7 + r + (long long)e[((long long)b * 7 + r) * 1 & 65535]; w ^= (long long)r * 7; }
  return w + x; }
NI long long a_s_7(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 7 + r + (long long)e[((long long)b * 7 + r) * 1 & 65535]; w ^= (long long)r * 7; }
  return w + x; }
NI long long a_i_9(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 9 + r + (long long)e[((long long)b * 9 + r) * 1 & 65535]; w ^= (long long)r * 9; }
  return w + x; }
NI long long a_u_9(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 9 + r + (long long)e[((long long)b * 9 + r) * 1 & 65535]; w ^= (long long)r * 9; }
  return w + x; }
NI long long a_s_9(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 9 + r + (long long)e[((long long)b * 9 + r) * 1 & 65535]; w ^= (long long)r * 9; }
  return w + x; }
NI long long a_i_17(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 17 + r + (long long)e[((long long)b * 17 + r) * 1 & 65535]; w ^= (long long)r * 17; }
  return w + x; }
NI long long a_u_17(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 17 + r + (long long)e[((long long)b * 17 + r) * 1 & 65535]; w ^= (long long)r * 17; }
  return w + x; }
NI long long a_s_17(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 17 + r + (long long)e[((long long)b * 17 + r) * 1 & 65535]; w ^= (long long)r * 17; }
  return w + x; }
NI long long a_i_24(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 24 + r + (long long)e[((long long)b * 24 + r) * 1 & 65535]; w ^= (long long)r * 24; }
  return w + x; }
NI long long a_u_24(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 24 + r + (long long)e[((long long)b * 24 + r) * 1 & 65535]; w ^= (long long)r * 24; }
  return w + x; }
NI long long a_s_24(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 24 + r + (long long)e[((long long)b * 24 + r) * 1 & 65535]; w ^= (long long)r * 24; }
  return w + x; }
NI long long a_i_33(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 33 + r + (long long)e[((long long)b * 33 + r) * 1 & 65535]; w ^= (long long)r * 33; }
  return w + x; }
NI long long a_u_33(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 33 + r + (long long)e[((long long)b * 33 + r) * 1 & 65535]; w ^= (long long)r * 33; }
  return w + x; }
NI long long a_s_33(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 33 + r + (long long)e[((long long)b * 33 + r) * 1 & 65535]; w ^= (long long)r * 33; }
  return w + x; }
NI long long a_i_63(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 63 + r + (long long)e[((long long)b * 63 + r) * 1 & 65535]; w ^= (long long)r * 63; }
  return w + x; }
NI long long a_u_63(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 63 + r + (long long)e[((long long)b * 63 + r) * 1 & 65535]; w ^= (long long)r * 63; }
  return w + x; }
NI long long a_s_63(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 63 + r + (long long)e[((long long)b * 63 + r) * 1 & 65535]; w ^= (long long)r * 63; }
  return w + x; }
NI long long a_i_65(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 65 + r + (long long)e[((long long)b * 65 + r) * 1 & 65535]; w ^= (long long)r * 65; }
  return w + x; }
NI long long a_u_65(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 65 + r + (long long)e[((long long)b * 65 + r) * 1 & 65535]; w ^= (long long)r * 65; }
  return w + x; }
NI long long a_s_65(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 65 + r + (long long)e[((long long)b * 65 + r) * 1 & 65535]; w ^= (long long)r * 65; }
  return w + x; }
NI long long a_i_129(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 129 + r + (long long)e[((long long)b * 129 + r) * 1 & 65535]; w ^= (long long)r * 129; }
  return w + x; }
NI long long a_u_129(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 129 + r + (long long)e[((long long)b * 129 + r) * 1 & 65535]; w ^= (long long)r * 129; }
  return w + x; }
NI long long a_s_129(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 129 + r + (long long)e[((long long)b * 129 + r) * 1 & 65535]; w ^= (long long)r * 129; }
  return w + x; }
NI long long a_i_m3(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -3 + r + (long long)e[((long long)b * -3 + r) * -1 & 65535]; w ^= (long long)r * -3; }
  return w + x; }
NI long long a_u_m3(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -3 + r + (long long)e[((long long)b * -3 + r) * -1 & 65535]; w ^= (long long)r * -3; }
  return w + x; }
NI long long a_s_m3(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -3 + r + (long long)e[((long long)b * -3 + r) * -1 & 65535]; w ^= (long long)r * -3; }
  return w + x; }
NI long long a_i_m63(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -63 + r + (long long)e[((long long)b * -63 + r) * -1 & 65535]; w ^= (long long)r * -63; }
  return w + x; }
NI long long a_u_m63(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -63 + r + (long long)e[((long long)b * -63 + r) * -1 & 65535]; w ^= (long long)r * -63; }
  return w + x; }
NI long long a_s_m63(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -63 + r + (long long)e[((long long)b * -63 + r) * -1 & 65535]; w ^= (long long)r * -63; }
  return w + x; }
NI long long a_i_m65(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -65 + r + (long long)e[((long long)b * -65 + r) * -1 & 65535]; w ^= (long long)r * -65; }
  return w + x; }
NI long long a_u_m65(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -65 + r + (long long)e[((long long)b * -65 + r) * -1 & 65535]; w ^= (long long)r * -65; }
  return w + x; }
NI long long a_s_m65(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * -65 + r + (long long)e[((long long)b * -65 + r) * -1 & 65535]; w ^= (long long)r * -65; }
  return w + x; }
NI long long a_i_100(const double* e, int edge) { long long w = 0; int x = 0;
  for (int b = 0; b < edge; b += 8) for (int r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 100 + r + (long long)e[((long long)b * 100 + r) * 1 & 65535]; w ^= (long long)r * 100; }
  return w + x; }
NI long long a_u_100(const double* e, int edge) { long long w = 0; int x = 0;
  for (unsigned b = 0; b < edge; b += 8) for (unsigned r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 100 + r + (long long)e[((long long)b * 100 + r) * 1 & 65535]; w ^= (long long)r * 100; }
  return w + x; }
NI long long a_s_100(const double* e, int edge) { long long w = 0; int x = 0;
  for (short b = 0; b < edge; b += 8) for (short r = 0; r < edge; r += 8) { mark(&x); w += (long long)b * 100 + r + (long long)e[((long long)b * 100 + r) * 1 & 65535]; w ^= (long long)r * 100; }
  return w + x; }
int main(void) {
  for (int i = 0; i < 70000; ++i) g[i] = i % 977;
  printf("i_3 %lld %lld\n", a_i_3(g, 65), a_i_3(g, 130));
  printf("u_3 %lld %lld\n", a_u_3(g, 65), a_u_3(g, 130));
  printf("s_3 %lld %lld\n", a_s_3(g, 65), a_s_3(g, 130));
  printf("i_5 %lld %lld\n", a_i_5(g, 65), a_i_5(g, 130));
  printf("u_5 %lld %lld\n", a_u_5(g, 65), a_u_5(g, 130));
  printf("s_5 %lld %lld\n", a_s_5(g, 65), a_s_5(g, 130));
  printf("i_7 %lld %lld\n", a_i_7(g, 65), a_i_7(g, 130));
  printf("u_7 %lld %lld\n", a_u_7(g, 65), a_u_7(g, 130));
  printf("s_7 %lld %lld\n", a_s_7(g, 65), a_s_7(g, 130));
  printf("i_9 %lld %lld\n", a_i_9(g, 65), a_i_9(g, 130));
  printf("u_9 %lld %lld\n", a_u_9(g, 65), a_u_9(g, 130));
  printf("s_9 %lld %lld\n", a_s_9(g, 65), a_s_9(g, 130));
  printf("i_17 %lld %lld\n", a_i_17(g, 65), a_i_17(g, 130));
  printf("u_17 %lld %lld\n", a_u_17(g, 65), a_u_17(g, 130));
  printf("s_17 %lld %lld\n", a_s_17(g, 65), a_s_17(g, 130));
  printf("i_24 %lld %lld\n", a_i_24(g, 65), a_i_24(g, 130));
  printf("u_24 %lld %lld\n", a_u_24(g, 65), a_u_24(g, 130));
  printf("s_24 %lld %lld\n", a_s_24(g, 65), a_s_24(g, 130));
  printf("i_33 %lld %lld\n", a_i_33(g, 65), a_i_33(g, 130));
  printf("u_33 %lld %lld\n", a_u_33(g, 65), a_u_33(g, 130));
  printf("s_33 %lld %lld\n", a_s_33(g, 65), a_s_33(g, 130));
  printf("i_63 %lld %lld\n", a_i_63(g, 65), a_i_63(g, 130));
  printf("u_63 %lld %lld\n", a_u_63(g, 65), a_u_63(g, 130));
  printf("s_63 %lld %lld\n", a_s_63(g, 65), a_s_63(g, 130));
  printf("i_65 %lld %lld\n", a_i_65(g, 65), a_i_65(g, 130));
  printf("u_65 %lld %lld\n", a_u_65(g, 65), a_u_65(g, 130));
  printf("s_65 %lld %lld\n", a_s_65(g, 65), a_s_65(g, 130));
  printf("i_129 %lld %lld\n", a_i_129(g, 65), a_i_129(g, 130));
  printf("u_129 %lld %lld\n", a_u_129(g, 65), a_u_129(g, 130));
  printf("s_129 %lld %lld\n", a_s_129(g, 65), a_s_129(g, 130));
  printf("i_m3 %lld %lld\n", a_i_m3(g, 65), a_i_m3(g, 130));
  printf("u_m3 %lld %lld\n", a_u_m3(g, 65), a_u_m3(g, 130));
  printf("s_m3 %lld %lld\n", a_s_m3(g, 65), a_s_m3(g, 130));
  printf("i_m63 %lld %lld\n", a_i_m63(g, 65), a_i_m63(g, 130));
  printf("u_m63 %lld %lld\n", a_u_m63(g, 65), a_u_m63(g, 130));
  printf("s_m63 %lld %lld\n", a_s_m63(g, 65), a_s_m63(g, 130));
  printf("i_m65 %lld %lld\n", a_i_m65(g, 65), a_i_m65(g, 130));
  printf("u_m65 %lld %lld\n", a_u_m65(g, 65), a_u_m65(g, 130));
  printf("s_m65 %lld %lld\n", a_s_m65(g, 65), a_s_m65(g, 130));
  printf("i_100 %lld %lld\n", a_i_100(g, 65), a_i_100(g, 130));
  printf("u_100 %lld %lld\n", a_u_100(g, 65), a_u_100(g, 130));
  printf("s_100 %lld %lld\n", a_s_100(g, 65), a_s_100(g, 130));
}
