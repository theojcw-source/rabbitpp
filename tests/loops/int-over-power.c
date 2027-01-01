// An integer read from memory and made a floating-point number, times or over a power of two: every width, and both signs.
#include <stdio.h>
#include <string.h>
#define NI __attribute__((noinline))
NI double div_u8_d_0(const unsigned char* p) { return *p / 1.0; }
NI double raw_u8_d_0(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_u8_d_0(const unsigned char* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_u8_d_1(const unsigned char* p) { return *p / 2.0; }
NI double raw_u8_d_1(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_u8_d_1(const unsigned char* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_u8_d_2(const unsigned char* p) { return *p / 4.0; }
NI double raw_u8_d_2(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_u8_d_2(const unsigned char* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_u8_d_3(const unsigned char* p) { return *p / 256.0; }
NI double raw_u8_d_3(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_u8_d_3(const unsigned char* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_u8_d_4(const unsigned char* p) { return *p / 65536.0; }
NI double raw_u8_d_4(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_u8_d_4(const unsigned char* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_u8_d_5(const unsigned char* p) { return *p / 2147483648.0; }
NI double raw_u8_d_5(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_u8_d_5(const unsigned char* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_u8_d_6(const unsigned char* p) { return *p / 4294967296.0; }
NI double raw_u8_d_6(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_u8_d_6(const unsigned char* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_u8_d_7(const unsigned char* p) { return *p / 8589934592.0; }
NI double raw_u8_d_7(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_u8_d_7(const unsigned char* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_u8_d_8(const unsigned char* p) { return *p / 18446744073709551616.0; }
NI double raw_u8_d_8(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_u8_d_8(const unsigned char* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_u8_d_9(const unsigned char* p) { return *p / 36893488147419103232.0; }
NI double raw_u8_d_9(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_u8_d_9(const unsigned char* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_u8_d_10(const unsigned char* p) { return *p / 3.0; }
NI double raw_u8_d_10(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_u8_d_10(const unsigned char* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_u8_f_0(const unsigned char* p) { return *p / 1.0f; }
NI float raw_u8_f_0(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_u8_f_0(const unsigned char* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_u8_f_1(const unsigned char* p) { return *p / 2.0f; }
NI float raw_u8_f_1(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_u8_f_1(const unsigned char* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_u8_f_2(const unsigned char* p) { return *p / 4.0f; }
NI float raw_u8_f_2(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_u8_f_2(const unsigned char* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_u8_f_3(const unsigned char* p) { return *p / 256.0f; }
NI float raw_u8_f_3(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_u8_f_3(const unsigned char* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_u8_f_4(const unsigned char* p) { return *p / 65536.0f; }
NI float raw_u8_f_4(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_u8_f_4(const unsigned char* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_u8_f_5(const unsigned char* p) { return *p / 2147483648.0f; }
NI float raw_u8_f_5(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_u8_f_5(const unsigned char* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_u8_f_6(const unsigned char* p) { return *p / 4294967296.0f; }
NI float raw_u8_f_6(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_u8_f_6(const unsigned char* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_u8_f_7(const unsigned char* p) { return *p / 8589934592.0f; }
NI float raw_u8_f_7(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_u8_f_7(const unsigned char* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_u8_f_8(const unsigned char* p) { return *p / 18446744073709551616.0f; }
NI float raw_u8_f_8(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_u8_f_8(const unsigned char* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_u8_f_9(const unsigned char* p) { return *p / 36893488147419103232.0f; }
NI float raw_u8_f_9(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_u8_f_9(const unsigned char* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_u8_f_10(const unsigned char* p) { return *p / 3.0f; }
NI float raw_u8_f_10(const char* p) { unsigned char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_u8_f_10(const unsigned char* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_i8_d_0(const signed char* p) { return *p / 1.0; }
NI double raw_i8_d_0(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_i8_d_0(const signed char* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_i8_d_1(const signed char* p) { return *p / 2.0; }
NI double raw_i8_d_1(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_i8_d_1(const signed char* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_i8_d_2(const signed char* p) { return *p / 4.0; }
NI double raw_i8_d_2(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_i8_d_2(const signed char* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_i8_d_3(const signed char* p) { return *p / 256.0; }
NI double raw_i8_d_3(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_i8_d_3(const signed char* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_i8_d_4(const signed char* p) { return *p / 65536.0; }
NI double raw_i8_d_4(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_i8_d_4(const signed char* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_i8_d_5(const signed char* p) { return *p / 2147483648.0; }
NI double raw_i8_d_5(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_i8_d_5(const signed char* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_i8_d_6(const signed char* p) { return *p / 4294967296.0; }
NI double raw_i8_d_6(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_i8_d_6(const signed char* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_i8_d_7(const signed char* p) { return *p / 8589934592.0; }
NI double raw_i8_d_7(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_i8_d_7(const signed char* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_i8_d_8(const signed char* p) { return *p / 18446744073709551616.0; }
NI double raw_i8_d_8(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_i8_d_8(const signed char* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_i8_d_9(const signed char* p) { return *p / 36893488147419103232.0; }
NI double raw_i8_d_9(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_i8_d_9(const signed char* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_i8_d_10(const signed char* p) { return *p / 3.0; }
NI double raw_i8_d_10(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_i8_d_10(const signed char* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_i8_f_0(const signed char* p) { return *p / 1.0f; }
NI float raw_i8_f_0(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_i8_f_0(const signed char* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_i8_f_1(const signed char* p) { return *p / 2.0f; }
NI float raw_i8_f_1(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_i8_f_1(const signed char* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_i8_f_2(const signed char* p) { return *p / 4.0f; }
NI float raw_i8_f_2(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_i8_f_2(const signed char* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_i8_f_3(const signed char* p) { return *p / 256.0f; }
NI float raw_i8_f_3(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_i8_f_3(const signed char* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_i8_f_4(const signed char* p) { return *p / 65536.0f; }
NI float raw_i8_f_4(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_i8_f_4(const signed char* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_i8_f_5(const signed char* p) { return *p / 2147483648.0f; }
NI float raw_i8_f_5(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_i8_f_5(const signed char* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_i8_f_6(const signed char* p) { return *p / 4294967296.0f; }
NI float raw_i8_f_6(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_i8_f_6(const signed char* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_i8_f_7(const signed char* p) { return *p / 8589934592.0f; }
NI float raw_i8_f_7(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_i8_f_7(const signed char* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_i8_f_8(const signed char* p) { return *p / 18446744073709551616.0f; }
NI float raw_i8_f_8(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_i8_f_8(const signed char* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_i8_f_9(const signed char* p) { return *p / 36893488147419103232.0f; }
NI float raw_i8_f_9(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_i8_f_9(const signed char* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_i8_f_10(const signed char* p) { return *p / 3.0f; }
NI float raw_i8_f_10(const char* p) { signed char v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_i8_f_10(const signed char* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_u16_d_0(const unsigned short* p) { return *p / 1.0; }
NI double raw_u16_d_0(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_u16_d_0(const unsigned short* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_u16_d_1(const unsigned short* p) { return *p / 2.0; }
NI double raw_u16_d_1(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_u16_d_1(const unsigned short* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_u16_d_2(const unsigned short* p) { return *p / 4.0; }
NI double raw_u16_d_2(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_u16_d_2(const unsigned short* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_u16_d_3(const unsigned short* p) { return *p / 256.0; }
NI double raw_u16_d_3(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_u16_d_3(const unsigned short* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_u16_d_4(const unsigned short* p) { return *p / 65536.0; }
NI double raw_u16_d_4(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_u16_d_4(const unsigned short* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_u16_d_5(const unsigned short* p) { return *p / 2147483648.0; }
NI double raw_u16_d_5(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_u16_d_5(const unsigned short* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_u16_d_6(const unsigned short* p) { return *p / 4294967296.0; }
NI double raw_u16_d_6(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_u16_d_6(const unsigned short* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_u16_d_7(const unsigned short* p) { return *p / 8589934592.0; }
NI double raw_u16_d_7(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_u16_d_7(const unsigned short* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_u16_d_8(const unsigned short* p) { return *p / 18446744073709551616.0; }
NI double raw_u16_d_8(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_u16_d_8(const unsigned short* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_u16_d_9(const unsigned short* p) { return *p / 36893488147419103232.0; }
NI double raw_u16_d_9(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_u16_d_9(const unsigned short* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_u16_d_10(const unsigned short* p) { return *p / 3.0; }
NI double raw_u16_d_10(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_u16_d_10(const unsigned short* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_u16_f_0(const unsigned short* p) { return *p / 1.0f; }
NI float raw_u16_f_0(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_u16_f_0(const unsigned short* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_u16_f_1(const unsigned short* p) { return *p / 2.0f; }
NI float raw_u16_f_1(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_u16_f_1(const unsigned short* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_u16_f_2(const unsigned short* p) { return *p / 4.0f; }
NI float raw_u16_f_2(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_u16_f_2(const unsigned short* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_u16_f_3(const unsigned short* p) { return *p / 256.0f; }
NI float raw_u16_f_3(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_u16_f_3(const unsigned short* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_u16_f_4(const unsigned short* p) { return *p / 65536.0f; }
NI float raw_u16_f_4(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_u16_f_4(const unsigned short* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_u16_f_5(const unsigned short* p) { return *p / 2147483648.0f; }
NI float raw_u16_f_5(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_u16_f_5(const unsigned short* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_u16_f_6(const unsigned short* p) { return *p / 4294967296.0f; }
NI float raw_u16_f_6(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_u16_f_6(const unsigned short* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_u16_f_7(const unsigned short* p) { return *p / 8589934592.0f; }
NI float raw_u16_f_7(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_u16_f_7(const unsigned short* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_u16_f_8(const unsigned short* p) { return *p / 18446744073709551616.0f; }
NI float raw_u16_f_8(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_u16_f_8(const unsigned short* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_u16_f_9(const unsigned short* p) { return *p / 36893488147419103232.0f; }
NI float raw_u16_f_9(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_u16_f_9(const unsigned short* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_u16_f_10(const unsigned short* p) { return *p / 3.0f; }
NI float raw_u16_f_10(const char* p) { unsigned short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_u16_f_10(const unsigned short* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_i16_d_0(const short* p) { return *p / 1.0; }
NI double raw_i16_d_0(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_i16_d_0(const short* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_i16_d_1(const short* p) { return *p / 2.0; }
NI double raw_i16_d_1(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_i16_d_1(const short* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_i16_d_2(const short* p) { return *p / 4.0; }
NI double raw_i16_d_2(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_i16_d_2(const short* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_i16_d_3(const short* p) { return *p / 256.0; }
NI double raw_i16_d_3(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_i16_d_3(const short* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_i16_d_4(const short* p) { return *p / 65536.0; }
NI double raw_i16_d_4(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_i16_d_4(const short* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_i16_d_5(const short* p) { return *p / 2147483648.0; }
NI double raw_i16_d_5(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_i16_d_5(const short* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_i16_d_6(const short* p) { return *p / 4294967296.0; }
NI double raw_i16_d_6(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_i16_d_6(const short* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_i16_d_7(const short* p) { return *p / 8589934592.0; }
NI double raw_i16_d_7(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_i16_d_7(const short* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_i16_d_8(const short* p) { return *p / 18446744073709551616.0; }
NI double raw_i16_d_8(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_i16_d_8(const short* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_i16_d_9(const short* p) { return *p / 36893488147419103232.0; }
NI double raw_i16_d_9(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_i16_d_9(const short* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_i16_d_10(const short* p) { return *p / 3.0; }
NI double raw_i16_d_10(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_i16_d_10(const short* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_i16_f_0(const short* p) { return *p / 1.0f; }
NI float raw_i16_f_0(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_i16_f_0(const short* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_i16_f_1(const short* p) { return *p / 2.0f; }
NI float raw_i16_f_1(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_i16_f_1(const short* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_i16_f_2(const short* p) { return *p / 4.0f; }
NI float raw_i16_f_2(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_i16_f_2(const short* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_i16_f_3(const short* p) { return *p / 256.0f; }
NI float raw_i16_f_3(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_i16_f_3(const short* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_i16_f_4(const short* p) { return *p / 65536.0f; }
NI float raw_i16_f_4(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_i16_f_4(const short* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_i16_f_5(const short* p) { return *p / 2147483648.0f; }
NI float raw_i16_f_5(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_i16_f_5(const short* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_i16_f_6(const short* p) { return *p / 4294967296.0f; }
NI float raw_i16_f_6(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_i16_f_6(const short* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_i16_f_7(const short* p) { return *p / 8589934592.0f; }
NI float raw_i16_f_7(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_i16_f_7(const short* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_i16_f_8(const short* p) { return *p / 18446744073709551616.0f; }
NI float raw_i16_f_8(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_i16_f_8(const short* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_i16_f_9(const short* p) { return *p / 36893488147419103232.0f; }
NI float raw_i16_f_9(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_i16_f_9(const short* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_i16_f_10(const short* p) { return *p / 3.0f; }
NI float raw_i16_f_10(const char* p) { short v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_i16_f_10(const short* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_u32_d_0(const unsigned* p) { return *p / 1.0; }
NI double raw_u32_d_0(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_u32_d_0(const unsigned* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_u32_d_1(const unsigned* p) { return *p / 2.0; }
NI double raw_u32_d_1(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_u32_d_1(const unsigned* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_u32_d_2(const unsigned* p) { return *p / 4.0; }
NI double raw_u32_d_2(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_u32_d_2(const unsigned* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_u32_d_3(const unsigned* p) { return *p / 256.0; }
NI double raw_u32_d_3(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_u32_d_3(const unsigned* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_u32_d_4(const unsigned* p) { return *p / 65536.0; }
NI double raw_u32_d_4(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_u32_d_4(const unsigned* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_u32_d_5(const unsigned* p) { return *p / 2147483648.0; }
NI double raw_u32_d_5(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_u32_d_5(const unsigned* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_u32_d_6(const unsigned* p) { return *p / 4294967296.0; }
NI double raw_u32_d_6(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_u32_d_6(const unsigned* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_u32_d_7(const unsigned* p) { return *p / 8589934592.0; }
NI double raw_u32_d_7(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_u32_d_7(const unsigned* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_u32_d_8(const unsigned* p) { return *p / 18446744073709551616.0; }
NI double raw_u32_d_8(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_u32_d_8(const unsigned* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_u32_d_9(const unsigned* p) { return *p / 36893488147419103232.0; }
NI double raw_u32_d_9(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_u32_d_9(const unsigned* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_u32_d_10(const unsigned* p) { return *p / 3.0; }
NI double raw_u32_d_10(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_u32_d_10(const unsigned* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_u32_f_0(const unsigned* p) { return *p / 1.0f; }
NI float raw_u32_f_0(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_u32_f_0(const unsigned* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_u32_f_1(const unsigned* p) { return *p / 2.0f; }
NI float raw_u32_f_1(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_u32_f_1(const unsigned* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_u32_f_2(const unsigned* p) { return *p / 4.0f; }
NI float raw_u32_f_2(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_u32_f_2(const unsigned* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_u32_f_3(const unsigned* p) { return *p / 256.0f; }
NI float raw_u32_f_3(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_u32_f_3(const unsigned* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_u32_f_4(const unsigned* p) { return *p / 65536.0f; }
NI float raw_u32_f_4(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_u32_f_4(const unsigned* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_u32_f_5(const unsigned* p) { return *p / 2147483648.0f; }
NI float raw_u32_f_5(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_u32_f_5(const unsigned* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_u32_f_6(const unsigned* p) { return *p / 4294967296.0f; }
NI float raw_u32_f_6(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_u32_f_6(const unsigned* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_u32_f_7(const unsigned* p) { return *p / 8589934592.0f; }
NI float raw_u32_f_7(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_u32_f_7(const unsigned* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_u32_f_8(const unsigned* p) { return *p / 18446744073709551616.0f; }
NI float raw_u32_f_8(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_u32_f_8(const unsigned* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_u32_f_9(const unsigned* p) { return *p / 36893488147419103232.0f; }
NI float raw_u32_f_9(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_u32_f_9(const unsigned* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_u32_f_10(const unsigned* p) { return *p / 3.0f; }
NI float raw_u32_f_10(const char* p) { unsigned v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_u32_f_10(const unsigned* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_i32_d_0(const int* p) { return *p / 1.0; }
NI double raw_i32_d_0(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_i32_d_0(const int* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_i32_d_1(const int* p) { return *p / 2.0; }
NI double raw_i32_d_1(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_i32_d_1(const int* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_i32_d_2(const int* p) { return *p / 4.0; }
NI double raw_i32_d_2(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_i32_d_2(const int* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_i32_d_3(const int* p) { return *p / 256.0; }
NI double raw_i32_d_3(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_i32_d_3(const int* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_i32_d_4(const int* p) { return *p / 65536.0; }
NI double raw_i32_d_4(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_i32_d_4(const int* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_i32_d_5(const int* p) { return *p / 2147483648.0; }
NI double raw_i32_d_5(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_i32_d_5(const int* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_i32_d_6(const int* p) { return *p / 4294967296.0; }
NI double raw_i32_d_6(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_i32_d_6(const int* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_i32_d_7(const int* p) { return *p / 8589934592.0; }
NI double raw_i32_d_7(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_i32_d_7(const int* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_i32_d_8(const int* p) { return *p / 18446744073709551616.0; }
NI double raw_i32_d_8(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_i32_d_8(const int* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_i32_d_9(const int* p) { return *p / 36893488147419103232.0; }
NI double raw_i32_d_9(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_i32_d_9(const int* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_i32_d_10(const int* p) { return *p / 3.0; }
NI double raw_i32_d_10(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_i32_d_10(const int* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_i32_f_0(const int* p) { return *p / 1.0f; }
NI float raw_i32_f_0(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_i32_f_0(const int* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_i32_f_1(const int* p) { return *p / 2.0f; }
NI float raw_i32_f_1(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_i32_f_1(const int* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_i32_f_2(const int* p) { return *p / 4.0f; }
NI float raw_i32_f_2(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_i32_f_2(const int* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_i32_f_3(const int* p) { return *p / 256.0f; }
NI float raw_i32_f_3(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_i32_f_3(const int* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_i32_f_4(const int* p) { return *p / 65536.0f; }
NI float raw_i32_f_4(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_i32_f_4(const int* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_i32_f_5(const int* p) { return *p / 2147483648.0f; }
NI float raw_i32_f_5(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_i32_f_5(const int* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_i32_f_6(const int* p) { return *p / 4294967296.0f; }
NI float raw_i32_f_6(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_i32_f_6(const int* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_i32_f_7(const int* p) { return *p / 8589934592.0f; }
NI float raw_i32_f_7(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_i32_f_7(const int* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_i32_f_8(const int* p) { return *p / 18446744073709551616.0f; }
NI float raw_i32_f_8(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_i32_f_8(const int* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_i32_f_9(const int* p) { return *p / 36893488147419103232.0f; }
NI float raw_i32_f_9(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_i32_f_9(const int* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_i32_f_10(const int* p) { return *p / 3.0f; }
NI float raw_i32_f_10(const char* p) { int v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_i32_f_10(const int* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_u64_d_0(const unsigned long long* p) { return *p / 1.0; }
NI double raw_u64_d_0(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_u64_d_0(const unsigned long long* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_u64_d_1(const unsigned long long* p) { return *p / 2.0; }
NI double raw_u64_d_1(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_u64_d_1(const unsigned long long* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_u64_d_2(const unsigned long long* p) { return *p / 4.0; }
NI double raw_u64_d_2(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_u64_d_2(const unsigned long long* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_u64_d_3(const unsigned long long* p) { return *p / 256.0; }
NI double raw_u64_d_3(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_u64_d_3(const unsigned long long* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_u64_d_4(const unsigned long long* p) { return *p / 65536.0; }
NI double raw_u64_d_4(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_u64_d_4(const unsigned long long* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_u64_d_5(const unsigned long long* p) { return *p / 2147483648.0; }
NI double raw_u64_d_5(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_u64_d_5(const unsigned long long* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_u64_d_6(const unsigned long long* p) { return *p / 4294967296.0; }
NI double raw_u64_d_6(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_u64_d_6(const unsigned long long* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_u64_d_7(const unsigned long long* p) { return *p / 8589934592.0; }
NI double raw_u64_d_7(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_u64_d_7(const unsigned long long* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_u64_d_8(const unsigned long long* p) { return *p / 18446744073709551616.0; }
NI double raw_u64_d_8(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_u64_d_8(const unsigned long long* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_u64_d_9(const unsigned long long* p) { return *p / 36893488147419103232.0; }
NI double raw_u64_d_9(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_u64_d_9(const unsigned long long* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_u64_d_10(const unsigned long long* p) { return *p / 3.0; }
NI double raw_u64_d_10(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_u64_d_10(const unsigned long long* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_u64_f_0(const unsigned long long* p) { return *p / 1.0f; }
NI float raw_u64_f_0(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_u64_f_0(const unsigned long long* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_u64_f_1(const unsigned long long* p) { return *p / 2.0f; }
NI float raw_u64_f_1(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_u64_f_1(const unsigned long long* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_u64_f_2(const unsigned long long* p) { return *p / 4.0f; }
NI float raw_u64_f_2(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_u64_f_2(const unsigned long long* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_u64_f_3(const unsigned long long* p) { return *p / 256.0f; }
NI float raw_u64_f_3(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_u64_f_3(const unsigned long long* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_u64_f_4(const unsigned long long* p) { return *p / 65536.0f; }
NI float raw_u64_f_4(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_u64_f_4(const unsigned long long* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_u64_f_5(const unsigned long long* p) { return *p / 2147483648.0f; }
NI float raw_u64_f_5(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_u64_f_5(const unsigned long long* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_u64_f_6(const unsigned long long* p) { return *p / 4294967296.0f; }
NI float raw_u64_f_6(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_u64_f_6(const unsigned long long* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_u64_f_7(const unsigned long long* p) { return *p / 8589934592.0f; }
NI float raw_u64_f_7(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_u64_f_7(const unsigned long long* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_u64_f_8(const unsigned long long* p) { return *p / 18446744073709551616.0f; }
NI float raw_u64_f_8(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_u64_f_8(const unsigned long long* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_u64_f_9(const unsigned long long* p) { return *p / 36893488147419103232.0f; }
NI float raw_u64_f_9(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_u64_f_9(const unsigned long long* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_u64_f_10(const unsigned long long* p) { return *p / 3.0f; }
NI float raw_u64_f_10(const char* p) { unsigned long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_u64_f_10(const unsigned long long* p, long i) { return p[i + 1] / 3.0f + p[i]; }
NI double div_i64_d_0(const long long* p) { return *p / 1.0; }
NI double raw_i64_d_0(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0); }
NI double at_i64_d_0(const long long* p, long i) { return p[i + 1] / 1.0 + p[i]; }
NI double div_i64_d_1(const long long* p) { return *p / 2.0; }
NI double raw_i64_d_1(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0); }
NI double at_i64_d_1(const long long* p, long i) { return p[i + 1] / 2.0 + p[i]; }
NI double div_i64_d_2(const long long* p) { return *p / 4.0; }
NI double raw_i64_d_2(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0); }
NI double at_i64_d_2(const long long* p, long i) { return p[i + 1] / 4.0 + p[i]; }
NI double div_i64_d_3(const long long* p) { return *p / 256.0; }
NI double raw_i64_d_3(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0); }
NI double at_i64_d_3(const long long* p, long i) { return p[i + 1] / 256.0 + p[i]; }
NI double div_i64_d_4(const long long* p) { return *p / 65536.0; }
NI double raw_i64_d_4(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0); }
NI double at_i64_d_4(const long long* p, long i) { return p[i + 1] / 65536.0 + p[i]; }
NI double div_i64_d_5(const long long* p) { return *p / 2147483648.0; }
NI double raw_i64_d_5(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0); }
NI double at_i64_d_5(const long long* p, long i) { return p[i + 1] / 2147483648.0 + p[i]; }
NI double div_i64_d_6(const long long* p) { return *p / 4294967296.0; }
NI double raw_i64_d_6(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0); }
NI double at_i64_d_6(const long long* p, long i) { return p[i + 1] / 4294967296.0 + p[i]; }
NI double div_i64_d_7(const long long* p) { return *p / 8589934592.0; }
NI double raw_i64_d_7(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0); }
NI double at_i64_d_7(const long long* p, long i) { return p[i + 1] / 8589934592.0 + p[i]; }
NI double div_i64_d_8(const long long* p) { return *p / 18446744073709551616.0; }
NI double raw_i64_d_8(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0); }
NI double at_i64_d_8(const long long* p, long i) { return p[i + 1] / 18446744073709551616.0 + p[i]; }
NI double div_i64_d_9(const long long* p) { return *p / 36893488147419103232.0; }
NI double raw_i64_d_9(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0); }
NI double at_i64_d_9(const long long* p, long i) { return p[i + 1] / 36893488147419103232.0 + p[i]; }
NI double div_i64_d_10(const long long* p) { return *p / 3.0; }
NI double raw_i64_d_10(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0); }
NI double at_i64_d_10(const long long* p, long i) { return p[i + 1] / 3.0 + p[i]; }
NI float div_i64_f_0(const long long* p) { return *p / 1.0f; }
NI float raw_i64_f_0(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 1.0f); }
NI float at_i64_f_0(const long long* p, long i) { return p[i + 1] / 1.0f + p[i]; }
NI float div_i64_f_1(const long long* p) { return *p / 2.0f; }
NI float raw_i64_f_1(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2.0f); }
NI float at_i64_f_1(const long long* p, long i) { return p[i + 1] / 2.0f + p[i]; }
NI float div_i64_f_2(const long long* p) { return *p / 4.0f; }
NI float raw_i64_f_2(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4.0f); }
NI float at_i64_f_2(const long long* p, long i) { return p[i + 1] / 4.0f + p[i]; }
NI float div_i64_f_3(const long long* p) { return *p / 256.0f; }
NI float raw_i64_f_3(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 256.0f); }
NI float at_i64_f_3(const long long* p, long i) { return p[i + 1] / 256.0f + p[i]; }
NI float div_i64_f_4(const long long* p) { return *p / 65536.0f; }
NI float raw_i64_f_4(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 65536.0f); }
NI float at_i64_f_4(const long long* p, long i) { return p[i + 1] / 65536.0f + p[i]; }
NI float div_i64_f_5(const long long* p) { return *p / 2147483648.0f; }
NI float raw_i64_f_5(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 2147483648.0f); }
NI float at_i64_f_5(const long long* p, long i) { return p[i + 1] / 2147483648.0f + p[i]; }
NI float div_i64_f_6(const long long* p) { return *p / 4294967296.0f; }
NI float raw_i64_f_6(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 4294967296.0f); }
NI float at_i64_f_6(const long long* p, long i) { return p[i + 1] / 4294967296.0f + p[i]; }
NI float div_i64_f_7(const long long* p) { return *p / 8589934592.0f; }
NI float raw_i64_f_7(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 8589934592.0f); }
NI float at_i64_f_7(const long long* p, long i) { return p[i + 1] / 8589934592.0f + p[i]; }
NI float div_i64_f_8(const long long* p) { return *p / 18446744073709551616.0f; }
NI float raw_i64_f_8(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 18446744073709551616.0f); }
NI float at_i64_f_8(const long long* p, long i) { return p[i + 1] / 18446744073709551616.0f + p[i]; }
NI float div_i64_f_9(const long long* p) { return *p / 36893488147419103232.0f; }
NI float raw_i64_f_9(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 36893488147419103232.0f); }
NI float at_i64_f_9(const long long* p, long i) { return p[i + 1] / 36893488147419103232.0f + p[i]; }
NI float div_i64_f_10(const long long* p) { return *p / 3.0f; }
NI float raw_i64_f_10(const char* p) { long long v = 0; memcpy(&v, p, sizeof v); return v * (1 / 3.0f); }
NI float at_i64_f_10(const long long* p, long i) { return p[i + 1] / 3.0f + p[i]; }
static unsigned char v_u8[5] = { (unsigned char)280, (unsigned char)-3, (unsigned char)0x8000000080808081ull, (unsigned char)0x7fffffffffffff7full, 77 };
static signed char v_i8[5] = { (signed char)280, (signed char)-3, (signed char)0x8000000080808081ull, (signed char)0x7fffffffffffff7full, 77 };
static unsigned short v_u16[5] = { (unsigned short)280, (unsigned short)-3, (unsigned short)0x8000000080808081ull, (unsigned short)0x7fffffffffffff7full, 77 };
static short v_i16[5] = { (short)280, (short)-3, (short)0x8000000080808081ull, (short)0x7fffffffffffff7full, 77 };
static unsigned v_u32[5] = { (unsigned)280, (unsigned)-3, (unsigned)0x8000000080808081ull, (unsigned)0x7fffffffffffff7full, 77 };
static int v_i32[5] = { (int)280, (int)-3, (int)0x8000000080808081ull, (int)0x7fffffffffffff7full, 77 };
static unsigned long long v_u64[5] = { (unsigned long long)280, (unsigned long long)-3, (unsigned long long)0x8000000080808081ull, (unsigned long long)0x7fffffffffffff7full, 77 };
static long long v_i64[5] = { (long long)280, (long long)-3, (long long)0x8000000080808081ull, (long long)0x7fffffffffffff7full, 77 };
NI void all(const unsigned char* p, const unsigned short* q, double* d, float* f, int n) { for (int i = 0; i < n; ++i) d[i] = q[i] / 4.0, f[i] = p[i] * 0.25f; }
NI float sum(const unsigned char* p, int n) { float s = 0; for (int i = 0; i < n; ++i) s += p[i] / 256.0f; return s; }
int main(void) {
  for (int k = 0; k < 4; ++k) printf("u8_d_0 %.17g %.17g %.17g\n", (double)div_u8_d_0(v_u8 + k), (double)raw_u8_d_0((const char*)(v_u8 + k)), (double)at_u8_d_0(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_1 %.17g %.17g %.17g\n", (double)div_u8_d_1(v_u8 + k), (double)raw_u8_d_1((const char*)(v_u8 + k)), (double)at_u8_d_1(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_2 %.17g %.17g %.17g\n", (double)div_u8_d_2(v_u8 + k), (double)raw_u8_d_2((const char*)(v_u8 + k)), (double)at_u8_d_2(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_3 %.17g %.17g %.17g\n", (double)div_u8_d_3(v_u8 + k), (double)raw_u8_d_3((const char*)(v_u8 + k)), (double)at_u8_d_3(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_4 %.17g %.17g %.17g\n", (double)div_u8_d_4(v_u8 + k), (double)raw_u8_d_4((const char*)(v_u8 + k)), (double)at_u8_d_4(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_5 %.17g %.17g %.17g\n", (double)div_u8_d_5(v_u8 + k), (double)raw_u8_d_5((const char*)(v_u8 + k)), (double)at_u8_d_5(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_6 %.17g %.17g %.17g\n", (double)div_u8_d_6(v_u8 + k), (double)raw_u8_d_6((const char*)(v_u8 + k)), (double)at_u8_d_6(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_7 %.17g %.17g %.17g\n", (double)div_u8_d_7(v_u8 + k), (double)raw_u8_d_7((const char*)(v_u8 + k)), (double)at_u8_d_7(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_8 %.17g %.17g %.17g\n", (double)div_u8_d_8(v_u8 + k), (double)raw_u8_d_8((const char*)(v_u8 + k)), (double)at_u8_d_8(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_9 %.17g %.17g %.17g\n", (double)div_u8_d_9(v_u8 + k), (double)raw_u8_d_9((const char*)(v_u8 + k)), (double)at_u8_d_9(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_d_10 %.17g %.17g %.17g\n", (double)div_u8_d_10(v_u8 + k), (double)raw_u8_d_10((const char*)(v_u8 + k)), (double)at_u8_d_10(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_0 %.17g %.17g %.17g\n", (double)div_u8_f_0(v_u8 + k), (double)raw_u8_f_0((const char*)(v_u8 + k)), (double)at_u8_f_0(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_1 %.17g %.17g %.17g\n", (double)div_u8_f_1(v_u8 + k), (double)raw_u8_f_1((const char*)(v_u8 + k)), (double)at_u8_f_1(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_2 %.17g %.17g %.17g\n", (double)div_u8_f_2(v_u8 + k), (double)raw_u8_f_2((const char*)(v_u8 + k)), (double)at_u8_f_2(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_3 %.17g %.17g %.17g\n", (double)div_u8_f_3(v_u8 + k), (double)raw_u8_f_3((const char*)(v_u8 + k)), (double)at_u8_f_3(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_4 %.17g %.17g %.17g\n", (double)div_u8_f_4(v_u8 + k), (double)raw_u8_f_4((const char*)(v_u8 + k)), (double)at_u8_f_4(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_5 %.17g %.17g %.17g\n", (double)div_u8_f_5(v_u8 + k), (double)raw_u8_f_5((const char*)(v_u8 + k)), (double)at_u8_f_5(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_6 %.17g %.17g %.17g\n", (double)div_u8_f_6(v_u8 + k), (double)raw_u8_f_6((const char*)(v_u8 + k)), (double)at_u8_f_6(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_7 %.17g %.17g %.17g\n", (double)div_u8_f_7(v_u8 + k), (double)raw_u8_f_7((const char*)(v_u8 + k)), (double)at_u8_f_7(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_8 %.17g %.17g %.17g\n", (double)div_u8_f_8(v_u8 + k), (double)raw_u8_f_8((const char*)(v_u8 + k)), (double)at_u8_f_8(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_9 %.17g %.17g %.17g\n", (double)div_u8_f_9(v_u8 + k), (double)raw_u8_f_9((const char*)(v_u8 + k)), (double)at_u8_f_9(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("u8_f_10 %.17g %.17g %.17g\n", (double)div_u8_f_10(v_u8 + k), (double)raw_u8_f_10((const char*)(v_u8 + k)), (double)at_u8_f_10(v_u8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_0 %.17g %.17g %.17g\n", (double)div_i8_d_0(v_i8 + k), (double)raw_i8_d_0((const char*)(v_i8 + k)), (double)at_i8_d_0(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_1 %.17g %.17g %.17g\n", (double)div_i8_d_1(v_i8 + k), (double)raw_i8_d_1((const char*)(v_i8 + k)), (double)at_i8_d_1(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_2 %.17g %.17g %.17g\n", (double)div_i8_d_2(v_i8 + k), (double)raw_i8_d_2((const char*)(v_i8 + k)), (double)at_i8_d_2(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_3 %.17g %.17g %.17g\n", (double)div_i8_d_3(v_i8 + k), (double)raw_i8_d_3((const char*)(v_i8 + k)), (double)at_i8_d_3(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_4 %.17g %.17g %.17g\n", (double)div_i8_d_4(v_i8 + k), (double)raw_i8_d_4((const char*)(v_i8 + k)), (double)at_i8_d_4(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_5 %.17g %.17g %.17g\n", (double)div_i8_d_5(v_i8 + k), (double)raw_i8_d_5((const char*)(v_i8 + k)), (double)at_i8_d_5(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_6 %.17g %.17g %.17g\n", (double)div_i8_d_6(v_i8 + k), (double)raw_i8_d_6((const char*)(v_i8 + k)), (double)at_i8_d_6(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_7 %.17g %.17g %.17g\n", (double)div_i8_d_7(v_i8 + k), (double)raw_i8_d_7((const char*)(v_i8 + k)), (double)at_i8_d_7(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_8 %.17g %.17g %.17g\n", (double)div_i8_d_8(v_i8 + k), (double)raw_i8_d_8((const char*)(v_i8 + k)), (double)at_i8_d_8(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_9 %.17g %.17g %.17g\n", (double)div_i8_d_9(v_i8 + k), (double)raw_i8_d_9((const char*)(v_i8 + k)), (double)at_i8_d_9(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_d_10 %.17g %.17g %.17g\n", (double)div_i8_d_10(v_i8 + k), (double)raw_i8_d_10((const char*)(v_i8 + k)), (double)at_i8_d_10(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_0 %.17g %.17g %.17g\n", (double)div_i8_f_0(v_i8 + k), (double)raw_i8_f_0((const char*)(v_i8 + k)), (double)at_i8_f_0(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_1 %.17g %.17g %.17g\n", (double)div_i8_f_1(v_i8 + k), (double)raw_i8_f_1((const char*)(v_i8 + k)), (double)at_i8_f_1(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_2 %.17g %.17g %.17g\n", (double)div_i8_f_2(v_i8 + k), (double)raw_i8_f_2((const char*)(v_i8 + k)), (double)at_i8_f_2(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_3 %.17g %.17g %.17g\n", (double)div_i8_f_3(v_i8 + k), (double)raw_i8_f_3((const char*)(v_i8 + k)), (double)at_i8_f_3(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_4 %.17g %.17g %.17g\n", (double)div_i8_f_4(v_i8 + k), (double)raw_i8_f_4((const char*)(v_i8 + k)), (double)at_i8_f_4(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_5 %.17g %.17g %.17g\n", (double)div_i8_f_5(v_i8 + k), (double)raw_i8_f_5((const char*)(v_i8 + k)), (double)at_i8_f_5(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_6 %.17g %.17g %.17g\n", (double)div_i8_f_6(v_i8 + k), (double)raw_i8_f_6((const char*)(v_i8 + k)), (double)at_i8_f_6(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_7 %.17g %.17g %.17g\n", (double)div_i8_f_7(v_i8 + k), (double)raw_i8_f_7((const char*)(v_i8 + k)), (double)at_i8_f_7(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_8 %.17g %.17g %.17g\n", (double)div_i8_f_8(v_i8 + k), (double)raw_i8_f_8((const char*)(v_i8 + k)), (double)at_i8_f_8(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_9 %.17g %.17g %.17g\n", (double)div_i8_f_9(v_i8 + k), (double)raw_i8_f_9((const char*)(v_i8 + k)), (double)at_i8_f_9(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("i8_f_10 %.17g %.17g %.17g\n", (double)div_i8_f_10(v_i8 + k), (double)raw_i8_f_10((const char*)(v_i8 + k)), (double)at_i8_f_10(v_i8, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_0 %.17g %.17g %.17g\n", (double)div_u16_d_0(v_u16 + k), (double)raw_u16_d_0((const char*)(v_u16 + k)), (double)at_u16_d_0(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_1 %.17g %.17g %.17g\n", (double)div_u16_d_1(v_u16 + k), (double)raw_u16_d_1((const char*)(v_u16 + k)), (double)at_u16_d_1(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_2 %.17g %.17g %.17g\n", (double)div_u16_d_2(v_u16 + k), (double)raw_u16_d_2((const char*)(v_u16 + k)), (double)at_u16_d_2(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_3 %.17g %.17g %.17g\n", (double)div_u16_d_3(v_u16 + k), (double)raw_u16_d_3((const char*)(v_u16 + k)), (double)at_u16_d_3(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_4 %.17g %.17g %.17g\n", (double)div_u16_d_4(v_u16 + k), (double)raw_u16_d_4((const char*)(v_u16 + k)), (double)at_u16_d_4(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_5 %.17g %.17g %.17g\n", (double)div_u16_d_5(v_u16 + k), (double)raw_u16_d_5((const char*)(v_u16 + k)), (double)at_u16_d_5(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_6 %.17g %.17g %.17g\n", (double)div_u16_d_6(v_u16 + k), (double)raw_u16_d_6((const char*)(v_u16 + k)), (double)at_u16_d_6(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_7 %.17g %.17g %.17g\n", (double)div_u16_d_7(v_u16 + k), (double)raw_u16_d_7((const char*)(v_u16 + k)), (double)at_u16_d_7(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_8 %.17g %.17g %.17g\n", (double)div_u16_d_8(v_u16 + k), (double)raw_u16_d_8((const char*)(v_u16 + k)), (double)at_u16_d_8(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_9 %.17g %.17g %.17g\n", (double)div_u16_d_9(v_u16 + k), (double)raw_u16_d_9((const char*)(v_u16 + k)), (double)at_u16_d_9(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_d_10 %.17g %.17g %.17g\n", (double)div_u16_d_10(v_u16 + k), (double)raw_u16_d_10((const char*)(v_u16 + k)), (double)at_u16_d_10(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_0 %.17g %.17g %.17g\n", (double)div_u16_f_0(v_u16 + k), (double)raw_u16_f_0((const char*)(v_u16 + k)), (double)at_u16_f_0(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_1 %.17g %.17g %.17g\n", (double)div_u16_f_1(v_u16 + k), (double)raw_u16_f_1((const char*)(v_u16 + k)), (double)at_u16_f_1(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_2 %.17g %.17g %.17g\n", (double)div_u16_f_2(v_u16 + k), (double)raw_u16_f_2((const char*)(v_u16 + k)), (double)at_u16_f_2(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_3 %.17g %.17g %.17g\n", (double)div_u16_f_3(v_u16 + k), (double)raw_u16_f_3((const char*)(v_u16 + k)), (double)at_u16_f_3(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_4 %.17g %.17g %.17g\n", (double)div_u16_f_4(v_u16 + k), (double)raw_u16_f_4((const char*)(v_u16 + k)), (double)at_u16_f_4(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_5 %.17g %.17g %.17g\n", (double)div_u16_f_5(v_u16 + k), (double)raw_u16_f_5((const char*)(v_u16 + k)), (double)at_u16_f_5(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_6 %.17g %.17g %.17g\n", (double)div_u16_f_6(v_u16 + k), (double)raw_u16_f_6((const char*)(v_u16 + k)), (double)at_u16_f_6(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_7 %.17g %.17g %.17g\n", (double)div_u16_f_7(v_u16 + k), (double)raw_u16_f_7((const char*)(v_u16 + k)), (double)at_u16_f_7(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_8 %.17g %.17g %.17g\n", (double)div_u16_f_8(v_u16 + k), (double)raw_u16_f_8((const char*)(v_u16 + k)), (double)at_u16_f_8(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_9 %.17g %.17g %.17g\n", (double)div_u16_f_9(v_u16 + k), (double)raw_u16_f_9((const char*)(v_u16 + k)), (double)at_u16_f_9(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("u16_f_10 %.17g %.17g %.17g\n", (double)div_u16_f_10(v_u16 + k), (double)raw_u16_f_10((const char*)(v_u16 + k)), (double)at_u16_f_10(v_u16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_0 %.17g %.17g %.17g\n", (double)div_i16_d_0(v_i16 + k), (double)raw_i16_d_0((const char*)(v_i16 + k)), (double)at_i16_d_0(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_1 %.17g %.17g %.17g\n", (double)div_i16_d_1(v_i16 + k), (double)raw_i16_d_1((const char*)(v_i16 + k)), (double)at_i16_d_1(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_2 %.17g %.17g %.17g\n", (double)div_i16_d_2(v_i16 + k), (double)raw_i16_d_2((const char*)(v_i16 + k)), (double)at_i16_d_2(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_3 %.17g %.17g %.17g\n", (double)div_i16_d_3(v_i16 + k), (double)raw_i16_d_3((const char*)(v_i16 + k)), (double)at_i16_d_3(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_4 %.17g %.17g %.17g\n", (double)div_i16_d_4(v_i16 + k), (double)raw_i16_d_4((const char*)(v_i16 + k)), (double)at_i16_d_4(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_5 %.17g %.17g %.17g\n", (double)div_i16_d_5(v_i16 + k), (double)raw_i16_d_5((const char*)(v_i16 + k)), (double)at_i16_d_5(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_6 %.17g %.17g %.17g\n", (double)div_i16_d_6(v_i16 + k), (double)raw_i16_d_6((const char*)(v_i16 + k)), (double)at_i16_d_6(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_7 %.17g %.17g %.17g\n", (double)div_i16_d_7(v_i16 + k), (double)raw_i16_d_7((const char*)(v_i16 + k)), (double)at_i16_d_7(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_8 %.17g %.17g %.17g\n", (double)div_i16_d_8(v_i16 + k), (double)raw_i16_d_8((const char*)(v_i16 + k)), (double)at_i16_d_8(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_9 %.17g %.17g %.17g\n", (double)div_i16_d_9(v_i16 + k), (double)raw_i16_d_9((const char*)(v_i16 + k)), (double)at_i16_d_9(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_d_10 %.17g %.17g %.17g\n", (double)div_i16_d_10(v_i16 + k), (double)raw_i16_d_10((const char*)(v_i16 + k)), (double)at_i16_d_10(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_0 %.17g %.17g %.17g\n", (double)div_i16_f_0(v_i16 + k), (double)raw_i16_f_0((const char*)(v_i16 + k)), (double)at_i16_f_0(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_1 %.17g %.17g %.17g\n", (double)div_i16_f_1(v_i16 + k), (double)raw_i16_f_1((const char*)(v_i16 + k)), (double)at_i16_f_1(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_2 %.17g %.17g %.17g\n", (double)div_i16_f_2(v_i16 + k), (double)raw_i16_f_2((const char*)(v_i16 + k)), (double)at_i16_f_2(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_3 %.17g %.17g %.17g\n", (double)div_i16_f_3(v_i16 + k), (double)raw_i16_f_3((const char*)(v_i16 + k)), (double)at_i16_f_3(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_4 %.17g %.17g %.17g\n", (double)div_i16_f_4(v_i16 + k), (double)raw_i16_f_4((const char*)(v_i16 + k)), (double)at_i16_f_4(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_5 %.17g %.17g %.17g\n", (double)div_i16_f_5(v_i16 + k), (double)raw_i16_f_5((const char*)(v_i16 + k)), (double)at_i16_f_5(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_6 %.17g %.17g %.17g\n", (double)div_i16_f_6(v_i16 + k), (double)raw_i16_f_6((const char*)(v_i16 + k)), (double)at_i16_f_6(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_7 %.17g %.17g %.17g\n", (double)div_i16_f_7(v_i16 + k), (double)raw_i16_f_7((const char*)(v_i16 + k)), (double)at_i16_f_7(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_8 %.17g %.17g %.17g\n", (double)div_i16_f_8(v_i16 + k), (double)raw_i16_f_8((const char*)(v_i16 + k)), (double)at_i16_f_8(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_9 %.17g %.17g %.17g\n", (double)div_i16_f_9(v_i16 + k), (double)raw_i16_f_9((const char*)(v_i16 + k)), (double)at_i16_f_9(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("i16_f_10 %.17g %.17g %.17g\n", (double)div_i16_f_10(v_i16 + k), (double)raw_i16_f_10((const char*)(v_i16 + k)), (double)at_i16_f_10(v_i16, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_0 %.17g %.17g %.17g\n", (double)div_u32_d_0(v_u32 + k), (double)raw_u32_d_0((const char*)(v_u32 + k)), (double)at_u32_d_0(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_1 %.17g %.17g %.17g\n", (double)div_u32_d_1(v_u32 + k), (double)raw_u32_d_1((const char*)(v_u32 + k)), (double)at_u32_d_1(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_2 %.17g %.17g %.17g\n", (double)div_u32_d_2(v_u32 + k), (double)raw_u32_d_2((const char*)(v_u32 + k)), (double)at_u32_d_2(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_3 %.17g %.17g %.17g\n", (double)div_u32_d_3(v_u32 + k), (double)raw_u32_d_3((const char*)(v_u32 + k)), (double)at_u32_d_3(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_4 %.17g %.17g %.17g\n", (double)div_u32_d_4(v_u32 + k), (double)raw_u32_d_4((const char*)(v_u32 + k)), (double)at_u32_d_4(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_5 %.17g %.17g %.17g\n", (double)div_u32_d_5(v_u32 + k), (double)raw_u32_d_5((const char*)(v_u32 + k)), (double)at_u32_d_5(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_6 %.17g %.17g %.17g\n", (double)div_u32_d_6(v_u32 + k), (double)raw_u32_d_6((const char*)(v_u32 + k)), (double)at_u32_d_6(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_7 %.17g %.17g %.17g\n", (double)div_u32_d_7(v_u32 + k), (double)raw_u32_d_7((const char*)(v_u32 + k)), (double)at_u32_d_7(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_8 %.17g %.17g %.17g\n", (double)div_u32_d_8(v_u32 + k), (double)raw_u32_d_8((const char*)(v_u32 + k)), (double)at_u32_d_8(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_9 %.17g %.17g %.17g\n", (double)div_u32_d_9(v_u32 + k), (double)raw_u32_d_9((const char*)(v_u32 + k)), (double)at_u32_d_9(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_d_10 %.17g %.17g %.17g\n", (double)div_u32_d_10(v_u32 + k), (double)raw_u32_d_10((const char*)(v_u32 + k)), (double)at_u32_d_10(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_0 %.17g %.17g %.17g\n", (double)div_u32_f_0(v_u32 + k), (double)raw_u32_f_0((const char*)(v_u32 + k)), (double)at_u32_f_0(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_1 %.17g %.17g %.17g\n", (double)div_u32_f_1(v_u32 + k), (double)raw_u32_f_1((const char*)(v_u32 + k)), (double)at_u32_f_1(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_2 %.17g %.17g %.17g\n", (double)div_u32_f_2(v_u32 + k), (double)raw_u32_f_2((const char*)(v_u32 + k)), (double)at_u32_f_2(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_3 %.17g %.17g %.17g\n", (double)div_u32_f_3(v_u32 + k), (double)raw_u32_f_3((const char*)(v_u32 + k)), (double)at_u32_f_3(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_4 %.17g %.17g %.17g\n", (double)div_u32_f_4(v_u32 + k), (double)raw_u32_f_4((const char*)(v_u32 + k)), (double)at_u32_f_4(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_5 %.17g %.17g %.17g\n", (double)div_u32_f_5(v_u32 + k), (double)raw_u32_f_5((const char*)(v_u32 + k)), (double)at_u32_f_5(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_6 %.17g %.17g %.17g\n", (double)div_u32_f_6(v_u32 + k), (double)raw_u32_f_6((const char*)(v_u32 + k)), (double)at_u32_f_6(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_7 %.17g %.17g %.17g\n", (double)div_u32_f_7(v_u32 + k), (double)raw_u32_f_7((const char*)(v_u32 + k)), (double)at_u32_f_7(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_8 %.17g %.17g %.17g\n", (double)div_u32_f_8(v_u32 + k), (double)raw_u32_f_8((const char*)(v_u32 + k)), (double)at_u32_f_8(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_9 %.17g %.17g %.17g\n", (double)div_u32_f_9(v_u32 + k), (double)raw_u32_f_9((const char*)(v_u32 + k)), (double)at_u32_f_9(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("u32_f_10 %.17g %.17g %.17g\n", (double)div_u32_f_10(v_u32 + k), (double)raw_u32_f_10((const char*)(v_u32 + k)), (double)at_u32_f_10(v_u32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_0 %.17g %.17g %.17g\n", (double)div_i32_d_0(v_i32 + k), (double)raw_i32_d_0((const char*)(v_i32 + k)), (double)at_i32_d_0(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_1 %.17g %.17g %.17g\n", (double)div_i32_d_1(v_i32 + k), (double)raw_i32_d_1((const char*)(v_i32 + k)), (double)at_i32_d_1(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_2 %.17g %.17g %.17g\n", (double)div_i32_d_2(v_i32 + k), (double)raw_i32_d_2((const char*)(v_i32 + k)), (double)at_i32_d_2(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_3 %.17g %.17g %.17g\n", (double)div_i32_d_3(v_i32 + k), (double)raw_i32_d_3((const char*)(v_i32 + k)), (double)at_i32_d_3(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_4 %.17g %.17g %.17g\n", (double)div_i32_d_4(v_i32 + k), (double)raw_i32_d_4((const char*)(v_i32 + k)), (double)at_i32_d_4(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_5 %.17g %.17g %.17g\n", (double)div_i32_d_5(v_i32 + k), (double)raw_i32_d_5((const char*)(v_i32 + k)), (double)at_i32_d_5(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_6 %.17g %.17g %.17g\n", (double)div_i32_d_6(v_i32 + k), (double)raw_i32_d_6((const char*)(v_i32 + k)), (double)at_i32_d_6(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_7 %.17g %.17g %.17g\n", (double)div_i32_d_7(v_i32 + k), (double)raw_i32_d_7((const char*)(v_i32 + k)), (double)at_i32_d_7(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_8 %.17g %.17g %.17g\n", (double)div_i32_d_8(v_i32 + k), (double)raw_i32_d_8((const char*)(v_i32 + k)), (double)at_i32_d_8(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_9 %.17g %.17g %.17g\n", (double)div_i32_d_9(v_i32 + k), (double)raw_i32_d_9((const char*)(v_i32 + k)), (double)at_i32_d_9(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_d_10 %.17g %.17g %.17g\n", (double)div_i32_d_10(v_i32 + k), (double)raw_i32_d_10((const char*)(v_i32 + k)), (double)at_i32_d_10(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_0 %.17g %.17g %.17g\n", (double)div_i32_f_0(v_i32 + k), (double)raw_i32_f_0((const char*)(v_i32 + k)), (double)at_i32_f_0(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_1 %.17g %.17g %.17g\n", (double)div_i32_f_1(v_i32 + k), (double)raw_i32_f_1((const char*)(v_i32 + k)), (double)at_i32_f_1(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_2 %.17g %.17g %.17g\n", (double)div_i32_f_2(v_i32 + k), (double)raw_i32_f_2((const char*)(v_i32 + k)), (double)at_i32_f_2(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_3 %.17g %.17g %.17g\n", (double)div_i32_f_3(v_i32 + k), (double)raw_i32_f_3((const char*)(v_i32 + k)), (double)at_i32_f_3(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_4 %.17g %.17g %.17g\n", (double)div_i32_f_4(v_i32 + k), (double)raw_i32_f_4((const char*)(v_i32 + k)), (double)at_i32_f_4(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_5 %.17g %.17g %.17g\n", (double)div_i32_f_5(v_i32 + k), (double)raw_i32_f_5((const char*)(v_i32 + k)), (double)at_i32_f_5(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_6 %.17g %.17g %.17g\n", (double)div_i32_f_6(v_i32 + k), (double)raw_i32_f_6((const char*)(v_i32 + k)), (double)at_i32_f_6(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_7 %.17g %.17g %.17g\n", (double)div_i32_f_7(v_i32 + k), (double)raw_i32_f_7((const char*)(v_i32 + k)), (double)at_i32_f_7(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_8 %.17g %.17g %.17g\n", (double)div_i32_f_8(v_i32 + k), (double)raw_i32_f_8((const char*)(v_i32 + k)), (double)at_i32_f_8(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_9 %.17g %.17g %.17g\n", (double)div_i32_f_9(v_i32 + k), (double)raw_i32_f_9((const char*)(v_i32 + k)), (double)at_i32_f_9(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("i32_f_10 %.17g %.17g %.17g\n", (double)div_i32_f_10(v_i32 + k), (double)raw_i32_f_10((const char*)(v_i32 + k)), (double)at_i32_f_10(v_i32, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_0 %.17g %.17g %.17g\n", (double)div_u64_d_0(v_u64 + k), (double)raw_u64_d_0((const char*)(v_u64 + k)), (double)at_u64_d_0(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_1 %.17g %.17g %.17g\n", (double)div_u64_d_1(v_u64 + k), (double)raw_u64_d_1((const char*)(v_u64 + k)), (double)at_u64_d_1(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_2 %.17g %.17g %.17g\n", (double)div_u64_d_2(v_u64 + k), (double)raw_u64_d_2((const char*)(v_u64 + k)), (double)at_u64_d_2(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_3 %.17g %.17g %.17g\n", (double)div_u64_d_3(v_u64 + k), (double)raw_u64_d_3((const char*)(v_u64 + k)), (double)at_u64_d_3(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_4 %.17g %.17g %.17g\n", (double)div_u64_d_4(v_u64 + k), (double)raw_u64_d_4((const char*)(v_u64 + k)), (double)at_u64_d_4(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_5 %.17g %.17g %.17g\n", (double)div_u64_d_5(v_u64 + k), (double)raw_u64_d_5((const char*)(v_u64 + k)), (double)at_u64_d_5(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_6 %.17g %.17g %.17g\n", (double)div_u64_d_6(v_u64 + k), (double)raw_u64_d_6((const char*)(v_u64 + k)), (double)at_u64_d_6(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_7 %.17g %.17g %.17g\n", (double)div_u64_d_7(v_u64 + k), (double)raw_u64_d_7((const char*)(v_u64 + k)), (double)at_u64_d_7(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_8 %.17g %.17g %.17g\n", (double)div_u64_d_8(v_u64 + k), (double)raw_u64_d_8((const char*)(v_u64 + k)), (double)at_u64_d_8(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_9 %.17g %.17g %.17g\n", (double)div_u64_d_9(v_u64 + k), (double)raw_u64_d_9((const char*)(v_u64 + k)), (double)at_u64_d_9(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_d_10 %.17g %.17g %.17g\n", (double)div_u64_d_10(v_u64 + k), (double)raw_u64_d_10((const char*)(v_u64 + k)), (double)at_u64_d_10(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_0 %.17g %.17g %.17g\n", (double)div_u64_f_0(v_u64 + k), (double)raw_u64_f_0((const char*)(v_u64 + k)), (double)at_u64_f_0(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_1 %.17g %.17g %.17g\n", (double)div_u64_f_1(v_u64 + k), (double)raw_u64_f_1((const char*)(v_u64 + k)), (double)at_u64_f_1(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_2 %.17g %.17g %.17g\n", (double)div_u64_f_2(v_u64 + k), (double)raw_u64_f_2((const char*)(v_u64 + k)), (double)at_u64_f_2(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_3 %.17g %.17g %.17g\n", (double)div_u64_f_3(v_u64 + k), (double)raw_u64_f_3((const char*)(v_u64 + k)), (double)at_u64_f_3(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_4 %.17g %.17g %.17g\n", (double)div_u64_f_4(v_u64 + k), (double)raw_u64_f_4((const char*)(v_u64 + k)), (double)at_u64_f_4(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_5 %.17g %.17g %.17g\n", (double)div_u64_f_5(v_u64 + k), (double)raw_u64_f_5((const char*)(v_u64 + k)), (double)at_u64_f_5(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_6 %.17g %.17g %.17g\n", (double)div_u64_f_6(v_u64 + k), (double)raw_u64_f_6((const char*)(v_u64 + k)), (double)at_u64_f_6(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_7 %.17g %.17g %.17g\n", (double)div_u64_f_7(v_u64 + k), (double)raw_u64_f_7((const char*)(v_u64 + k)), (double)at_u64_f_7(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_8 %.17g %.17g %.17g\n", (double)div_u64_f_8(v_u64 + k), (double)raw_u64_f_8((const char*)(v_u64 + k)), (double)at_u64_f_8(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_9 %.17g %.17g %.17g\n", (double)div_u64_f_9(v_u64 + k), (double)raw_u64_f_9((const char*)(v_u64 + k)), (double)at_u64_f_9(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("u64_f_10 %.17g %.17g %.17g\n", (double)div_u64_f_10(v_u64 + k), (double)raw_u64_f_10((const char*)(v_u64 + k)), (double)at_u64_f_10(v_u64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_0 %.17g %.17g %.17g\n", (double)div_i64_d_0(v_i64 + k), (double)raw_i64_d_0((const char*)(v_i64 + k)), (double)at_i64_d_0(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_1 %.17g %.17g %.17g\n", (double)div_i64_d_1(v_i64 + k), (double)raw_i64_d_1((const char*)(v_i64 + k)), (double)at_i64_d_1(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_2 %.17g %.17g %.17g\n", (double)div_i64_d_2(v_i64 + k), (double)raw_i64_d_2((const char*)(v_i64 + k)), (double)at_i64_d_2(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_3 %.17g %.17g %.17g\n", (double)div_i64_d_3(v_i64 + k), (double)raw_i64_d_3((const char*)(v_i64 + k)), (double)at_i64_d_3(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_4 %.17g %.17g %.17g\n", (double)div_i64_d_4(v_i64 + k), (double)raw_i64_d_4((const char*)(v_i64 + k)), (double)at_i64_d_4(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_5 %.17g %.17g %.17g\n", (double)div_i64_d_5(v_i64 + k), (double)raw_i64_d_5((const char*)(v_i64 + k)), (double)at_i64_d_5(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_6 %.17g %.17g %.17g\n", (double)div_i64_d_6(v_i64 + k), (double)raw_i64_d_6((const char*)(v_i64 + k)), (double)at_i64_d_6(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_7 %.17g %.17g %.17g\n", (double)div_i64_d_7(v_i64 + k), (double)raw_i64_d_7((const char*)(v_i64 + k)), (double)at_i64_d_7(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_8 %.17g %.17g %.17g\n", (double)div_i64_d_8(v_i64 + k), (double)raw_i64_d_8((const char*)(v_i64 + k)), (double)at_i64_d_8(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_9 %.17g %.17g %.17g\n", (double)div_i64_d_9(v_i64 + k), (double)raw_i64_d_9((const char*)(v_i64 + k)), (double)at_i64_d_9(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_d_10 %.17g %.17g %.17g\n", (double)div_i64_d_10(v_i64 + k), (double)raw_i64_d_10((const char*)(v_i64 + k)), (double)at_i64_d_10(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_0 %.17g %.17g %.17g\n", (double)div_i64_f_0(v_i64 + k), (double)raw_i64_f_0((const char*)(v_i64 + k)), (double)at_i64_f_0(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_1 %.17g %.17g %.17g\n", (double)div_i64_f_1(v_i64 + k), (double)raw_i64_f_1((const char*)(v_i64 + k)), (double)at_i64_f_1(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_2 %.17g %.17g %.17g\n", (double)div_i64_f_2(v_i64 + k), (double)raw_i64_f_2((const char*)(v_i64 + k)), (double)at_i64_f_2(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_3 %.17g %.17g %.17g\n", (double)div_i64_f_3(v_i64 + k), (double)raw_i64_f_3((const char*)(v_i64 + k)), (double)at_i64_f_3(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_4 %.17g %.17g %.17g\n", (double)div_i64_f_4(v_i64 + k), (double)raw_i64_f_4((const char*)(v_i64 + k)), (double)at_i64_f_4(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_5 %.17g %.17g %.17g\n", (double)div_i64_f_5(v_i64 + k), (double)raw_i64_f_5((const char*)(v_i64 + k)), (double)at_i64_f_5(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_6 %.17g %.17g %.17g\n", (double)div_i64_f_6(v_i64 + k), (double)raw_i64_f_6((const char*)(v_i64 + k)), (double)at_i64_f_6(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_7 %.17g %.17g %.17g\n", (double)div_i64_f_7(v_i64 + k), (double)raw_i64_f_7((const char*)(v_i64 + k)), (double)at_i64_f_7(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_8 %.17g %.17g %.17g\n", (double)div_i64_f_8(v_i64 + k), (double)raw_i64_f_8((const char*)(v_i64 + k)), (double)at_i64_f_8(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_9 %.17g %.17g %.17g\n", (double)div_i64_f_9(v_i64 + k), (double)raw_i64_f_9((const char*)(v_i64 + k)), (double)at_i64_f_9(v_i64, k));
  for (int k = 0; k < 4; ++k) printf("i64_f_10 %.17g %.17g %.17g\n", (double)div_i64_f_10(v_i64 + k), (double)raw_i64_f_10((const char*)(v_i64 + k)), (double)at_i64_f_10(v_i64, k));
  unsigned char p[37]; unsigned short q[37]; double d[37]; float f[37];
  for (int i = 0; i < 37; ++i) p[i] = (unsigned char)(i * 11), q[i] = (unsigned short)(i * 2111);
  all(p, q, d, f, 37);
  for (int i = 0; i < 37; ++i) printf("%g %g\n", d[i], f[i]);
  printf("%g\n", sum(p, 37));
}
