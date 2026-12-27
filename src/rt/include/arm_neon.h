// arm_neon.h of Rabbit++, written by neon/ecrit.py. Types and names are those of Arm's C Language Extensions.
// Not here: bfloat16, poly128, and the functions on scalars alone.
#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void __builtin_ftl_n1(long e, void* d, const void* a);
void __builtin_ftl_n2(long e, void* d, const void* a, const void* b);
void __builtin_ftl_n3(long e, void* d, const void* a, const void* b, const void* c);
void __builtin_ftl_nm(long e, void* d, const void* s);
void __builtin_ftl_nq(long e, void* d, const void* s);
void __builtin_ftl_nd(long e, void* d, long x);
void __builtin_ftl_ne(long e, void* d, double x);
void __builtin_ftl_ng(long e, void* d, const void* a, long x);
void __builtin_ftl_nh(long e, void* d, const void* a, double x);
long __builtin_ftl_nr(long e, const void* a);
double __builtin_ftl_nf(long e, const void* a);
#ifdef __cplusplus
}
#endif
#define __FN static inline __attribute__((always_inline, unused))
typedef signed char int8x8_t __attribute__((vector_size(8)));
typedef struct int8x8x2_t { int8x8_t val[2]; } int8x8x2_t;
typedef struct int8x8x3_t { int8x8_t val[3]; } int8x8x3_t;
typedef struct int8x8x4_t { int8x8_t val[4]; } int8x8x4_t;
typedef signed char int8x16_t __attribute__((vector_size(16)));
typedef struct int8x16x2_t { int8x16_t val[2]; } int8x16x2_t;
typedef struct int8x16x3_t { int8x16_t val[3]; } int8x16x3_t;
typedef struct int8x16x4_t { int8x16_t val[4]; } int8x16x4_t;
typedef unsigned char uint8x8_t __attribute__((vector_size(8)));
typedef struct uint8x8x2_t { uint8x8_t val[2]; } uint8x8x2_t;
typedef struct uint8x8x3_t { uint8x8_t val[3]; } uint8x8x3_t;
typedef struct uint8x8x4_t { uint8x8_t val[4]; } uint8x8x4_t;
typedef unsigned char uint8x16_t __attribute__((vector_size(16)));
typedef struct uint8x16x2_t { uint8x16_t val[2]; } uint8x16x2_t;
typedef struct uint8x16x3_t { uint8x16_t val[3]; } uint8x16x3_t;
typedef struct uint8x16x4_t { uint8x16_t val[4]; } uint8x16x4_t;
typedef unsigned char poly8_t;
typedef unsigned char poly8x8_t __attribute__((vector_size(8)));
typedef struct poly8x8x2_t { poly8x8_t val[2]; } poly8x8x2_t;
typedef struct poly8x8x3_t { poly8x8_t val[3]; } poly8x8x3_t;
typedef struct poly8x8x4_t { poly8x8_t val[4]; } poly8x8x4_t;
typedef unsigned char poly8x16_t __attribute__((vector_size(16)));
typedef struct poly8x16x2_t { poly8x16_t val[2]; } poly8x16x2_t;
typedef struct poly8x16x3_t { poly8x16_t val[3]; } poly8x16x3_t;
typedef struct poly8x16x4_t { poly8x16_t val[4]; } poly8x16x4_t;
typedef short int16x4_t __attribute__((vector_size(8)));
typedef struct int16x4x2_t { int16x4_t val[2]; } int16x4x2_t;
typedef struct int16x4x3_t { int16x4_t val[3]; } int16x4x3_t;
typedef struct int16x4x4_t { int16x4_t val[4]; } int16x4x4_t;
typedef short int16x8_t __attribute__((vector_size(16)));
typedef struct int16x8x2_t { int16x8_t val[2]; } int16x8x2_t;
typedef struct int16x8x3_t { int16x8_t val[3]; } int16x8x3_t;
typedef struct int16x8x4_t { int16x8_t val[4]; } int16x8x4_t;
typedef unsigned short uint16x4_t __attribute__((vector_size(8)));
typedef struct uint16x4x2_t { uint16x4_t val[2]; } uint16x4x2_t;
typedef struct uint16x4x3_t { uint16x4_t val[3]; } uint16x4x3_t;
typedef struct uint16x4x4_t { uint16x4_t val[4]; } uint16x4x4_t;
typedef unsigned short uint16x8_t __attribute__((vector_size(16)));
typedef struct uint16x8x2_t { uint16x8_t val[2]; } uint16x8x2_t;
typedef struct uint16x8x3_t { uint16x8_t val[3]; } uint16x8x3_t;
typedef struct uint16x8x4_t { uint16x8_t val[4]; } uint16x8x4_t;
typedef unsigned short poly16_t;
typedef unsigned short poly16x4_t __attribute__((vector_size(8)));
typedef struct poly16x4x2_t { poly16x4_t val[2]; } poly16x4x2_t;
typedef struct poly16x4x3_t { poly16x4_t val[3]; } poly16x4x3_t;
typedef struct poly16x4x4_t { poly16x4_t val[4]; } poly16x4x4_t;
typedef unsigned short poly16x8_t __attribute__((vector_size(16)));
typedef struct poly16x8x2_t { poly16x8_t val[2]; } poly16x8x2_t;
typedef struct poly16x8x3_t { poly16x8_t val[3]; } poly16x8x3_t;
typedef struct poly16x8x4_t { poly16x8_t val[4]; } poly16x8x4_t;
typedef int int32x2_t __attribute__((vector_size(8)));
typedef struct int32x2x2_t { int32x2_t val[2]; } int32x2x2_t;
typedef struct int32x2x3_t { int32x2_t val[3]; } int32x2x3_t;
typedef struct int32x2x4_t { int32x2_t val[4]; } int32x2x4_t;
typedef int int32x4_t __attribute__((vector_size(16)));
typedef struct int32x4x2_t { int32x4_t val[2]; } int32x4x2_t;
typedef struct int32x4x3_t { int32x4_t val[3]; } int32x4x3_t;
typedef struct int32x4x4_t { int32x4_t val[4]; } int32x4x4_t;
typedef unsigned uint32x2_t __attribute__((vector_size(8)));
typedef struct uint32x2x2_t { uint32x2_t val[2]; } uint32x2x2_t;
typedef struct uint32x2x3_t { uint32x2_t val[3]; } uint32x2x3_t;
typedef struct uint32x2x4_t { uint32x2_t val[4]; } uint32x2x4_t;
typedef unsigned uint32x4_t __attribute__((vector_size(16)));
typedef struct uint32x4x2_t { uint32x4_t val[2]; } uint32x4x2_t;
typedef struct uint32x4x3_t { uint32x4_t val[3]; } uint32x4x3_t;
typedef struct uint32x4x4_t { uint32x4_t val[4]; } uint32x4x4_t;
typedef long long int64x1_t __attribute__((vector_size(8)));
typedef struct int64x1x2_t { int64x1_t val[2]; } int64x1x2_t;
typedef struct int64x1x3_t { int64x1_t val[3]; } int64x1x3_t;
typedef struct int64x1x4_t { int64x1_t val[4]; } int64x1x4_t;
typedef long long int64x2_t __attribute__((vector_size(16)));
typedef struct int64x2x2_t { int64x2_t val[2]; } int64x2x2_t;
typedef struct int64x2x3_t { int64x2_t val[3]; } int64x2x3_t;
typedef struct int64x2x4_t { int64x2_t val[4]; } int64x2x4_t;
typedef unsigned long long uint64x1_t __attribute__((vector_size(8)));
typedef struct uint64x1x2_t { uint64x1_t val[2]; } uint64x1x2_t;
typedef struct uint64x1x3_t { uint64x1_t val[3]; } uint64x1x3_t;
typedef struct uint64x1x4_t { uint64x1_t val[4]; } uint64x1x4_t;
typedef unsigned long long uint64x2_t __attribute__((vector_size(16)));
typedef struct uint64x2x2_t { uint64x2_t val[2]; } uint64x2x2_t;
typedef struct uint64x2x3_t { uint64x2_t val[3]; } uint64x2x3_t;
typedef struct uint64x2x4_t { uint64x2_t val[4]; } uint64x2x4_t;
typedef unsigned long long poly64_t;
typedef unsigned long long poly64x1_t __attribute__((vector_size(8)));
typedef struct poly64x1x2_t { poly64x1_t val[2]; } poly64x1x2_t;
typedef struct poly64x1x3_t { poly64x1_t val[3]; } poly64x1x3_t;
typedef struct poly64x1x4_t { poly64x1_t val[4]; } poly64x1x4_t;
typedef unsigned long long poly64x2_t __attribute__((vector_size(16)));
typedef struct poly64x2x2_t { poly64x2_t val[2]; } poly64x2x2_t;
typedef struct poly64x2x3_t { poly64x2_t val[3]; } poly64x2x3_t;
typedef struct poly64x2x4_t { poly64x2_t val[4]; } poly64x2x4_t;
typedef _Float16 float16_t;
typedef unsigned short float16x4_t __attribute__((vector_size(8)));
typedef struct float16x4x2_t { float16x4_t val[2]; } float16x4x2_t;
typedef struct float16x4x3_t { float16x4_t val[3]; } float16x4x3_t;
typedef struct float16x4x4_t { float16x4_t val[4]; } float16x4x4_t;
typedef unsigned short float16x8_t __attribute__((vector_size(16)));
typedef struct float16x8x2_t { float16x8_t val[2]; } float16x8x2_t;
typedef struct float16x8x3_t { float16x8_t val[3]; } float16x8x3_t;
typedef struct float16x8x4_t { float16x8_t val[4]; } float16x8x4_t;
typedef float float32_t;
typedef float float32x2_t __attribute__((vector_size(8)));
typedef struct float32x2x2_t { float32x2_t val[2]; } float32x2x2_t;
typedef struct float32x2x3_t { float32x2_t val[3]; } float32x2x3_t;
typedef struct float32x2x4_t { float32x2_t val[4]; } float32x2x4_t;
typedef float float32x4_t __attribute__((vector_size(16)));
typedef struct float32x4x2_t { float32x4_t val[2]; } float32x4x2_t;
typedef struct float32x4x3_t { float32x4_t val[3]; } float32x4x3_t;
typedef struct float32x4x4_t { float32x4_t val[4]; } float32x4x4_t;
typedef double float64_t;
typedef double float64x1_t __attribute__((vector_size(8)));
typedef struct float64x1x2_t { float64x1_t val[2]; } float64x1x2_t;
typedef struct float64x1x3_t { float64x1_t val[3]; } float64x1x3_t;
typedef struct float64x1x4_t { float64x1_t val[4]; } float64x1x4_t;
typedef double float64x2_t __attribute__((vector_size(16)));
typedef struct float64x2x2_t { float64x2_t val[2]; } float64x2x2_t;
typedef struct float64x2x3_t { float64x2_t val[3]; } float64x2x3_t;
typedef struct float64x2x4_t { float64x2_t val[4]; } float64x2x4_t;
__FN int8x8_t vld1_s8(const int8_t* p) { int8x8_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_s8(int8_t* p, int8x8_t a) { __builtin_ftl_nq(0, p, &a); }
__FN int8x8_t vreinterpret_s8_u8(uint8x8_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_p8(poly8x8_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_s16(int16x4_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_u16(uint16x4_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_p16(poly16x4_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_s32(int32x2_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_u32(uint32x2_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_s64(int64x1_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_u64(uint64x1_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_p64(poly64x1_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_f16(float16x4_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_f32(float32x2_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vreinterpret_s8_f64(float64x1_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8x2_t vld1_s8_x2(const int8_t* p) { int8x8x2_t r_; r_.val[0] = vld1_s8(p + 0); r_.val[1] = vld1_s8(p + 8); return r_; }
__FN void vst1_s8_x2(int8_t* p, int8x8x2_t a) { vst1_s8(p + 0, a.val[0]); vst1_s8(p + 8, a.val[1]); }
__FN int8x8_t vuzp1_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e001800L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vuzp2_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e005800L, &r_, &a0, &a1); return r_; }
__FN int8x8x2_t vld2_s8(const int8_t* p) { int8x8_t a = vld1_s8(p), b = vld1_s8(p + 8); int8x8x2_t r_; r_.val[0] = vuzp1_s8(a, b); r_.val[1] = vuzp2_s8(a, b); return r_; }
__FN int8x8_t vzip1_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e003800L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vzip2_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2_s8(int8_t* p, int8x8x2_t a) { vst1_s8(p, vzip1_s8(a.val[0], a.val[1])); vst1_s8(p + 8, vzip2_s8(a.val[0], a.val[1])); }
__FN int8x8_t vdup_n_s8(int8_t a0) { int8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN int8x8_t vld1_dup_s8(const int8_t* p) { return vdup_n_s8(*p); }
__FN int8x8x2_t vld2_dup_s8(const int8_t* p) { int8x8x2_t r_; r_.val[0] = vld1_dup_s8(p + 0); r_.val[1] = vld1_dup_s8(p + 1); return r_; }
#define vld2_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x8x2_t __l_ = (p1); __l_.val[0] = vld1_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x8x2_t __l_ = (p1); vst1_lane_s8(__q_ + 0, __l_.val[0], p2); vst1_lane_s8(__q_ + 1, __l_.val[1], p2); })
__FN int8x8x3_t vld1_s8_x3(const int8_t* p) { int8x8x3_t r_; r_.val[0] = vld1_s8(p + 0); r_.val[1] = vld1_s8(p + 8); r_.val[2] = vld1_s8(p + 16); return r_; }
__FN void vst1_s8_x3(int8_t* p, int8x8x3_t a) { vst1_s8(p + 0, a.val[0]); vst1_s8(p + 8, a.val[1]); vst1_s8(p + 16, a.val[2]); }
__FN int8x8x3_t vld3_s8(const int8_t* p) { int8x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((int8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_s8(int8_t* p, int8x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int8_t*)&a.val[j])[i]; }
__FN int8x8x3_t vld3_dup_s8(const int8_t* p) { int8x8x3_t r_; r_.val[0] = vld1_dup_s8(p + 0); r_.val[1] = vld1_dup_s8(p + 1); r_.val[2] = vld1_dup_s8(p + 2); return r_; }
#define vld3_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x8x3_t __l_ = (p1); __l_.val[0] = vld1_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x8x3_t __l_ = (p1); vst1_lane_s8(__q_ + 0, __l_.val[0], p2); vst1_lane_s8(__q_ + 1, __l_.val[1], p2); vst1_lane_s8(__q_ + 2, __l_.val[2], p2); })
__FN int8x8x4_t vld1_s8_x4(const int8_t* p) { int8x8x4_t r_; r_.val[0] = vld1_s8(p + 0); r_.val[1] = vld1_s8(p + 8); r_.val[2] = vld1_s8(p + 16); r_.val[3] = vld1_s8(p + 24); return r_; }
__FN void vst1_s8_x4(int8_t* p, int8x8x4_t a) { vst1_s8(p + 0, a.val[0]); vst1_s8(p + 8, a.val[1]); vst1_s8(p + 16, a.val[2]); vst1_s8(p + 24, a.val[3]); }
__FN int8x8x4_t vld4_s8(const int8_t* p) { int8x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((int8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_s8(int8_t* p, int8x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int8_t*)&a.val[j])[i]; }
__FN int8x8x4_t vld4_dup_s8(const int8_t* p) { int8x8x4_t r_; r_.val[0] = vld1_dup_s8(p + 0); r_.val[1] = vld1_dup_s8(p + 1); r_.val[2] = vld1_dup_s8(p + 2); r_.val[3] = vld1_dup_s8(p + 3); return r_; }
#define vld4_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x8x4_t __l_ = (p1); __l_.val[0] = vld1_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_s8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x8x4_t __l_ = (p1); vst1_lane_s8(__q_ + 0, __l_.val[0], p2); vst1_lane_s8(__q_ + 1, __l_.val[1], p2); vst1_lane_s8(__q_ + 2, __l_.val[2], p2); vst1_lane_s8(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __lp_ = (p0); vset_lane_s8(*__lp_, p1, p2); })
#define vst1_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __sp_ = (p0); *__sp_ = vget_lane_s8(p1, p2); })
__FN int8x8_t vtrn1_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e002800L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vtrn2_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e006800L, &r_, &a0, &a1); return r_; }
__FN int8x8x2_t vtrn_s8(int8x8_t a, int8x8_t b) { int8x8x2_t r_; r_.val[0] = vtrn1_s8(a, b); r_.val[1] = vtrn2_s8(a, b); return r_; }
__FN int8x8x2_t vuzp_s8(int8x8_t a, int8x8_t b) { int8x8x2_t r_; r_.val[0] = vuzp1_s8(a, b); r_.val[1] = vuzp2_s8(a, b); return r_; }
__FN int8x8x2_t vzip_s8(int8x8_t a, int8x8_t b) { int8x8x2_t r_; r_.val[0] = vzip1_s8(a, b); r_.val[1] = vzip2_s8(a, b); return r_; }
#define vcopy_lane_s8(p0, p1, p2, p3) __extension__ ({ int8x8_t __c_ = (p2); vset_lane_s8(vget_lane_s8(__c_, p3), p0, p1); })
#define vcopy_laneq_s8(p0, p1, p2, p3) __extension__ ({ int8x16_t __c_ = (p2); vset_lane_s8(vgetq_lane_s8(__c_, p3), p0, p1); })
__FN int8x16_t vld1q_s8(const int8_t* p) { int8x16_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_s8(int8_t* p, int8x16_t a) { __builtin_ftl_nm(0, p, &a); }
__FN int8x16_t vreinterpretq_s8_u8(uint8x16_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_p8(poly8x16_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_s16(int16x8_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_u16(uint16x8_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_p16(poly16x8_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_s32(int32x4_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_u32(uint32x4_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_s64(int64x2_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_u64(uint64x2_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_p64(poly64x2_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_f16(float16x8_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_f32(float32x4_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16_t vreinterpretq_s8_f64(float64x2_t a) { int8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int8x16x2_t vld1q_s8_x2(const int8_t* p) { int8x16x2_t r_; r_.val[0] = vld1q_s8(p + 0); r_.val[1] = vld1q_s8(p + 16); return r_; }
__FN void vst1q_s8_x2(int8_t* p, int8x16x2_t a) { vst1q_s8(p + 0, a.val[0]); vst1q_s8(p + 16, a.val[1]); }
__FN int8x16_t vuzp1q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e001800L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vuzp2q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e005800L, &r_, &a0, &a1); return r_; }
__FN int8x16x2_t vld2q_s8(const int8_t* p) { int8x16_t a = vld1q_s8(p), b = vld1q_s8(p + 16); int8x16x2_t r_; r_.val[0] = vuzp1q_s8(a, b); r_.val[1] = vuzp2q_s8(a, b); return r_; }
__FN int8x16_t vzip1q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e003800L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vzip2q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_s8(int8_t* p, int8x16x2_t a) { vst1q_s8(p, vzip1q_s8(a.val[0], a.val[1])); vst1q_s8(p + 16, vzip2q_s8(a.val[0], a.val[1])); }
__FN int8x16_t vdupq_n_s8(int8_t a0) { int8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN int8x16_t vld1q_dup_s8(const int8_t* p) { return vdupq_n_s8(*p); }
__FN int8x16x2_t vld2q_dup_s8(const int8_t* p) { int8x16x2_t r_; r_.val[0] = vld1q_dup_s8(p + 0); r_.val[1] = vld1q_dup_s8(p + 1); return r_; }
#define vld2q_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x16x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x16x2_t __l_ = (p1); vst1q_lane_s8(__q_ + 0, __l_.val[0], p2); vst1q_lane_s8(__q_ + 1, __l_.val[1], p2); })
__FN int8x16x3_t vld1q_s8_x3(const int8_t* p) { int8x16x3_t r_; r_.val[0] = vld1q_s8(p + 0); r_.val[1] = vld1q_s8(p + 16); r_.val[2] = vld1q_s8(p + 32); return r_; }
__FN void vst1q_s8_x3(int8_t* p, int8x16x3_t a) { vst1q_s8(p + 0, a.val[0]); vst1q_s8(p + 16, a.val[1]); vst1q_s8(p + 32, a.val[2]); }
__FN int8x16x3_t vld3q_s8(const int8_t* p) { int8x16x3_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) ((int8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_s8(int8_t* p, int8x16x3_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int8_t*)&a.val[j])[i]; }
__FN int8x16x3_t vld3q_dup_s8(const int8_t* p) { int8x16x3_t r_; r_.val[0] = vld1q_dup_s8(p + 0); r_.val[1] = vld1q_dup_s8(p + 1); r_.val[2] = vld1q_dup_s8(p + 2); return r_; }
#define vld3q_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x16x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x16x3_t __l_ = (p1); vst1q_lane_s8(__q_ + 0, __l_.val[0], p2); vst1q_lane_s8(__q_ + 1, __l_.val[1], p2); vst1q_lane_s8(__q_ + 2, __l_.val[2], p2); })
__FN int8x16x4_t vld1q_s8_x4(const int8_t* p) { int8x16x4_t r_; r_.val[0] = vld1q_s8(p + 0); r_.val[1] = vld1q_s8(p + 16); r_.val[2] = vld1q_s8(p + 32); r_.val[3] = vld1q_s8(p + 48); return r_; }
__FN void vst1q_s8_x4(int8_t* p, int8x16x4_t a) { vst1q_s8(p + 0, a.val[0]); vst1q_s8(p + 16, a.val[1]); vst1q_s8(p + 32, a.val[2]); vst1q_s8(p + 48, a.val[3]); }
__FN int8x16x4_t vld4q_s8(const int8_t* p) { int8x16x4_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) ((int8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_s8(int8_t* p, int8x16x4_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int8_t*)&a.val[j])[i]; }
__FN int8x16x4_t vld4q_dup_s8(const int8_t* p) { int8x16x4_t r_; r_.val[0] = vld1q_dup_s8(p + 0); r_.val[1] = vld1q_dup_s8(p + 1); r_.val[2] = vld1q_dup_s8(p + 2); r_.val[3] = vld1q_dup_s8(p + 3); return r_; }
#define vld4q_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __q_ = (p0); int8x16x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_s8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_s8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __q_ = (p0); int8x16x4_t __l_ = (p1); vst1q_lane_s8(__q_ + 0, __l_.val[0], p2); vst1q_lane_s8(__q_ + 1, __l_.val[1], p2); vst1q_lane_s8(__q_ + 2, __l_.val[2], p2); vst1q_lane_s8(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_s8(p0, p1, p2) __extension__ ({ const int8_t* __lp_ = (p0); vsetq_lane_s8(*__lp_, p1, p2); })
#define vst1q_lane_s8(p0, p1, p2) __extension__ ({ int8_t* __sp_ = (p0); *__sp_ = vgetq_lane_s8(p1, p2); })
__FN int8x16_t vtrn1q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e002800L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vtrn2q_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e006800L, &r_, &a0, &a1); return r_; }
__FN int8x16x2_t vtrnq_s8(int8x16_t a, int8x16_t b) { int8x16x2_t r_; r_.val[0] = vtrn1q_s8(a, b); r_.val[1] = vtrn2q_s8(a, b); return r_; }
__FN int8x16x2_t vuzpq_s8(int8x16_t a, int8x16_t b) { int8x16x2_t r_; r_.val[0] = vuzp1q_s8(a, b); r_.val[1] = vuzp2q_s8(a, b); return r_; }
__FN int8x16x2_t vzipq_s8(int8x16_t a, int8x16_t b) { int8x16x2_t r_; r_.val[0] = vzip1q_s8(a, b); r_.val[1] = vzip2q_s8(a, b); return r_; }
#define vcopyq_lane_s8(p0, p1, p2, p3) __extension__ ({ int8x8_t __c_ = (p2); vsetq_lane_s8(vget_lane_s8(__c_, p3), p0, p1); })
#define vcopyq_laneq_s8(p0, p1, p2, p3) __extension__ ({ int8x16_t __c_ = (p2); vsetq_lane_s8(vgetq_lane_s8(__c_, p3), p0, p1); })
__FN int8x8_t vget_low_s8(int8x16_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vcreate_s8(uint64_t a) { int8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vld1_u8(const uint8_t* p) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_u8(uint8_t* p, uint8x8_t a) { __builtin_ftl_nq(0, p, &a); }
__FN uint8x8_t vreinterpret_u8_s8(int8x8_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_p8(poly8x8_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_s16(int16x4_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_u16(uint16x4_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_p16(poly16x4_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_s32(int32x2_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_u32(uint32x2_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_s64(int64x1_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_u64(uint64x1_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_p64(poly64x1_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_f16(float16x4_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_f32(float32x2_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vreinterpret_u8_f64(float64x1_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8x2_t vld1_u8_x2(const uint8_t* p) { uint8x8x2_t r_; r_.val[0] = vld1_u8(p + 0); r_.val[1] = vld1_u8(p + 8); return r_; }
__FN void vst1_u8_x2(uint8_t* p, uint8x8x2_t a) { vst1_u8(p + 0, a.val[0]); vst1_u8(p + 8, a.val[1]); }
__FN uint8x8_t vuzp1_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e001800L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vuzp2_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e005800L, &r_, &a0, &a1); return r_; }
__FN uint8x8x2_t vld2_u8(const uint8_t* p) { uint8x8_t a = vld1_u8(p), b = vld1_u8(p + 8); uint8x8x2_t r_; r_.val[0] = vuzp1_u8(a, b); r_.val[1] = vuzp2_u8(a, b); return r_; }
__FN uint8x8_t vzip1_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e003800L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vzip2_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2_u8(uint8_t* p, uint8x8x2_t a) { vst1_u8(p, vzip1_u8(a.val[0], a.val[1])); vst1_u8(p + 8, vzip2_u8(a.val[0], a.val[1])); }
__FN uint8x8_t vdup_n_u8(uint8_t a0) { uint8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN uint8x8_t vld1_dup_u8(const uint8_t* p) { return vdup_n_u8(*p); }
__FN uint8x8x2_t vld2_dup_u8(const uint8_t* p) { uint8x8x2_t r_; r_.val[0] = vld1_dup_u8(p + 0); r_.val[1] = vld1_dup_u8(p + 1); return r_; }
#define vld2_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x8x2_t __l_ = (p1); __l_.val[0] = vld1_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x8x2_t __l_ = (p1); vst1_lane_u8(__q_ + 0, __l_.val[0], p2); vst1_lane_u8(__q_ + 1, __l_.val[1], p2); })
__FN uint8x8x3_t vld1_u8_x3(const uint8_t* p) { uint8x8x3_t r_; r_.val[0] = vld1_u8(p + 0); r_.val[1] = vld1_u8(p + 8); r_.val[2] = vld1_u8(p + 16); return r_; }
__FN void vst1_u8_x3(uint8_t* p, uint8x8x3_t a) { vst1_u8(p + 0, a.val[0]); vst1_u8(p + 8, a.val[1]); vst1_u8(p + 16, a.val[2]); }
__FN uint8x8x3_t vld3_u8(const uint8_t* p) { uint8x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((uint8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_u8(uint8_t* p, uint8x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint8_t*)&a.val[j])[i]; }
__FN uint8x8x3_t vld3_dup_u8(const uint8_t* p) { uint8x8x3_t r_; r_.val[0] = vld1_dup_u8(p + 0); r_.val[1] = vld1_dup_u8(p + 1); r_.val[2] = vld1_dup_u8(p + 2); return r_; }
#define vld3_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x8x3_t __l_ = (p1); __l_.val[0] = vld1_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x8x3_t __l_ = (p1); vst1_lane_u8(__q_ + 0, __l_.val[0], p2); vst1_lane_u8(__q_ + 1, __l_.val[1], p2); vst1_lane_u8(__q_ + 2, __l_.val[2], p2); })
__FN uint8x8x4_t vld1_u8_x4(const uint8_t* p) { uint8x8x4_t r_; r_.val[0] = vld1_u8(p + 0); r_.val[1] = vld1_u8(p + 8); r_.val[2] = vld1_u8(p + 16); r_.val[3] = vld1_u8(p + 24); return r_; }
__FN void vst1_u8_x4(uint8_t* p, uint8x8x4_t a) { vst1_u8(p + 0, a.val[0]); vst1_u8(p + 8, a.val[1]); vst1_u8(p + 16, a.val[2]); vst1_u8(p + 24, a.val[3]); }
__FN uint8x8x4_t vld4_u8(const uint8_t* p) { uint8x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((uint8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_u8(uint8_t* p, uint8x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint8_t*)&a.val[j])[i]; }
__FN uint8x8x4_t vld4_dup_u8(const uint8_t* p) { uint8x8x4_t r_; r_.val[0] = vld1_dup_u8(p + 0); r_.val[1] = vld1_dup_u8(p + 1); r_.val[2] = vld1_dup_u8(p + 2); r_.val[3] = vld1_dup_u8(p + 3); return r_; }
#define vld4_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x8x4_t __l_ = (p1); __l_.val[0] = vld1_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_u8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x8x4_t __l_ = (p1); vst1_lane_u8(__q_ + 0, __l_.val[0], p2); vst1_lane_u8(__q_ + 1, __l_.val[1], p2); vst1_lane_u8(__q_ + 2, __l_.val[2], p2); vst1_lane_u8(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __lp_ = (p0); vset_lane_u8(*__lp_, p1, p2); })
#define vst1_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __sp_ = (p0); *__sp_ = vget_lane_u8(p1, p2); })
__FN uint8x8_t vtrn1_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e002800L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vtrn2_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e006800L, &r_, &a0, &a1); return r_; }
__FN uint8x8x2_t vtrn_u8(uint8x8_t a, uint8x8_t b) { uint8x8x2_t r_; r_.val[0] = vtrn1_u8(a, b); r_.val[1] = vtrn2_u8(a, b); return r_; }
__FN uint8x8x2_t vuzp_u8(uint8x8_t a, uint8x8_t b) { uint8x8x2_t r_; r_.val[0] = vuzp1_u8(a, b); r_.val[1] = vuzp2_u8(a, b); return r_; }
__FN uint8x8x2_t vzip_u8(uint8x8_t a, uint8x8_t b) { uint8x8x2_t r_; r_.val[0] = vzip1_u8(a, b); r_.val[1] = vzip2_u8(a, b); return r_; }
#define vcopy_lane_u8(p0, p1, p2, p3) __extension__ ({ uint8x8_t __c_ = (p2); vset_lane_u8(vget_lane_u8(__c_, p3), p0, p1); })
#define vcopy_laneq_u8(p0, p1, p2, p3) __extension__ ({ uint8x16_t __c_ = (p2); vset_lane_u8(vgetq_lane_u8(__c_, p3), p0, p1); })
__FN uint8x16_t vld1q_u8(const uint8_t* p) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_u8(uint8_t* p, uint8x16_t a) { __builtin_ftl_nm(0, p, &a); }
__FN uint8x16_t vreinterpretq_u8_s8(int8x16_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_p8(poly8x16_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_s16(int16x8_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_u16(uint16x8_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_p16(poly16x8_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_s32(int32x4_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_u32(uint32x4_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_s64(int64x2_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_u64(uint64x2_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_p64(poly64x2_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_f16(float16x8_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_f32(float32x4_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16_t vreinterpretq_u8_f64(float64x2_t a) { uint8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint8x16x2_t vld1q_u8_x2(const uint8_t* p) { uint8x16x2_t r_; r_.val[0] = vld1q_u8(p + 0); r_.val[1] = vld1q_u8(p + 16); return r_; }
__FN void vst1q_u8_x2(uint8_t* p, uint8x16x2_t a) { vst1q_u8(p + 0, a.val[0]); vst1q_u8(p + 16, a.val[1]); }
__FN uint8x16_t vuzp1q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e001800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vuzp2q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e005800L, &r_, &a0, &a1); return r_; }
__FN uint8x16x2_t vld2q_u8(const uint8_t* p) { uint8x16_t a = vld1q_u8(p), b = vld1q_u8(p + 16); uint8x16x2_t r_; r_.val[0] = vuzp1q_u8(a, b); r_.val[1] = vuzp2q_u8(a, b); return r_; }
__FN uint8x16_t vzip1q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e003800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vzip2q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_u8(uint8_t* p, uint8x16x2_t a) { vst1q_u8(p, vzip1q_u8(a.val[0], a.val[1])); vst1q_u8(p + 16, vzip2q_u8(a.val[0], a.val[1])); }
__FN uint8x16_t vdupq_n_u8(uint8_t a0) { uint8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN uint8x16_t vld1q_dup_u8(const uint8_t* p) { return vdupq_n_u8(*p); }
__FN uint8x16x2_t vld2q_dup_u8(const uint8_t* p) { uint8x16x2_t r_; r_.val[0] = vld1q_dup_u8(p + 0); r_.val[1] = vld1q_dup_u8(p + 1); return r_; }
#define vld2q_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x16x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x16x2_t __l_ = (p1); vst1q_lane_u8(__q_ + 0, __l_.val[0], p2); vst1q_lane_u8(__q_ + 1, __l_.val[1], p2); })
__FN uint8x16x3_t vld1q_u8_x3(const uint8_t* p) { uint8x16x3_t r_; r_.val[0] = vld1q_u8(p + 0); r_.val[1] = vld1q_u8(p + 16); r_.val[2] = vld1q_u8(p + 32); return r_; }
__FN void vst1q_u8_x3(uint8_t* p, uint8x16x3_t a) { vst1q_u8(p + 0, a.val[0]); vst1q_u8(p + 16, a.val[1]); vst1q_u8(p + 32, a.val[2]); }
__FN uint8x16x3_t vld3q_u8(const uint8_t* p) { uint8x16x3_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) ((uint8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_u8(uint8_t* p, uint8x16x3_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint8_t*)&a.val[j])[i]; }
__FN uint8x16x3_t vld3q_dup_u8(const uint8_t* p) { uint8x16x3_t r_; r_.val[0] = vld1q_dup_u8(p + 0); r_.val[1] = vld1q_dup_u8(p + 1); r_.val[2] = vld1q_dup_u8(p + 2); return r_; }
#define vld3q_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x16x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x16x3_t __l_ = (p1); vst1q_lane_u8(__q_ + 0, __l_.val[0], p2); vst1q_lane_u8(__q_ + 1, __l_.val[1], p2); vst1q_lane_u8(__q_ + 2, __l_.val[2], p2); })
__FN uint8x16x4_t vld1q_u8_x4(const uint8_t* p) { uint8x16x4_t r_; r_.val[0] = vld1q_u8(p + 0); r_.val[1] = vld1q_u8(p + 16); r_.val[2] = vld1q_u8(p + 32); r_.val[3] = vld1q_u8(p + 48); return r_; }
__FN void vst1q_u8_x4(uint8_t* p, uint8x16x4_t a) { vst1q_u8(p + 0, a.val[0]); vst1q_u8(p + 16, a.val[1]); vst1q_u8(p + 32, a.val[2]); vst1q_u8(p + 48, a.val[3]); }
__FN uint8x16x4_t vld4q_u8(const uint8_t* p) { uint8x16x4_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) ((uint8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_u8(uint8_t* p, uint8x16x4_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint8_t*)&a.val[j])[i]; }
__FN uint8x16x4_t vld4q_dup_u8(const uint8_t* p) { uint8x16x4_t r_; r_.val[0] = vld1q_dup_u8(p + 0); r_.val[1] = vld1q_dup_u8(p + 1); r_.val[2] = vld1q_dup_u8(p + 2); r_.val[3] = vld1q_dup_u8(p + 3); return r_; }
#define vld4q_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __q_ = (p0); uint8x16x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_u8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_u8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __q_ = (p0); uint8x16x4_t __l_ = (p1); vst1q_lane_u8(__q_ + 0, __l_.val[0], p2); vst1q_lane_u8(__q_ + 1, __l_.val[1], p2); vst1q_lane_u8(__q_ + 2, __l_.val[2], p2); vst1q_lane_u8(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_u8(p0, p1, p2) __extension__ ({ const uint8_t* __lp_ = (p0); vsetq_lane_u8(*__lp_, p1, p2); })
#define vst1q_lane_u8(p0, p1, p2) __extension__ ({ uint8_t* __sp_ = (p0); *__sp_ = vgetq_lane_u8(p1, p2); })
__FN uint8x16_t vtrn1q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e002800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vtrn2q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e006800L, &r_, &a0, &a1); return r_; }
__FN uint8x16x2_t vtrnq_u8(uint8x16_t a, uint8x16_t b) { uint8x16x2_t r_; r_.val[0] = vtrn1q_u8(a, b); r_.val[1] = vtrn2q_u8(a, b); return r_; }
__FN uint8x16x2_t vuzpq_u8(uint8x16_t a, uint8x16_t b) { uint8x16x2_t r_; r_.val[0] = vuzp1q_u8(a, b); r_.val[1] = vuzp2q_u8(a, b); return r_; }
__FN uint8x16x2_t vzipq_u8(uint8x16_t a, uint8x16_t b) { uint8x16x2_t r_; r_.val[0] = vzip1q_u8(a, b); r_.val[1] = vzip2q_u8(a, b); return r_; }
#define vcopyq_lane_u8(p0, p1, p2, p3) __extension__ ({ uint8x8_t __c_ = (p2); vsetq_lane_u8(vget_lane_u8(__c_, p3), p0, p1); })
#define vcopyq_laneq_u8(p0, p1, p2, p3) __extension__ ({ uint8x16_t __c_ = (p2); vsetq_lane_u8(vgetq_lane_u8(__c_, p3), p0, p1); })
__FN uint8x8_t vget_low_u8(uint8x16_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint8x8_t vcreate_u8(uint64_t a) { uint8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vld1_p8(const poly8_t* p) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_p8(poly8_t* p, poly8x8_t a) { __builtin_ftl_nq(0, p, &a); }
__FN poly8x8_t vreinterpret_p8_s8(int8x8_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_u8(uint8x8_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_s16(int16x4_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_u16(uint16x4_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_p16(poly16x4_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_s32(int32x2_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_u32(uint32x2_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_s64(int64x1_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_u64(uint64x1_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_p64(poly64x1_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_f16(float16x4_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_f32(float32x2_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vreinterpret_p8_f64(float64x1_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8x2_t vld1_p8_x2(const poly8_t* p) { poly8x8x2_t r_; r_.val[0] = vld1_p8(p + 0); r_.val[1] = vld1_p8(p + 8); return r_; }
__FN void vst1_p8_x2(poly8_t* p, poly8x8x2_t a) { vst1_p8(p + 0, a.val[0]); vst1_p8(p + 8, a.val[1]); }
__FN poly8x8_t vuzp1_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e001800L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vuzp2_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e005800L, &r_, &a0, &a1); return r_; }
__FN poly8x8x2_t vld2_p8(const poly8_t* p) { poly8x8_t a = vld1_p8(p), b = vld1_p8(p + 8); poly8x8x2_t r_; r_.val[0] = vuzp1_p8(a, b); r_.val[1] = vuzp2_p8(a, b); return r_; }
__FN poly8x8_t vzip1_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e003800L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vzip2_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2_p8(poly8_t* p, poly8x8x2_t a) { vst1_p8(p, vzip1_p8(a.val[0], a.val[1])); vst1_p8(p + 8, vzip2_p8(a.val[0], a.val[1])); }
__FN poly8x8_t vdup_n_p8(poly8_t a0) { poly8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN poly8x8_t vld1_dup_p8(const poly8_t* p) { return vdup_n_p8(*p); }
__FN poly8x8x2_t vld2_dup_p8(const poly8_t* p) { poly8x8x2_t r_; r_.val[0] = vld1_dup_p8(p + 0); r_.val[1] = vld1_dup_p8(p + 1); return r_; }
#define vld2_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x8x2_t __l_ = (p1); __l_.val[0] = vld1_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x8x2_t __l_ = (p1); vst1_lane_p8(__q_ + 0, __l_.val[0], p2); vst1_lane_p8(__q_ + 1, __l_.val[1], p2); })
__FN poly8x8x3_t vld1_p8_x3(const poly8_t* p) { poly8x8x3_t r_; r_.val[0] = vld1_p8(p + 0); r_.val[1] = vld1_p8(p + 8); r_.val[2] = vld1_p8(p + 16); return r_; }
__FN void vst1_p8_x3(poly8_t* p, poly8x8x3_t a) { vst1_p8(p + 0, a.val[0]); vst1_p8(p + 8, a.val[1]); vst1_p8(p + 16, a.val[2]); }
__FN poly8x8x3_t vld3_p8(const poly8_t* p) { poly8x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((poly8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_p8(poly8_t* p, poly8x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly8_t*)&a.val[j])[i]; }
__FN poly8x8x3_t vld3_dup_p8(const poly8_t* p) { poly8x8x3_t r_; r_.val[0] = vld1_dup_p8(p + 0); r_.val[1] = vld1_dup_p8(p + 1); r_.val[2] = vld1_dup_p8(p + 2); return r_; }
#define vld3_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x8x3_t __l_ = (p1); __l_.val[0] = vld1_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x8x3_t __l_ = (p1); vst1_lane_p8(__q_ + 0, __l_.val[0], p2); vst1_lane_p8(__q_ + 1, __l_.val[1], p2); vst1_lane_p8(__q_ + 2, __l_.val[2], p2); })
__FN poly8x8x4_t vld1_p8_x4(const poly8_t* p) { poly8x8x4_t r_; r_.val[0] = vld1_p8(p + 0); r_.val[1] = vld1_p8(p + 8); r_.val[2] = vld1_p8(p + 16); r_.val[3] = vld1_p8(p + 24); return r_; }
__FN void vst1_p8_x4(poly8_t* p, poly8x8x4_t a) { vst1_p8(p + 0, a.val[0]); vst1_p8(p + 8, a.val[1]); vst1_p8(p + 16, a.val[2]); vst1_p8(p + 24, a.val[3]); }
__FN poly8x8x4_t vld4_p8(const poly8_t* p) { poly8x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((poly8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_p8(poly8_t* p, poly8x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly8_t*)&a.val[j])[i]; }
__FN poly8x8x4_t vld4_dup_p8(const poly8_t* p) { poly8x8x4_t r_; r_.val[0] = vld1_dup_p8(p + 0); r_.val[1] = vld1_dup_p8(p + 1); r_.val[2] = vld1_dup_p8(p + 2); r_.val[3] = vld1_dup_p8(p + 3); return r_; }
#define vld4_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x8x4_t __l_ = (p1); __l_.val[0] = vld1_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_p8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x8x4_t __l_ = (p1); vst1_lane_p8(__q_ + 0, __l_.val[0], p2); vst1_lane_p8(__q_ + 1, __l_.val[1], p2); vst1_lane_p8(__q_ + 2, __l_.val[2], p2); vst1_lane_p8(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __lp_ = (p0); vset_lane_p8(*__lp_, p1, p2); })
#define vst1_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __sp_ = (p0); *__sp_ = vget_lane_p8(p1, p2); })
__FN poly8x8_t vtrn1_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e002800L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vtrn2_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x260e006800L, &r_, &a0, &a1); return r_; }
__FN poly8x8x2_t vtrn_p8(poly8x8_t a, poly8x8_t b) { poly8x8x2_t r_; r_.val[0] = vtrn1_p8(a, b); r_.val[1] = vtrn2_p8(a, b); return r_; }
__FN poly8x8x2_t vuzp_p8(poly8x8_t a, poly8x8_t b) { poly8x8x2_t r_; r_.val[0] = vuzp1_p8(a, b); r_.val[1] = vuzp2_p8(a, b); return r_; }
__FN poly8x8x2_t vzip_p8(poly8x8_t a, poly8x8_t b) { poly8x8x2_t r_; r_.val[0] = vzip1_p8(a, b); r_.val[1] = vzip2_p8(a, b); return r_; }
#define vcopy_lane_p8(p0, p1, p2, p3) __extension__ ({ poly8x8_t __c_ = (p2); vset_lane_p8(vget_lane_p8(__c_, p3), p0, p1); })
#define vcopy_laneq_p8(p0, p1, p2, p3) __extension__ ({ poly8x16_t __c_ = (p2); vset_lane_p8(vgetq_lane_p8(__c_, p3), p0, p1); })
__FN poly8x16_t vld1q_p8(const poly8_t* p) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_p8(poly8_t* p, poly8x16_t a) { __builtin_ftl_nm(0, p, &a); }
__FN poly8x16_t vreinterpretq_p8_s8(int8x16_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_u8(uint8x16_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_s16(int16x8_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_u16(uint16x8_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_p16(poly16x8_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_s32(int32x4_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_u32(uint32x4_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_s64(int64x2_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_u64(uint64x2_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_p64(poly64x2_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_f16(float16x8_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_f32(float32x4_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16_t vreinterpretq_p8_f64(float64x2_t a) { poly8x16_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly8x16x2_t vld1q_p8_x2(const poly8_t* p) { poly8x16x2_t r_; r_.val[0] = vld1q_p8(p + 0); r_.val[1] = vld1q_p8(p + 16); return r_; }
__FN void vst1q_p8_x2(poly8_t* p, poly8x16x2_t a) { vst1q_p8(p + 0, a.val[0]); vst1q_p8(p + 16, a.val[1]); }
__FN poly8x16_t vuzp1q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e001800L, &r_, &a0, &a1); return r_; }
__FN poly8x16_t vuzp2q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e005800L, &r_, &a0, &a1); return r_; }
__FN poly8x16x2_t vld2q_p8(const poly8_t* p) { poly8x16_t a = vld1q_p8(p), b = vld1q_p8(p + 16); poly8x16x2_t r_; r_.val[0] = vuzp1q_p8(a, b); r_.val[1] = vuzp2q_p8(a, b); return r_; }
__FN poly8x16_t vzip1q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e003800L, &r_, &a0, &a1); return r_; }
__FN poly8x16_t vzip2q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e007800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_p8(poly8_t* p, poly8x16x2_t a) { vst1q_p8(p, vzip1q_p8(a.val[0], a.val[1])); vst1q_p8(p + 16, vzip2q_p8(a.val[0], a.val[1])); }
__FN poly8x16_t vdupq_n_p8(poly8_t a0) { poly8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN poly8x16_t vld1q_dup_p8(const poly8_t* p) { return vdupq_n_p8(*p); }
__FN poly8x16x2_t vld2q_dup_p8(const poly8_t* p) { poly8x16x2_t r_; r_.val[0] = vld1q_dup_p8(p + 0); r_.val[1] = vld1q_dup_p8(p + 1); return r_; }
#define vld2q_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x16x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p8(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x16x2_t __l_ = (p1); vst1q_lane_p8(__q_ + 0, __l_.val[0], p2); vst1q_lane_p8(__q_ + 1, __l_.val[1], p2); })
__FN poly8x16x3_t vld1q_p8_x3(const poly8_t* p) { poly8x16x3_t r_; r_.val[0] = vld1q_p8(p + 0); r_.val[1] = vld1q_p8(p + 16); r_.val[2] = vld1q_p8(p + 32); return r_; }
__FN void vst1q_p8_x3(poly8_t* p, poly8x16x3_t a) { vst1q_p8(p + 0, a.val[0]); vst1q_p8(p + 16, a.val[1]); vst1q_p8(p + 32, a.val[2]); }
__FN poly8x16x3_t vld3q_p8(const poly8_t* p) { poly8x16x3_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) ((poly8_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_p8(poly8_t* p, poly8x16x3_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly8_t*)&a.val[j])[i]; }
__FN poly8x16x3_t vld3q_dup_p8(const poly8_t* p) { poly8x16x3_t r_; r_.val[0] = vld1q_dup_p8(p + 0); r_.val[1] = vld1q_dup_p8(p + 1); r_.val[2] = vld1q_dup_p8(p + 2); return r_; }
#define vld3q_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x16x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p8(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x16x3_t __l_ = (p1); vst1q_lane_p8(__q_ + 0, __l_.val[0], p2); vst1q_lane_p8(__q_ + 1, __l_.val[1], p2); vst1q_lane_p8(__q_ + 2, __l_.val[2], p2); })
__FN poly8x16x4_t vld1q_p8_x4(const poly8_t* p) { poly8x16x4_t r_; r_.val[0] = vld1q_p8(p + 0); r_.val[1] = vld1q_p8(p + 16); r_.val[2] = vld1q_p8(p + 32); r_.val[3] = vld1q_p8(p + 48); return r_; }
__FN void vst1q_p8_x4(poly8_t* p, poly8x16x4_t a) { vst1q_p8(p + 0, a.val[0]); vst1q_p8(p + 16, a.val[1]); vst1q_p8(p + 32, a.val[2]); vst1q_p8(p + 48, a.val[3]); }
__FN poly8x16x4_t vld4q_p8(const poly8_t* p) { poly8x16x4_t r_; for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) ((poly8_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_p8(poly8_t* p, poly8x16x4_t a) { for (int i = 0; i < 16; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly8_t*)&a.val[j])[i]; }
__FN poly8x16x4_t vld4q_dup_p8(const poly8_t* p) { poly8x16x4_t r_; r_.val[0] = vld1q_dup_p8(p + 0); r_.val[1] = vld1q_dup_p8(p + 1); r_.val[2] = vld1q_dup_p8(p + 2); r_.val[3] = vld1q_dup_p8(p + 3); return r_; }
#define vld4q_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __q_ = (p0); poly8x16x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_p8(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p8(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p8(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_p8(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __q_ = (p0); poly8x16x4_t __l_ = (p1); vst1q_lane_p8(__q_ + 0, __l_.val[0], p2); vst1q_lane_p8(__q_ + 1, __l_.val[1], p2); vst1q_lane_p8(__q_ + 2, __l_.val[2], p2); vst1q_lane_p8(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_p8(p0, p1, p2) __extension__ ({ const poly8_t* __lp_ = (p0); vsetq_lane_p8(*__lp_, p1, p2); })
#define vst1q_lane_p8(p0, p1, p2) __extension__ ({ poly8_t* __sp_ = (p0); *__sp_ = vgetq_lane_p8(p1, p2); })
__FN poly8x16_t vtrn1q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e002800L, &r_, &a0, &a1); return r_; }
__FN poly8x16_t vtrn2q_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e006800L, &r_, &a0, &a1); return r_; }
__FN poly8x16x2_t vtrnq_p8(poly8x16_t a, poly8x16_t b) { poly8x16x2_t r_; r_.val[0] = vtrn1q_p8(a, b); r_.val[1] = vtrn2q_p8(a, b); return r_; }
__FN poly8x16x2_t vuzpq_p8(poly8x16_t a, poly8x16_t b) { poly8x16x2_t r_; r_.val[0] = vuzp1q_p8(a, b); r_.val[1] = vuzp2q_p8(a, b); return r_; }
__FN poly8x16x2_t vzipq_p8(poly8x16_t a, poly8x16_t b) { poly8x16x2_t r_; r_.val[0] = vzip1q_p8(a, b); r_.val[1] = vzip2q_p8(a, b); return r_; }
#define vcopyq_lane_p8(p0, p1, p2, p3) __extension__ ({ poly8x8_t __c_ = (p2); vsetq_lane_p8(vget_lane_p8(__c_, p3), p0, p1); })
#define vcopyq_laneq_p8(p0, p1, p2, p3) __extension__ ({ poly8x16_t __c_ = (p2); vsetq_lane_p8(vgetq_lane_p8(__c_, p3), p0, p1); })
__FN poly8x8_t vget_low_p8(poly8x16_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly8x8_t vcreate_p8(uint64_t a) { poly8x8_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vld1_s16(const int16_t* p) { int16x4_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_s16(int16_t* p, int16x4_t a) { __builtin_ftl_nq(0, p, &a); }
__FN int16x4_t vreinterpret_s16_s8(int8x8_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_u8(uint8x8_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_p8(poly8x8_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_u16(uint16x4_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_p16(poly16x4_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_s32(int32x2_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_u32(uint32x2_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_s64(int64x1_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_u64(uint64x1_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_p64(poly64x1_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_f16(float16x4_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_f32(float32x2_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vreinterpret_s16_f64(float64x1_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4x2_t vld1_s16_x2(const int16_t* p) { int16x4x2_t r_; r_.val[0] = vld1_s16(p + 0); r_.val[1] = vld1_s16(p + 4); return r_; }
__FN void vst1_s16_x2(int16_t* p, int16x4x2_t a) { vst1_s16(p + 0, a.val[0]); vst1_s16(p + 4, a.val[1]); }
__FN int16x4_t vuzp1_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e401800L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vuzp2_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e405800L, &r_, &a0, &a1); return r_; }
__FN int16x4x2_t vld2_s16(const int16_t* p) { int16x4_t a = vld1_s16(p), b = vld1_s16(p + 4); int16x4x2_t r_; r_.val[0] = vuzp1_s16(a, b); r_.val[1] = vuzp2_s16(a, b); return r_; }
__FN int16x4_t vzip1_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e403800L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vzip2_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2_s16(int16_t* p, int16x4x2_t a) { vst1_s16(p, vzip1_s16(a.val[0], a.val[1])); vst1_s16(p + 4, vzip2_s16(a.val[0], a.val[1])); }
__FN int16x4_t vdup_n_s16(int16_t a0) { int16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN int16x4_t vld1_dup_s16(const int16_t* p) { return vdup_n_s16(*p); }
__FN int16x4x2_t vld2_dup_s16(const int16_t* p) { int16x4x2_t r_; r_.val[0] = vld1_dup_s16(p + 0); r_.val[1] = vld1_dup_s16(p + 1); return r_; }
#define vld2_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x4x2_t __l_ = (p1); __l_.val[0] = vld1_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x4x2_t __l_ = (p1); vst1_lane_s16(__q_ + 0, __l_.val[0], p2); vst1_lane_s16(__q_ + 1, __l_.val[1], p2); })
__FN int16x4x3_t vld1_s16_x3(const int16_t* p) { int16x4x3_t r_; r_.val[0] = vld1_s16(p + 0); r_.val[1] = vld1_s16(p + 4); r_.val[2] = vld1_s16(p + 8); return r_; }
__FN void vst1_s16_x3(int16_t* p, int16x4x3_t a) { vst1_s16(p + 0, a.val[0]); vst1_s16(p + 4, a.val[1]); vst1_s16(p + 8, a.val[2]); }
__FN int16x4x3_t vld3_s16(const int16_t* p) { int16x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((int16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_s16(int16_t* p, int16x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int16_t*)&a.val[j])[i]; }
__FN int16x4x3_t vld3_dup_s16(const int16_t* p) { int16x4x3_t r_; r_.val[0] = vld1_dup_s16(p + 0); r_.val[1] = vld1_dup_s16(p + 1); r_.val[2] = vld1_dup_s16(p + 2); return r_; }
#define vld3_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x4x3_t __l_ = (p1); __l_.val[0] = vld1_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x4x3_t __l_ = (p1); vst1_lane_s16(__q_ + 0, __l_.val[0], p2); vst1_lane_s16(__q_ + 1, __l_.val[1], p2); vst1_lane_s16(__q_ + 2, __l_.val[2], p2); })
__FN int16x4x4_t vld1_s16_x4(const int16_t* p) { int16x4x4_t r_; r_.val[0] = vld1_s16(p + 0); r_.val[1] = vld1_s16(p + 4); r_.val[2] = vld1_s16(p + 8); r_.val[3] = vld1_s16(p + 12); return r_; }
__FN void vst1_s16_x4(int16_t* p, int16x4x4_t a) { vst1_s16(p + 0, a.val[0]); vst1_s16(p + 4, a.val[1]); vst1_s16(p + 8, a.val[2]); vst1_s16(p + 12, a.val[3]); }
__FN int16x4x4_t vld4_s16(const int16_t* p) { int16x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((int16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_s16(int16_t* p, int16x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int16_t*)&a.val[j])[i]; }
__FN int16x4x4_t vld4_dup_s16(const int16_t* p) { int16x4x4_t r_; r_.val[0] = vld1_dup_s16(p + 0); r_.val[1] = vld1_dup_s16(p + 1); r_.val[2] = vld1_dup_s16(p + 2); r_.val[3] = vld1_dup_s16(p + 3); return r_; }
#define vld4_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x4x4_t __l_ = (p1); __l_.val[0] = vld1_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_s16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x4x4_t __l_ = (p1); vst1_lane_s16(__q_ + 0, __l_.val[0], p2); vst1_lane_s16(__q_ + 1, __l_.val[1], p2); vst1_lane_s16(__q_ + 2, __l_.val[2], p2); vst1_lane_s16(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __lp_ = (p0); vset_lane_s16(*__lp_, p1, p2); })
#define vst1_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __sp_ = (p0); *__sp_ = vget_lane_s16(p1, p2); })
__FN int16x4_t vtrn1_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e402800L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vtrn2_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e406800L, &r_, &a0, &a1); return r_; }
__FN int16x4x2_t vtrn_s16(int16x4_t a, int16x4_t b) { int16x4x2_t r_; r_.val[0] = vtrn1_s16(a, b); r_.val[1] = vtrn2_s16(a, b); return r_; }
__FN int16x4x2_t vuzp_s16(int16x4_t a, int16x4_t b) { int16x4x2_t r_; r_.val[0] = vuzp1_s16(a, b); r_.val[1] = vuzp2_s16(a, b); return r_; }
__FN int16x4x2_t vzip_s16(int16x4_t a, int16x4_t b) { int16x4x2_t r_; r_.val[0] = vzip1_s16(a, b); r_.val[1] = vzip2_s16(a, b); return r_; }
#define vcopy_lane_s16(p0, p1, p2, p3) __extension__ ({ int16x4_t __c_ = (p2); vset_lane_s16(vget_lane_s16(__c_, p3), p0, p1); })
#define vcopy_laneq_s16(p0, p1, p2, p3) __extension__ ({ int16x8_t __c_ = (p2); vset_lane_s16(vgetq_lane_s16(__c_, p3), p0, p1); })
__FN int16x8_t vld1q_s16(const int16_t* p) { int16x8_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_s16(int16_t* p, int16x8_t a) { __builtin_ftl_nm(0, p, &a); }
__FN int16x8_t vreinterpretq_s16_s8(int8x16_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_u8(uint8x16_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_p8(poly8x16_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_u16(uint16x8_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_p16(poly16x8_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_s32(int32x4_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_u32(uint32x4_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_s64(int64x2_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_u64(uint64x2_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_p64(poly64x2_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_f16(float16x8_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_f32(float32x4_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8_t vreinterpretq_s16_f64(float64x2_t a) { int16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int16x8x2_t vld1q_s16_x2(const int16_t* p) { int16x8x2_t r_; r_.val[0] = vld1q_s16(p + 0); r_.val[1] = vld1q_s16(p + 8); return r_; }
__FN void vst1q_s16_x2(int16_t* p, int16x8x2_t a) { vst1q_s16(p + 0, a.val[0]); vst1q_s16(p + 8, a.val[1]); }
__FN int16x8_t vuzp1q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e401800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vuzp2q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e405800L, &r_, &a0, &a1); return r_; }
__FN int16x8x2_t vld2q_s16(const int16_t* p) { int16x8_t a = vld1q_s16(p), b = vld1q_s16(p + 8); int16x8x2_t r_; r_.val[0] = vuzp1q_s16(a, b); r_.val[1] = vuzp2q_s16(a, b); return r_; }
__FN int16x8_t vzip1q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e403800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vzip2q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_s16(int16_t* p, int16x8x2_t a) { vst1q_s16(p, vzip1q_s16(a.val[0], a.val[1])); vst1q_s16(p + 8, vzip2q_s16(a.val[0], a.val[1])); }
__FN int16x8_t vdupq_n_s16(int16_t a0) { int16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN int16x8_t vld1q_dup_s16(const int16_t* p) { return vdupq_n_s16(*p); }
__FN int16x8x2_t vld2q_dup_s16(const int16_t* p) { int16x8x2_t r_; r_.val[0] = vld1q_dup_s16(p + 0); r_.val[1] = vld1q_dup_s16(p + 1); return r_; }
#define vld2q_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x8x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x8x2_t __l_ = (p1); vst1q_lane_s16(__q_ + 0, __l_.val[0], p2); vst1q_lane_s16(__q_ + 1, __l_.val[1], p2); })
__FN int16x8x3_t vld1q_s16_x3(const int16_t* p) { int16x8x3_t r_; r_.val[0] = vld1q_s16(p + 0); r_.val[1] = vld1q_s16(p + 8); r_.val[2] = vld1q_s16(p + 16); return r_; }
__FN void vst1q_s16_x3(int16_t* p, int16x8x3_t a) { vst1q_s16(p + 0, a.val[0]); vst1q_s16(p + 8, a.val[1]); vst1q_s16(p + 16, a.val[2]); }
__FN int16x8x3_t vld3q_s16(const int16_t* p) { int16x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((int16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_s16(int16_t* p, int16x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int16_t*)&a.val[j])[i]; }
__FN int16x8x3_t vld3q_dup_s16(const int16_t* p) { int16x8x3_t r_; r_.val[0] = vld1q_dup_s16(p + 0); r_.val[1] = vld1q_dup_s16(p + 1); r_.val[2] = vld1q_dup_s16(p + 2); return r_; }
#define vld3q_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x8x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x8x3_t __l_ = (p1); vst1q_lane_s16(__q_ + 0, __l_.val[0], p2); vst1q_lane_s16(__q_ + 1, __l_.val[1], p2); vst1q_lane_s16(__q_ + 2, __l_.val[2], p2); })
__FN int16x8x4_t vld1q_s16_x4(const int16_t* p) { int16x8x4_t r_; r_.val[0] = vld1q_s16(p + 0); r_.val[1] = vld1q_s16(p + 8); r_.val[2] = vld1q_s16(p + 16); r_.val[3] = vld1q_s16(p + 24); return r_; }
__FN void vst1q_s16_x4(int16_t* p, int16x8x4_t a) { vst1q_s16(p + 0, a.val[0]); vst1q_s16(p + 8, a.val[1]); vst1q_s16(p + 16, a.val[2]); vst1q_s16(p + 24, a.val[3]); }
__FN int16x8x4_t vld4q_s16(const int16_t* p) { int16x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((int16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_s16(int16_t* p, int16x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int16_t*)&a.val[j])[i]; }
__FN int16x8x4_t vld4q_dup_s16(const int16_t* p) { int16x8x4_t r_; r_.val[0] = vld1q_dup_s16(p + 0); r_.val[1] = vld1q_dup_s16(p + 1); r_.val[2] = vld1q_dup_s16(p + 2); r_.val[3] = vld1q_dup_s16(p + 3); return r_; }
#define vld4q_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __q_ = (p0); int16x8x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_s16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_s16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __q_ = (p0); int16x8x4_t __l_ = (p1); vst1q_lane_s16(__q_ + 0, __l_.val[0], p2); vst1q_lane_s16(__q_ + 1, __l_.val[1], p2); vst1q_lane_s16(__q_ + 2, __l_.val[2], p2); vst1q_lane_s16(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_s16(p0, p1, p2) __extension__ ({ const int16_t* __lp_ = (p0); vsetq_lane_s16(*__lp_, p1, p2); })
#define vst1q_lane_s16(p0, p1, p2) __extension__ ({ int16_t* __sp_ = (p0); *__sp_ = vgetq_lane_s16(p1, p2); })
__FN int16x8_t vtrn1q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e402800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vtrn2q_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e406800L, &r_, &a0, &a1); return r_; }
__FN int16x8x2_t vtrnq_s16(int16x8_t a, int16x8_t b) { int16x8x2_t r_; r_.val[0] = vtrn1q_s16(a, b); r_.val[1] = vtrn2q_s16(a, b); return r_; }
__FN int16x8x2_t vuzpq_s16(int16x8_t a, int16x8_t b) { int16x8x2_t r_; r_.val[0] = vuzp1q_s16(a, b); r_.val[1] = vuzp2q_s16(a, b); return r_; }
__FN int16x8x2_t vzipq_s16(int16x8_t a, int16x8_t b) { int16x8x2_t r_; r_.val[0] = vzip1q_s16(a, b); r_.val[1] = vzip2q_s16(a, b); return r_; }
#define vcopyq_lane_s16(p0, p1, p2, p3) __extension__ ({ int16x4_t __c_ = (p2); vsetq_lane_s16(vget_lane_s16(__c_, p3), p0, p1); })
#define vcopyq_laneq_s16(p0, p1, p2, p3) __extension__ ({ int16x8_t __c_ = (p2); vsetq_lane_s16(vgetq_lane_s16(__c_, p3), p0, p1); })
__FN int16x4_t vget_low_s16(int16x8_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int16x4_t vcreate_s16(uint64_t a) { int16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vld1_u16(const uint16_t* p) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_u16(uint16_t* p, uint16x4_t a) { __builtin_ftl_nq(0, p, &a); }
__FN uint16x4_t vreinterpret_u16_s8(int8x8_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_u8(uint8x8_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_p8(poly8x8_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_s16(int16x4_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_p16(poly16x4_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_s32(int32x2_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_u32(uint32x2_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_s64(int64x1_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_u64(uint64x1_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_p64(poly64x1_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_f16(float16x4_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_f32(float32x2_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vreinterpret_u16_f64(float64x1_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4x2_t vld1_u16_x2(const uint16_t* p) { uint16x4x2_t r_; r_.val[0] = vld1_u16(p + 0); r_.val[1] = vld1_u16(p + 4); return r_; }
__FN void vst1_u16_x2(uint16_t* p, uint16x4x2_t a) { vst1_u16(p + 0, a.val[0]); vst1_u16(p + 4, a.val[1]); }
__FN uint16x4_t vuzp1_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e401800L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vuzp2_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e405800L, &r_, &a0, &a1); return r_; }
__FN uint16x4x2_t vld2_u16(const uint16_t* p) { uint16x4_t a = vld1_u16(p), b = vld1_u16(p + 4); uint16x4x2_t r_; r_.val[0] = vuzp1_u16(a, b); r_.val[1] = vuzp2_u16(a, b); return r_; }
__FN uint16x4_t vzip1_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e403800L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vzip2_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2_u16(uint16_t* p, uint16x4x2_t a) { vst1_u16(p, vzip1_u16(a.val[0], a.val[1])); vst1_u16(p + 4, vzip2_u16(a.val[0], a.val[1])); }
__FN uint16x4_t vdup_n_u16(uint16_t a0) { uint16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN uint16x4_t vld1_dup_u16(const uint16_t* p) { return vdup_n_u16(*p); }
__FN uint16x4x2_t vld2_dup_u16(const uint16_t* p) { uint16x4x2_t r_; r_.val[0] = vld1_dup_u16(p + 0); r_.val[1] = vld1_dup_u16(p + 1); return r_; }
#define vld2_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x4x2_t __l_ = (p1); __l_.val[0] = vld1_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x4x2_t __l_ = (p1); vst1_lane_u16(__q_ + 0, __l_.val[0], p2); vst1_lane_u16(__q_ + 1, __l_.val[1], p2); })
__FN uint16x4x3_t vld1_u16_x3(const uint16_t* p) { uint16x4x3_t r_; r_.val[0] = vld1_u16(p + 0); r_.val[1] = vld1_u16(p + 4); r_.val[2] = vld1_u16(p + 8); return r_; }
__FN void vst1_u16_x3(uint16_t* p, uint16x4x3_t a) { vst1_u16(p + 0, a.val[0]); vst1_u16(p + 4, a.val[1]); vst1_u16(p + 8, a.val[2]); }
__FN uint16x4x3_t vld3_u16(const uint16_t* p) { uint16x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((uint16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_u16(uint16_t* p, uint16x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint16_t*)&a.val[j])[i]; }
__FN uint16x4x3_t vld3_dup_u16(const uint16_t* p) { uint16x4x3_t r_; r_.val[0] = vld1_dup_u16(p + 0); r_.val[1] = vld1_dup_u16(p + 1); r_.val[2] = vld1_dup_u16(p + 2); return r_; }
#define vld3_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x4x3_t __l_ = (p1); __l_.val[0] = vld1_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x4x3_t __l_ = (p1); vst1_lane_u16(__q_ + 0, __l_.val[0], p2); vst1_lane_u16(__q_ + 1, __l_.val[1], p2); vst1_lane_u16(__q_ + 2, __l_.val[2], p2); })
__FN uint16x4x4_t vld1_u16_x4(const uint16_t* p) { uint16x4x4_t r_; r_.val[0] = vld1_u16(p + 0); r_.val[1] = vld1_u16(p + 4); r_.val[2] = vld1_u16(p + 8); r_.val[3] = vld1_u16(p + 12); return r_; }
__FN void vst1_u16_x4(uint16_t* p, uint16x4x4_t a) { vst1_u16(p + 0, a.val[0]); vst1_u16(p + 4, a.val[1]); vst1_u16(p + 8, a.val[2]); vst1_u16(p + 12, a.val[3]); }
__FN uint16x4x4_t vld4_u16(const uint16_t* p) { uint16x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((uint16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_u16(uint16_t* p, uint16x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint16_t*)&a.val[j])[i]; }
__FN uint16x4x4_t vld4_dup_u16(const uint16_t* p) { uint16x4x4_t r_; r_.val[0] = vld1_dup_u16(p + 0); r_.val[1] = vld1_dup_u16(p + 1); r_.val[2] = vld1_dup_u16(p + 2); r_.val[3] = vld1_dup_u16(p + 3); return r_; }
#define vld4_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x4x4_t __l_ = (p1); __l_.val[0] = vld1_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_u16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x4x4_t __l_ = (p1); vst1_lane_u16(__q_ + 0, __l_.val[0], p2); vst1_lane_u16(__q_ + 1, __l_.val[1], p2); vst1_lane_u16(__q_ + 2, __l_.val[2], p2); vst1_lane_u16(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __lp_ = (p0); vset_lane_u16(*__lp_, p1, p2); })
#define vst1_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __sp_ = (p0); *__sp_ = vget_lane_u16(p1, p2); })
__FN uint16x4_t vtrn1_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e402800L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vtrn2_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e406800L, &r_, &a0, &a1); return r_; }
__FN uint16x4x2_t vtrn_u16(uint16x4_t a, uint16x4_t b) { uint16x4x2_t r_; r_.val[0] = vtrn1_u16(a, b); r_.val[1] = vtrn2_u16(a, b); return r_; }
__FN uint16x4x2_t vuzp_u16(uint16x4_t a, uint16x4_t b) { uint16x4x2_t r_; r_.val[0] = vuzp1_u16(a, b); r_.val[1] = vuzp2_u16(a, b); return r_; }
__FN uint16x4x2_t vzip_u16(uint16x4_t a, uint16x4_t b) { uint16x4x2_t r_; r_.val[0] = vzip1_u16(a, b); r_.val[1] = vzip2_u16(a, b); return r_; }
#define vcopy_lane_u16(p0, p1, p2, p3) __extension__ ({ uint16x4_t __c_ = (p2); vset_lane_u16(vget_lane_u16(__c_, p3), p0, p1); })
#define vcopy_laneq_u16(p0, p1, p2, p3) __extension__ ({ uint16x8_t __c_ = (p2); vset_lane_u16(vgetq_lane_u16(__c_, p3), p0, p1); })
__FN uint16x8_t vld1q_u16(const uint16_t* p) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_u16(uint16_t* p, uint16x8_t a) { __builtin_ftl_nm(0, p, &a); }
__FN uint16x8_t vreinterpretq_u16_s8(int8x16_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_u8(uint8x16_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_p8(poly8x16_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_s16(int16x8_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_p16(poly16x8_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_s32(int32x4_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_u32(uint32x4_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_s64(int64x2_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_u64(uint64x2_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_p64(poly64x2_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_f16(float16x8_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_f32(float32x4_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8_t vreinterpretq_u16_f64(float64x2_t a) { uint16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint16x8x2_t vld1q_u16_x2(const uint16_t* p) { uint16x8x2_t r_; r_.val[0] = vld1q_u16(p + 0); r_.val[1] = vld1q_u16(p + 8); return r_; }
__FN void vst1q_u16_x2(uint16_t* p, uint16x8x2_t a) { vst1q_u16(p + 0, a.val[0]); vst1q_u16(p + 8, a.val[1]); }
__FN uint16x8_t vuzp1q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e401800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vuzp2q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e405800L, &r_, &a0, &a1); return r_; }
__FN uint16x8x2_t vld2q_u16(const uint16_t* p) { uint16x8_t a = vld1q_u16(p), b = vld1q_u16(p + 8); uint16x8x2_t r_; r_.val[0] = vuzp1q_u16(a, b); r_.val[1] = vuzp2q_u16(a, b); return r_; }
__FN uint16x8_t vzip1q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e403800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vzip2q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_u16(uint16_t* p, uint16x8x2_t a) { vst1q_u16(p, vzip1q_u16(a.val[0], a.val[1])); vst1q_u16(p + 8, vzip2q_u16(a.val[0], a.val[1])); }
__FN uint16x8_t vdupq_n_u16(uint16_t a0) { uint16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN uint16x8_t vld1q_dup_u16(const uint16_t* p) { return vdupq_n_u16(*p); }
__FN uint16x8x2_t vld2q_dup_u16(const uint16_t* p) { uint16x8x2_t r_; r_.val[0] = vld1q_dup_u16(p + 0); r_.val[1] = vld1q_dup_u16(p + 1); return r_; }
#define vld2q_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x8x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x8x2_t __l_ = (p1); vst1q_lane_u16(__q_ + 0, __l_.val[0], p2); vst1q_lane_u16(__q_ + 1, __l_.val[1], p2); })
__FN uint16x8x3_t vld1q_u16_x3(const uint16_t* p) { uint16x8x3_t r_; r_.val[0] = vld1q_u16(p + 0); r_.val[1] = vld1q_u16(p + 8); r_.val[2] = vld1q_u16(p + 16); return r_; }
__FN void vst1q_u16_x3(uint16_t* p, uint16x8x3_t a) { vst1q_u16(p + 0, a.val[0]); vst1q_u16(p + 8, a.val[1]); vst1q_u16(p + 16, a.val[2]); }
__FN uint16x8x3_t vld3q_u16(const uint16_t* p) { uint16x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((uint16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_u16(uint16_t* p, uint16x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint16_t*)&a.val[j])[i]; }
__FN uint16x8x3_t vld3q_dup_u16(const uint16_t* p) { uint16x8x3_t r_; r_.val[0] = vld1q_dup_u16(p + 0); r_.val[1] = vld1q_dup_u16(p + 1); r_.val[2] = vld1q_dup_u16(p + 2); return r_; }
#define vld3q_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x8x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x8x3_t __l_ = (p1); vst1q_lane_u16(__q_ + 0, __l_.val[0], p2); vst1q_lane_u16(__q_ + 1, __l_.val[1], p2); vst1q_lane_u16(__q_ + 2, __l_.val[2], p2); })
__FN uint16x8x4_t vld1q_u16_x4(const uint16_t* p) { uint16x8x4_t r_; r_.val[0] = vld1q_u16(p + 0); r_.val[1] = vld1q_u16(p + 8); r_.val[2] = vld1q_u16(p + 16); r_.val[3] = vld1q_u16(p + 24); return r_; }
__FN void vst1q_u16_x4(uint16_t* p, uint16x8x4_t a) { vst1q_u16(p + 0, a.val[0]); vst1q_u16(p + 8, a.val[1]); vst1q_u16(p + 16, a.val[2]); vst1q_u16(p + 24, a.val[3]); }
__FN uint16x8x4_t vld4q_u16(const uint16_t* p) { uint16x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((uint16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_u16(uint16_t* p, uint16x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint16_t*)&a.val[j])[i]; }
__FN uint16x8x4_t vld4q_dup_u16(const uint16_t* p) { uint16x8x4_t r_; r_.val[0] = vld1q_dup_u16(p + 0); r_.val[1] = vld1q_dup_u16(p + 1); r_.val[2] = vld1q_dup_u16(p + 2); r_.val[3] = vld1q_dup_u16(p + 3); return r_; }
#define vld4q_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __q_ = (p0); uint16x8x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_u16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_u16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __q_ = (p0); uint16x8x4_t __l_ = (p1); vst1q_lane_u16(__q_ + 0, __l_.val[0], p2); vst1q_lane_u16(__q_ + 1, __l_.val[1], p2); vst1q_lane_u16(__q_ + 2, __l_.val[2], p2); vst1q_lane_u16(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_u16(p0, p1, p2) __extension__ ({ const uint16_t* __lp_ = (p0); vsetq_lane_u16(*__lp_, p1, p2); })
#define vst1q_lane_u16(p0, p1, p2) __extension__ ({ uint16_t* __sp_ = (p0); *__sp_ = vgetq_lane_u16(p1, p2); })
__FN uint16x8_t vtrn1q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e402800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vtrn2q_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e406800L, &r_, &a0, &a1); return r_; }
__FN uint16x8x2_t vtrnq_u16(uint16x8_t a, uint16x8_t b) { uint16x8x2_t r_; r_.val[0] = vtrn1q_u16(a, b); r_.val[1] = vtrn2q_u16(a, b); return r_; }
__FN uint16x8x2_t vuzpq_u16(uint16x8_t a, uint16x8_t b) { uint16x8x2_t r_; r_.val[0] = vuzp1q_u16(a, b); r_.val[1] = vuzp2q_u16(a, b); return r_; }
__FN uint16x8x2_t vzipq_u16(uint16x8_t a, uint16x8_t b) { uint16x8x2_t r_; r_.val[0] = vzip1q_u16(a, b); r_.val[1] = vzip2q_u16(a, b); return r_; }
#define vcopyq_lane_u16(p0, p1, p2, p3) __extension__ ({ uint16x4_t __c_ = (p2); vsetq_lane_u16(vget_lane_u16(__c_, p3), p0, p1); })
#define vcopyq_laneq_u16(p0, p1, p2, p3) __extension__ ({ uint16x8_t __c_ = (p2); vsetq_lane_u16(vgetq_lane_u16(__c_, p3), p0, p1); })
__FN uint16x4_t vget_low_u16(uint16x8_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint16x4_t vcreate_u16(uint64_t a) { uint16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vld1_p16(const poly16_t* p) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_p16(poly16_t* p, poly16x4_t a) { __builtin_ftl_nq(0, p, &a); }
__FN poly16x4_t vreinterpret_p16_s8(int8x8_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_u8(uint8x8_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_p8(poly8x8_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_s16(int16x4_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_u16(uint16x4_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_s32(int32x2_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_u32(uint32x2_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_s64(int64x1_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_u64(uint64x1_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_p64(poly64x1_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_f16(float16x4_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_f32(float32x2_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vreinterpret_p16_f64(float64x1_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4x2_t vld1_p16_x2(const poly16_t* p) { poly16x4x2_t r_; r_.val[0] = vld1_p16(p + 0); r_.val[1] = vld1_p16(p + 4); return r_; }
__FN void vst1_p16_x2(poly16_t* p, poly16x4x2_t a) { vst1_p16(p + 0, a.val[0]); vst1_p16(p + 4, a.val[1]); }
__FN poly16x4_t vuzp1_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e401800L, &r_, &a0, &a1); return r_; }
__FN poly16x4_t vuzp2_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e405800L, &r_, &a0, &a1); return r_; }
__FN poly16x4x2_t vld2_p16(const poly16_t* p) { poly16x4_t a = vld1_p16(p), b = vld1_p16(p + 4); poly16x4x2_t r_; r_.val[0] = vuzp1_p16(a, b); r_.val[1] = vuzp2_p16(a, b); return r_; }
__FN poly16x4_t vzip1_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e403800L, &r_, &a0, &a1); return r_; }
__FN poly16x4_t vzip2_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2_p16(poly16_t* p, poly16x4x2_t a) { vst1_p16(p, vzip1_p16(a.val[0], a.val[1])); vst1_p16(p + 4, vzip2_p16(a.val[0], a.val[1])); }
__FN poly16x4_t vdup_n_p16(poly16_t a0) { poly16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN poly16x4_t vld1_dup_p16(const poly16_t* p) { return vdup_n_p16(*p); }
__FN poly16x4x2_t vld2_dup_p16(const poly16_t* p) { poly16x4x2_t r_; r_.val[0] = vld1_dup_p16(p + 0); r_.val[1] = vld1_dup_p16(p + 1); return r_; }
#define vld2_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x4x2_t __l_ = (p1); __l_.val[0] = vld1_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x4x2_t __l_ = (p1); vst1_lane_p16(__q_ + 0, __l_.val[0], p2); vst1_lane_p16(__q_ + 1, __l_.val[1], p2); })
__FN poly16x4x3_t vld1_p16_x3(const poly16_t* p) { poly16x4x3_t r_; r_.val[0] = vld1_p16(p + 0); r_.val[1] = vld1_p16(p + 4); r_.val[2] = vld1_p16(p + 8); return r_; }
__FN void vst1_p16_x3(poly16_t* p, poly16x4x3_t a) { vst1_p16(p + 0, a.val[0]); vst1_p16(p + 4, a.val[1]); vst1_p16(p + 8, a.val[2]); }
__FN poly16x4x3_t vld3_p16(const poly16_t* p) { poly16x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((poly16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_p16(poly16_t* p, poly16x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly16_t*)&a.val[j])[i]; }
__FN poly16x4x3_t vld3_dup_p16(const poly16_t* p) { poly16x4x3_t r_; r_.val[0] = vld1_dup_p16(p + 0); r_.val[1] = vld1_dup_p16(p + 1); r_.val[2] = vld1_dup_p16(p + 2); return r_; }
#define vld3_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x4x3_t __l_ = (p1); __l_.val[0] = vld1_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x4x3_t __l_ = (p1); vst1_lane_p16(__q_ + 0, __l_.val[0], p2); vst1_lane_p16(__q_ + 1, __l_.val[1], p2); vst1_lane_p16(__q_ + 2, __l_.val[2], p2); })
__FN poly16x4x4_t vld1_p16_x4(const poly16_t* p) { poly16x4x4_t r_; r_.val[0] = vld1_p16(p + 0); r_.val[1] = vld1_p16(p + 4); r_.val[2] = vld1_p16(p + 8); r_.val[3] = vld1_p16(p + 12); return r_; }
__FN void vst1_p16_x4(poly16_t* p, poly16x4x4_t a) { vst1_p16(p + 0, a.val[0]); vst1_p16(p + 4, a.val[1]); vst1_p16(p + 8, a.val[2]); vst1_p16(p + 12, a.val[3]); }
__FN poly16x4x4_t vld4_p16(const poly16_t* p) { poly16x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((poly16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_p16(poly16_t* p, poly16x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly16_t*)&a.val[j])[i]; }
__FN poly16x4x4_t vld4_dup_p16(const poly16_t* p) { poly16x4x4_t r_; r_.val[0] = vld1_dup_p16(p + 0); r_.val[1] = vld1_dup_p16(p + 1); r_.val[2] = vld1_dup_p16(p + 2); r_.val[3] = vld1_dup_p16(p + 3); return r_; }
#define vld4_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x4x4_t __l_ = (p1); __l_.val[0] = vld1_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_p16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x4x4_t __l_ = (p1); vst1_lane_p16(__q_ + 0, __l_.val[0], p2); vst1_lane_p16(__q_ + 1, __l_.val[1], p2); vst1_lane_p16(__q_ + 2, __l_.val[2], p2); vst1_lane_p16(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __lp_ = (p0); vset_lane_p16(*__lp_, p1, p2); })
#define vst1_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __sp_ = (p0); *__sp_ = vget_lane_p16(p1, p2); })
__FN poly16x4_t vtrn1_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e402800L, &r_, &a0, &a1); return r_; }
__FN poly16x4_t vtrn2_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x260e406800L, &r_, &a0, &a1); return r_; }
__FN poly16x4x2_t vtrn_p16(poly16x4_t a, poly16x4_t b) { poly16x4x2_t r_; r_.val[0] = vtrn1_p16(a, b); r_.val[1] = vtrn2_p16(a, b); return r_; }
__FN poly16x4x2_t vuzp_p16(poly16x4_t a, poly16x4_t b) { poly16x4x2_t r_; r_.val[0] = vuzp1_p16(a, b); r_.val[1] = vuzp2_p16(a, b); return r_; }
__FN poly16x4x2_t vzip_p16(poly16x4_t a, poly16x4_t b) { poly16x4x2_t r_; r_.val[0] = vzip1_p16(a, b); r_.val[1] = vzip2_p16(a, b); return r_; }
#define vcopy_lane_p16(p0, p1, p2, p3) __extension__ ({ poly16x4_t __c_ = (p2); vset_lane_p16(vget_lane_p16(__c_, p3), p0, p1); })
#define vcopy_laneq_p16(p0, p1, p2, p3) __extension__ ({ poly16x8_t __c_ = (p2); vset_lane_p16(vgetq_lane_p16(__c_, p3), p0, p1); })
__FN poly16x8_t vld1q_p16(const poly16_t* p) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_p16(poly16_t* p, poly16x8_t a) { __builtin_ftl_nm(0, p, &a); }
__FN poly16x8_t vreinterpretq_p16_s8(int8x16_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_u8(uint8x16_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_p8(poly8x16_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_s16(int16x8_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_u16(uint16x8_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_s32(int32x4_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_u32(uint32x4_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_s64(int64x2_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_u64(uint64x2_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_p64(poly64x2_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_f16(float16x8_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_f32(float32x4_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8_t vreinterpretq_p16_f64(float64x2_t a) { poly16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly16x8x2_t vld1q_p16_x2(const poly16_t* p) { poly16x8x2_t r_; r_.val[0] = vld1q_p16(p + 0); r_.val[1] = vld1q_p16(p + 8); return r_; }
__FN void vst1q_p16_x2(poly16_t* p, poly16x8x2_t a) { vst1q_p16(p + 0, a.val[0]); vst1q_p16(p + 8, a.val[1]); }
__FN poly16x8_t vuzp1q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e401800L, &r_, &a0, &a1); return r_; }
__FN poly16x8_t vuzp2q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e405800L, &r_, &a0, &a1); return r_; }
__FN poly16x8x2_t vld2q_p16(const poly16_t* p) { poly16x8_t a = vld1q_p16(p), b = vld1q_p16(p + 8); poly16x8x2_t r_; r_.val[0] = vuzp1q_p16(a, b); r_.val[1] = vuzp2q_p16(a, b); return r_; }
__FN poly16x8_t vzip1q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e403800L, &r_, &a0, &a1); return r_; }
__FN poly16x8_t vzip2q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_p16(poly16_t* p, poly16x8x2_t a) { vst1q_p16(p, vzip1q_p16(a.val[0], a.val[1])); vst1q_p16(p + 8, vzip2q_p16(a.val[0], a.val[1])); }
__FN poly16x8_t vdupq_n_p16(poly16_t a0) { poly16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN poly16x8_t vld1q_dup_p16(const poly16_t* p) { return vdupq_n_p16(*p); }
__FN poly16x8x2_t vld2q_dup_p16(const poly16_t* p) { poly16x8x2_t r_; r_.val[0] = vld1q_dup_p16(p + 0); r_.val[1] = vld1q_dup_p16(p + 1); return r_; }
#define vld2q_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x8x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x8x2_t __l_ = (p1); vst1q_lane_p16(__q_ + 0, __l_.val[0], p2); vst1q_lane_p16(__q_ + 1, __l_.val[1], p2); })
__FN poly16x8x3_t vld1q_p16_x3(const poly16_t* p) { poly16x8x3_t r_; r_.val[0] = vld1q_p16(p + 0); r_.val[1] = vld1q_p16(p + 8); r_.val[2] = vld1q_p16(p + 16); return r_; }
__FN void vst1q_p16_x3(poly16_t* p, poly16x8x3_t a) { vst1q_p16(p + 0, a.val[0]); vst1q_p16(p + 8, a.val[1]); vst1q_p16(p + 16, a.val[2]); }
__FN poly16x8x3_t vld3q_p16(const poly16_t* p) { poly16x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((poly16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_p16(poly16_t* p, poly16x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly16_t*)&a.val[j])[i]; }
__FN poly16x8x3_t vld3q_dup_p16(const poly16_t* p) { poly16x8x3_t r_; r_.val[0] = vld1q_dup_p16(p + 0); r_.val[1] = vld1q_dup_p16(p + 1); r_.val[2] = vld1q_dup_p16(p + 2); return r_; }
#define vld3q_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x8x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x8x3_t __l_ = (p1); vst1q_lane_p16(__q_ + 0, __l_.val[0], p2); vst1q_lane_p16(__q_ + 1, __l_.val[1], p2); vst1q_lane_p16(__q_ + 2, __l_.val[2], p2); })
__FN poly16x8x4_t vld1q_p16_x4(const poly16_t* p) { poly16x8x4_t r_; r_.val[0] = vld1q_p16(p + 0); r_.val[1] = vld1q_p16(p + 8); r_.val[2] = vld1q_p16(p + 16); r_.val[3] = vld1q_p16(p + 24); return r_; }
__FN void vst1q_p16_x4(poly16_t* p, poly16x8x4_t a) { vst1q_p16(p + 0, a.val[0]); vst1q_p16(p + 8, a.val[1]); vst1q_p16(p + 16, a.val[2]); vst1q_p16(p + 24, a.val[3]); }
__FN poly16x8x4_t vld4q_p16(const poly16_t* p) { poly16x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((poly16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_p16(poly16_t* p, poly16x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly16_t*)&a.val[j])[i]; }
__FN poly16x8x4_t vld4q_dup_p16(const poly16_t* p) { poly16x8x4_t r_; r_.val[0] = vld1q_dup_p16(p + 0); r_.val[1] = vld1q_dup_p16(p + 1); r_.val[2] = vld1q_dup_p16(p + 2); r_.val[3] = vld1q_dup_p16(p + 3); return r_; }
#define vld4q_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __q_ = (p0); poly16x8x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_p16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_p16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __q_ = (p0); poly16x8x4_t __l_ = (p1); vst1q_lane_p16(__q_ + 0, __l_.val[0], p2); vst1q_lane_p16(__q_ + 1, __l_.val[1], p2); vst1q_lane_p16(__q_ + 2, __l_.val[2], p2); vst1q_lane_p16(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_p16(p0, p1, p2) __extension__ ({ const poly16_t* __lp_ = (p0); vsetq_lane_p16(*__lp_, p1, p2); })
#define vst1q_lane_p16(p0, p1, p2) __extension__ ({ poly16_t* __sp_ = (p0); *__sp_ = vgetq_lane_p16(p1, p2); })
__FN poly16x8_t vtrn1q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e402800L, &r_, &a0, &a1); return r_; }
__FN poly16x8_t vtrn2q_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e406800L, &r_, &a0, &a1); return r_; }
__FN poly16x8x2_t vtrnq_p16(poly16x8_t a, poly16x8_t b) { poly16x8x2_t r_; r_.val[0] = vtrn1q_p16(a, b); r_.val[1] = vtrn2q_p16(a, b); return r_; }
__FN poly16x8x2_t vuzpq_p16(poly16x8_t a, poly16x8_t b) { poly16x8x2_t r_; r_.val[0] = vuzp1q_p16(a, b); r_.val[1] = vuzp2q_p16(a, b); return r_; }
__FN poly16x8x2_t vzipq_p16(poly16x8_t a, poly16x8_t b) { poly16x8x2_t r_; r_.val[0] = vzip1q_p16(a, b); r_.val[1] = vzip2q_p16(a, b); return r_; }
#define vcopyq_lane_p16(p0, p1, p2, p3) __extension__ ({ poly16x4_t __c_ = (p2); vsetq_lane_p16(vget_lane_p16(__c_, p3), p0, p1); })
#define vcopyq_laneq_p16(p0, p1, p2, p3) __extension__ ({ poly16x8_t __c_ = (p2); vsetq_lane_p16(vgetq_lane_p16(__c_, p3), p0, p1); })
__FN poly16x4_t vget_low_p16(poly16x8_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly16x4_t vcreate_p16(uint64_t a) { poly16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vld1_s32(const int32_t* p) { int32x2_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_s32(int32_t* p, int32x2_t a) { __builtin_ftl_nq(0, p, &a); }
__FN int32x2_t vreinterpret_s32_s8(int8x8_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_u8(uint8x8_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_p8(poly8x8_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_s16(int16x4_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_u16(uint16x4_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_p16(poly16x4_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_u32(uint32x2_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_s64(int64x1_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_u64(uint64x1_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_p64(poly64x1_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_f16(float16x4_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_f32(float32x2_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vreinterpret_s32_f64(float64x1_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2x2_t vld1_s32_x2(const int32_t* p) { int32x2x2_t r_; r_.val[0] = vld1_s32(p + 0); r_.val[1] = vld1_s32(p + 2); return r_; }
__FN void vst1_s32_x2(int32_t* p, int32x2x2_t a) { vst1_s32(p + 0, a.val[0]); vst1_s32(p + 2, a.val[1]); }
__FN int32x2_t vuzp1_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vuzp2_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN int32x2x2_t vld2_s32(const int32_t* p) { int32x2_t a = vld1_s32(p), b = vld1_s32(p + 2); int32x2x2_t r_; r_.val[0] = vuzp1_s32(a, b); r_.val[1] = vuzp2_s32(a, b); return r_; }
__FN int32x2_t vzip1_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vzip2_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2_s32(int32_t* p, int32x2x2_t a) { vst1_s32(p, vzip1_s32(a.val[0], a.val[1])); vst1_s32(p + 2, vzip2_s32(a.val[0], a.val[1])); }
__FN int32x2_t vdup_n_s32(int32_t a0) { int32x2_t r_; __builtin_ftl_nd(0x200e040c00L, &r_, (long)a0); return r_; }
__FN int32x2_t vld1_dup_s32(const int32_t* p) { return vdup_n_s32(*p); }
__FN int32x2x2_t vld2_dup_s32(const int32_t* p) { int32x2x2_t r_; r_.val[0] = vld1_dup_s32(p + 0); r_.val[1] = vld1_dup_s32(p + 1); return r_; }
#define vld2_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x2x2_t __l_ = (p1); __l_.val[0] = vld1_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x2x2_t __l_ = (p1); vst1_lane_s32(__q_ + 0, __l_.val[0], p2); vst1_lane_s32(__q_ + 1, __l_.val[1], p2); })
__FN int32x2x3_t vld1_s32_x3(const int32_t* p) { int32x2x3_t r_; r_.val[0] = vld1_s32(p + 0); r_.val[1] = vld1_s32(p + 2); r_.val[2] = vld1_s32(p + 4); return r_; }
__FN void vst1_s32_x3(int32_t* p, int32x2x3_t a) { vst1_s32(p + 0, a.val[0]); vst1_s32(p + 2, a.val[1]); vst1_s32(p + 4, a.val[2]); }
__FN int32x2x3_t vld3_s32(const int32_t* p) { int32x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((int32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_s32(int32_t* p, int32x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int32_t*)&a.val[j])[i]; }
__FN int32x2x3_t vld3_dup_s32(const int32_t* p) { int32x2x3_t r_; r_.val[0] = vld1_dup_s32(p + 0); r_.val[1] = vld1_dup_s32(p + 1); r_.val[2] = vld1_dup_s32(p + 2); return r_; }
#define vld3_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x2x3_t __l_ = (p1); __l_.val[0] = vld1_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x2x3_t __l_ = (p1); vst1_lane_s32(__q_ + 0, __l_.val[0], p2); vst1_lane_s32(__q_ + 1, __l_.val[1], p2); vst1_lane_s32(__q_ + 2, __l_.val[2], p2); })
__FN int32x2x4_t vld1_s32_x4(const int32_t* p) { int32x2x4_t r_; r_.val[0] = vld1_s32(p + 0); r_.val[1] = vld1_s32(p + 2); r_.val[2] = vld1_s32(p + 4); r_.val[3] = vld1_s32(p + 6); return r_; }
__FN void vst1_s32_x4(int32_t* p, int32x2x4_t a) { vst1_s32(p + 0, a.val[0]); vst1_s32(p + 2, a.val[1]); vst1_s32(p + 4, a.val[2]); vst1_s32(p + 6, a.val[3]); }
__FN int32x2x4_t vld4_s32(const int32_t* p) { int32x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((int32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_s32(int32_t* p, int32x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int32_t*)&a.val[j])[i]; }
__FN int32x2x4_t vld4_dup_s32(const int32_t* p) { int32x2x4_t r_; r_.val[0] = vld1_dup_s32(p + 0); r_.val[1] = vld1_dup_s32(p + 1); r_.val[2] = vld1_dup_s32(p + 2); r_.val[3] = vld1_dup_s32(p + 3); return r_; }
#define vld4_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x2x4_t __l_ = (p1); __l_.val[0] = vld1_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_s32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x2x4_t __l_ = (p1); vst1_lane_s32(__q_ + 0, __l_.val[0], p2); vst1_lane_s32(__q_ + 1, __l_.val[1], p2); vst1_lane_s32(__q_ + 2, __l_.val[2], p2); vst1_lane_s32(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __lp_ = (p0); vset_lane_s32(*__lp_, p1, p2); })
#define vst1_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __sp_ = (p0); *__sp_ = vget_lane_s32(p1, p2); })
__FN int32x2_t vtrn1_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vtrn2_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN int32x2x2_t vtrn_s32(int32x2_t a, int32x2_t b) { int32x2x2_t r_; r_.val[0] = vtrn1_s32(a, b); r_.val[1] = vtrn2_s32(a, b); return r_; }
__FN int32x2x2_t vuzp_s32(int32x2_t a, int32x2_t b) { int32x2x2_t r_; r_.val[0] = vuzp1_s32(a, b); r_.val[1] = vuzp2_s32(a, b); return r_; }
__FN int32x2x2_t vzip_s32(int32x2_t a, int32x2_t b) { int32x2x2_t r_; r_.val[0] = vzip1_s32(a, b); r_.val[1] = vzip2_s32(a, b); return r_; }
#define vcopy_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __c_ = (p2); vset_lane_s32(vget_lane_s32(__c_, p3), p0, p1); })
#define vcopy_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __c_ = (p2); vset_lane_s32(vgetq_lane_s32(__c_, p3), p0, p1); })
__FN int32x4_t vld1q_s32(const int32_t* p) { int32x4_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_s32(int32_t* p, int32x4_t a) { __builtin_ftl_nm(0, p, &a); }
__FN int32x4_t vreinterpretq_s32_s8(int8x16_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_u8(uint8x16_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_p8(poly8x16_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_s16(int16x8_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_u16(uint16x8_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_p16(poly16x8_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_u32(uint32x4_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_s64(int64x2_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_u64(uint64x2_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_p64(poly64x2_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_f16(float16x8_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_f32(float32x4_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4_t vreinterpretq_s32_f64(float64x2_t a) { int32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int32x4x2_t vld1q_s32_x2(const int32_t* p) { int32x4x2_t r_; r_.val[0] = vld1q_s32(p + 0); r_.val[1] = vld1q_s32(p + 4); return r_; }
__FN void vst1q_s32_x2(int32_t* p, int32x4x2_t a) { vst1q_s32(p + 0, a.val[0]); vst1q_s32(p + 4, a.val[1]); }
__FN int32x4_t vuzp1q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e801800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vuzp2q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e805800L, &r_, &a0, &a1); return r_; }
__FN int32x4x2_t vld2q_s32(const int32_t* p) { int32x4_t a = vld1q_s32(p), b = vld1q_s32(p + 4); int32x4x2_t r_; r_.val[0] = vuzp1q_s32(a, b); r_.val[1] = vuzp2q_s32(a, b); return r_; }
__FN int32x4_t vzip1q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e803800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vzip2q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_s32(int32_t* p, int32x4x2_t a) { vst1q_s32(p, vzip1q_s32(a.val[0], a.val[1])); vst1q_s32(p + 4, vzip2q_s32(a.val[0], a.val[1])); }
__FN int32x4_t vdupq_n_s32(int32_t a0) { int32x4_t r_; __builtin_ftl_nd(0x4e040c00L, &r_, (long)a0); return r_; }
__FN int32x4_t vld1q_dup_s32(const int32_t* p) { return vdupq_n_s32(*p); }
__FN int32x4x2_t vld2q_dup_s32(const int32_t* p) { int32x4x2_t r_; r_.val[0] = vld1q_dup_s32(p + 0); r_.val[1] = vld1q_dup_s32(p + 1); return r_; }
#define vld2q_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x4x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x4x2_t __l_ = (p1); vst1q_lane_s32(__q_ + 0, __l_.val[0], p2); vst1q_lane_s32(__q_ + 1, __l_.val[1], p2); })
__FN int32x4x3_t vld1q_s32_x3(const int32_t* p) { int32x4x3_t r_; r_.val[0] = vld1q_s32(p + 0); r_.val[1] = vld1q_s32(p + 4); r_.val[2] = vld1q_s32(p + 8); return r_; }
__FN void vst1q_s32_x3(int32_t* p, int32x4x3_t a) { vst1q_s32(p + 0, a.val[0]); vst1q_s32(p + 4, a.val[1]); vst1q_s32(p + 8, a.val[2]); }
__FN int32x4x3_t vld3q_s32(const int32_t* p) { int32x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((int32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_s32(int32_t* p, int32x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int32_t*)&a.val[j])[i]; }
__FN int32x4x3_t vld3q_dup_s32(const int32_t* p) { int32x4x3_t r_; r_.val[0] = vld1q_dup_s32(p + 0); r_.val[1] = vld1q_dup_s32(p + 1); r_.val[2] = vld1q_dup_s32(p + 2); return r_; }
#define vld3q_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x4x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x4x3_t __l_ = (p1); vst1q_lane_s32(__q_ + 0, __l_.val[0], p2); vst1q_lane_s32(__q_ + 1, __l_.val[1], p2); vst1q_lane_s32(__q_ + 2, __l_.val[2], p2); })
__FN int32x4x4_t vld1q_s32_x4(const int32_t* p) { int32x4x4_t r_; r_.val[0] = vld1q_s32(p + 0); r_.val[1] = vld1q_s32(p + 4); r_.val[2] = vld1q_s32(p + 8); r_.val[3] = vld1q_s32(p + 12); return r_; }
__FN void vst1q_s32_x4(int32_t* p, int32x4x4_t a) { vst1q_s32(p + 0, a.val[0]); vst1q_s32(p + 4, a.val[1]); vst1q_s32(p + 8, a.val[2]); vst1q_s32(p + 12, a.val[3]); }
__FN int32x4x4_t vld4q_s32(const int32_t* p) { int32x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((int32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_s32(int32_t* p, int32x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int32_t*)&a.val[j])[i]; }
__FN int32x4x4_t vld4q_dup_s32(const int32_t* p) { int32x4x4_t r_; r_.val[0] = vld1q_dup_s32(p + 0); r_.val[1] = vld1q_dup_s32(p + 1); r_.val[2] = vld1q_dup_s32(p + 2); r_.val[3] = vld1q_dup_s32(p + 3); return r_; }
#define vld4q_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __q_ = (p0); int32x4x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_s32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_s32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __q_ = (p0); int32x4x4_t __l_ = (p1); vst1q_lane_s32(__q_ + 0, __l_.val[0], p2); vst1q_lane_s32(__q_ + 1, __l_.val[1], p2); vst1q_lane_s32(__q_ + 2, __l_.val[2], p2); vst1q_lane_s32(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_s32(p0, p1, p2) __extension__ ({ const int32_t* __lp_ = (p0); vsetq_lane_s32(*__lp_, p1, p2); })
#define vst1q_lane_s32(p0, p1, p2) __extension__ ({ int32_t* __sp_ = (p0); *__sp_ = vgetq_lane_s32(p1, p2); })
__FN int32x4_t vtrn1q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e802800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vtrn2q_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e806800L, &r_, &a0, &a1); return r_; }
__FN int32x4x2_t vtrnq_s32(int32x4_t a, int32x4_t b) { int32x4x2_t r_; r_.val[0] = vtrn1q_s32(a, b); r_.val[1] = vtrn2q_s32(a, b); return r_; }
__FN int32x4x2_t vuzpq_s32(int32x4_t a, int32x4_t b) { int32x4x2_t r_; r_.val[0] = vuzp1q_s32(a, b); r_.val[1] = vuzp2q_s32(a, b); return r_; }
__FN int32x4x2_t vzipq_s32(int32x4_t a, int32x4_t b) { int32x4x2_t r_; r_.val[0] = vzip1q_s32(a, b); r_.val[1] = vzip2q_s32(a, b); return r_; }
#define vcopyq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __c_ = (p2); vsetq_lane_s32(vget_lane_s32(__c_, p3), p0, p1); })
#define vcopyq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __c_ = (p2); vsetq_lane_s32(vgetq_lane_s32(__c_, p3), p0, p1); })
__FN int32x2_t vget_low_s32(int32x4_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int32x2_t vcreate_s32(uint64_t a) { int32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vld1_u32(const uint32_t* p) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_u32(uint32_t* p, uint32x2_t a) { __builtin_ftl_nq(0, p, &a); }
__FN uint32x2_t vreinterpret_u32_s8(int8x8_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_u8(uint8x8_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_p8(poly8x8_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_s16(int16x4_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_u16(uint16x4_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_p16(poly16x4_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_s32(int32x2_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_s64(int64x1_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_u64(uint64x1_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_p64(poly64x1_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_f16(float16x4_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_f32(float32x2_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vreinterpret_u32_f64(float64x1_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2x2_t vld1_u32_x2(const uint32_t* p) { uint32x2x2_t r_; r_.val[0] = vld1_u32(p + 0); r_.val[1] = vld1_u32(p + 2); return r_; }
__FN void vst1_u32_x2(uint32_t* p, uint32x2x2_t a) { vst1_u32(p + 0, a.val[0]); vst1_u32(p + 2, a.val[1]); }
__FN uint32x2_t vuzp1_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vuzp2_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN uint32x2x2_t vld2_u32(const uint32_t* p) { uint32x2_t a = vld1_u32(p), b = vld1_u32(p + 2); uint32x2x2_t r_; r_.val[0] = vuzp1_u32(a, b); r_.val[1] = vuzp2_u32(a, b); return r_; }
__FN uint32x2_t vzip1_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vzip2_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2_u32(uint32_t* p, uint32x2x2_t a) { vst1_u32(p, vzip1_u32(a.val[0], a.val[1])); vst1_u32(p + 2, vzip2_u32(a.val[0], a.val[1])); }
__FN uint32x2_t vdup_n_u32(uint32_t a0) { uint32x2_t r_; __builtin_ftl_nd(0x200e040c00L, &r_, (long)a0); return r_; }
__FN uint32x2_t vld1_dup_u32(const uint32_t* p) { return vdup_n_u32(*p); }
__FN uint32x2x2_t vld2_dup_u32(const uint32_t* p) { uint32x2x2_t r_; r_.val[0] = vld1_dup_u32(p + 0); r_.val[1] = vld1_dup_u32(p + 1); return r_; }
#define vld2_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x2x2_t __l_ = (p1); __l_.val[0] = vld1_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x2x2_t __l_ = (p1); vst1_lane_u32(__q_ + 0, __l_.val[0], p2); vst1_lane_u32(__q_ + 1, __l_.val[1], p2); })
__FN uint32x2x3_t vld1_u32_x3(const uint32_t* p) { uint32x2x3_t r_; r_.val[0] = vld1_u32(p + 0); r_.val[1] = vld1_u32(p + 2); r_.val[2] = vld1_u32(p + 4); return r_; }
__FN void vst1_u32_x3(uint32_t* p, uint32x2x3_t a) { vst1_u32(p + 0, a.val[0]); vst1_u32(p + 2, a.val[1]); vst1_u32(p + 4, a.val[2]); }
__FN uint32x2x3_t vld3_u32(const uint32_t* p) { uint32x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((uint32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_u32(uint32_t* p, uint32x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint32_t*)&a.val[j])[i]; }
__FN uint32x2x3_t vld3_dup_u32(const uint32_t* p) { uint32x2x3_t r_; r_.val[0] = vld1_dup_u32(p + 0); r_.val[1] = vld1_dup_u32(p + 1); r_.val[2] = vld1_dup_u32(p + 2); return r_; }
#define vld3_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x2x3_t __l_ = (p1); __l_.val[0] = vld1_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x2x3_t __l_ = (p1); vst1_lane_u32(__q_ + 0, __l_.val[0], p2); vst1_lane_u32(__q_ + 1, __l_.val[1], p2); vst1_lane_u32(__q_ + 2, __l_.val[2], p2); })
__FN uint32x2x4_t vld1_u32_x4(const uint32_t* p) { uint32x2x4_t r_; r_.val[0] = vld1_u32(p + 0); r_.val[1] = vld1_u32(p + 2); r_.val[2] = vld1_u32(p + 4); r_.val[3] = vld1_u32(p + 6); return r_; }
__FN void vst1_u32_x4(uint32_t* p, uint32x2x4_t a) { vst1_u32(p + 0, a.val[0]); vst1_u32(p + 2, a.val[1]); vst1_u32(p + 4, a.val[2]); vst1_u32(p + 6, a.val[3]); }
__FN uint32x2x4_t vld4_u32(const uint32_t* p) { uint32x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((uint32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_u32(uint32_t* p, uint32x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint32_t*)&a.val[j])[i]; }
__FN uint32x2x4_t vld4_dup_u32(const uint32_t* p) { uint32x2x4_t r_; r_.val[0] = vld1_dup_u32(p + 0); r_.val[1] = vld1_dup_u32(p + 1); r_.val[2] = vld1_dup_u32(p + 2); r_.val[3] = vld1_dup_u32(p + 3); return r_; }
#define vld4_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x2x4_t __l_ = (p1); __l_.val[0] = vld1_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_u32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x2x4_t __l_ = (p1); vst1_lane_u32(__q_ + 0, __l_.val[0], p2); vst1_lane_u32(__q_ + 1, __l_.val[1], p2); vst1_lane_u32(__q_ + 2, __l_.val[2], p2); vst1_lane_u32(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __lp_ = (p0); vset_lane_u32(*__lp_, p1, p2); })
#define vst1_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __sp_ = (p0); *__sp_ = vget_lane_u32(p1, p2); })
__FN uint32x2_t vtrn1_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vtrn2_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN uint32x2x2_t vtrn_u32(uint32x2_t a, uint32x2_t b) { uint32x2x2_t r_; r_.val[0] = vtrn1_u32(a, b); r_.val[1] = vtrn2_u32(a, b); return r_; }
__FN uint32x2x2_t vuzp_u32(uint32x2_t a, uint32x2_t b) { uint32x2x2_t r_; r_.val[0] = vuzp1_u32(a, b); r_.val[1] = vuzp2_u32(a, b); return r_; }
__FN uint32x2x2_t vzip_u32(uint32x2_t a, uint32x2_t b) { uint32x2x2_t r_; r_.val[0] = vzip1_u32(a, b); r_.val[1] = vzip2_u32(a, b); return r_; }
#define vcopy_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __c_ = (p2); vset_lane_u32(vget_lane_u32(__c_, p3), p0, p1); })
#define vcopy_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __c_ = (p2); vset_lane_u32(vgetq_lane_u32(__c_, p3), p0, p1); })
__FN uint32x4_t vld1q_u32(const uint32_t* p) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_u32(uint32_t* p, uint32x4_t a) { __builtin_ftl_nm(0, p, &a); }
__FN uint32x4_t vreinterpretq_u32_s8(int8x16_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_u8(uint8x16_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_p8(poly8x16_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_s16(int16x8_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_u16(uint16x8_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_p16(poly16x8_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_s32(int32x4_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_s64(int64x2_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_u64(uint64x2_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_p64(poly64x2_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_f16(float16x8_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_f32(float32x4_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4_t vreinterpretq_u32_f64(float64x2_t a) { uint32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint32x4x2_t vld1q_u32_x2(const uint32_t* p) { uint32x4x2_t r_; r_.val[0] = vld1q_u32(p + 0); r_.val[1] = vld1q_u32(p + 4); return r_; }
__FN void vst1q_u32_x2(uint32_t* p, uint32x4x2_t a) { vst1q_u32(p + 0, a.val[0]); vst1q_u32(p + 4, a.val[1]); }
__FN uint32x4_t vuzp1q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e801800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vuzp2q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e805800L, &r_, &a0, &a1); return r_; }
__FN uint32x4x2_t vld2q_u32(const uint32_t* p) { uint32x4_t a = vld1q_u32(p), b = vld1q_u32(p + 4); uint32x4x2_t r_; r_.val[0] = vuzp1q_u32(a, b); r_.val[1] = vuzp2q_u32(a, b); return r_; }
__FN uint32x4_t vzip1q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e803800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vzip2q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_u32(uint32_t* p, uint32x4x2_t a) { vst1q_u32(p, vzip1q_u32(a.val[0], a.val[1])); vst1q_u32(p + 4, vzip2q_u32(a.val[0], a.val[1])); }
__FN uint32x4_t vdupq_n_u32(uint32_t a0) { uint32x4_t r_; __builtin_ftl_nd(0x4e040c00L, &r_, (long)a0); return r_; }
__FN uint32x4_t vld1q_dup_u32(const uint32_t* p) { return vdupq_n_u32(*p); }
__FN uint32x4x2_t vld2q_dup_u32(const uint32_t* p) { uint32x4x2_t r_; r_.val[0] = vld1q_dup_u32(p + 0); r_.val[1] = vld1q_dup_u32(p + 1); return r_; }
#define vld2q_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x4x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x4x2_t __l_ = (p1); vst1q_lane_u32(__q_ + 0, __l_.val[0], p2); vst1q_lane_u32(__q_ + 1, __l_.val[1], p2); })
__FN uint32x4x3_t vld1q_u32_x3(const uint32_t* p) { uint32x4x3_t r_; r_.val[0] = vld1q_u32(p + 0); r_.val[1] = vld1q_u32(p + 4); r_.val[2] = vld1q_u32(p + 8); return r_; }
__FN void vst1q_u32_x3(uint32_t* p, uint32x4x3_t a) { vst1q_u32(p + 0, a.val[0]); vst1q_u32(p + 4, a.val[1]); vst1q_u32(p + 8, a.val[2]); }
__FN uint32x4x3_t vld3q_u32(const uint32_t* p) { uint32x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((uint32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_u32(uint32_t* p, uint32x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint32_t*)&a.val[j])[i]; }
__FN uint32x4x3_t vld3q_dup_u32(const uint32_t* p) { uint32x4x3_t r_; r_.val[0] = vld1q_dup_u32(p + 0); r_.val[1] = vld1q_dup_u32(p + 1); r_.val[2] = vld1q_dup_u32(p + 2); return r_; }
#define vld3q_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x4x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x4x3_t __l_ = (p1); vst1q_lane_u32(__q_ + 0, __l_.val[0], p2); vst1q_lane_u32(__q_ + 1, __l_.val[1], p2); vst1q_lane_u32(__q_ + 2, __l_.val[2], p2); })
__FN uint32x4x4_t vld1q_u32_x4(const uint32_t* p) { uint32x4x4_t r_; r_.val[0] = vld1q_u32(p + 0); r_.val[1] = vld1q_u32(p + 4); r_.val[2] = vld1q_u32(p + 8); r_.val[3] = vld1q_u32(p + 12); return r_; }
__FN void vst1q_u32_x4(uint32_t* p, uint32x4x4_t a) { vst1q_u32(p + 0, a.val[0]); vst1q_u32(p + 4, a.val[1]); vst1q_u32(p + 8, a.val[2]); vst1q_u32(p + 12, a.val[3]); }
__FN uint32x4x4_t vld4q_u32(const uint32_t* p) { uint32x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((uint32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_u32(uint32_t* p, uint32x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint32_t*)&a.val[j])[i]; }
__FN uint32x4x4_t vld4q_dup_u32(const uint32_t* p) { uint32x4x4_t r_; r_.val[0] = vld1q_dup_u32(p + 0); r_.val[1] = vld1q_dup_u32(p + 1); r_.val[2] = vld1q_dup_u32(p + 2); r_.val[3] = vld1q_dup_u32(p + 3); return r_; }
#define vld4q_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __q_ = (p0); uint32x4x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_u32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_u32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __q_ = (p0); uint32x4x4_t __l_ = (p1); vst1q_lane_u32(__q_ + 0, __l_.val[0], p2); vst1q_lane_u32(__q_ + 1, __l_.val[1], p2); vst1q_lane_u32(__q_ + 2, __l_.val[2], p2); vst1q_lane_u32(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_u32(p0, p1, p2) __extension__ ({ const uint32_t* __lp_ = (p0); vsetq_lane_u32(*__lp_, p1, p2); })
#define vst1q_lane_u32(p0, p1, p2) __extension__ ({ uint32_t* __sp_ = (p0); *__sp_ = vgetq_lane_u32(p1, p2); })
__FN uint32x4_t vtrn1q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e802800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vtrn2q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e806800L, &r_, &a0, &a1); return r_; }
__FN uint32x4x2_t vtrnq_u32(uint32x4_t a, uint32x4_t b) { uint32x4x2_t r_; r_.val[0] = vtrn1q_u32(a, b); r_.val[1] = vtrn2q_u32(a, b); return r_; }
__FN uint32x4x2_t vuzpq_u32(uint32x4_t a, uint32x4_t b) { uint32x4x2_t r_; r_.val[0] = vuzp1q_u32(a, b); r_.val[1] = vuzp2q_u32(a, b); return r_; }
__FN uint32x4x2_t vzipq_u32(uint32x4_t a, uint32x4_t b) { uint32x4x2_t r_; r_.val[0] = vzip1q_u32(a, b); r_.val[1] = vzip2q_u32(a, b); return r_; }
#define vcopyq_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __c_ = (p2); vsetq_lane_u32(vget_lane_u32(__c_, p3), p0, p1); })
#define vcopyq_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __c_ = (p2); vsetq_lane_u32(vgetq_lane_u32(__c_, p3), p0, p1); })
__FN uint32x2_t vget_low_u32(uint32x4_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint32x2_t vcreate_u32(uint64_t a) { uint32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vld1_s64(const int64_t* p) { int64x1_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_s64(int64_t* p, int64x1_t a) { __builtin_ftl_nq(0, p, &a); }
__FN int64x1_t vreinterpret_s64_s8(int8x8_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_u8(uint8x8_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_p8(poly8x8_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_s16(int16x4_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_u16(uint16x4_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_p16(poly16x4_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_s32(int32x2_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_u32(uint32x2_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_u64(uint64x1_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_p64(poly64x1_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_f16(float16x4_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_f32(float32x2_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vreinterpret_s64_f64(float64x1_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1x2_t vld1_s64_x2(const int64_t* p) { int64x1x2_t r_; r_.val[0] = vld1_s64(p + 0); r_.val[1] = vld1_s64(p + 1); return r_; }
__FN void vst1_s64_x2(int64_t* p, int64x1x2_t a) { vst1_s64(p + 0, a.val[0]); vst1_s64(p + 1, a.val[1]); }
__FN int64x1x2_t vld2_s64(const int64_t* p) { int64x1x2_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) ((int64_t*)&r_.val[j])[i] = p[i * 2 + j]; return r_; }
__FN void vst2_s64(int64_t* p, int64x1x2_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) p[i * 2 + j] = ((int64_t*)&a.val[j])[i]; }
__FN int64x1_t vdup_n_s64(int64_t a0) { int64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN int64x1_t vld1_dup_s64(const int64_t* p) { return vdup_n_s64(*p); }
__FN int64x1x2_t vld2_dup_s64(const int64_t* p) { int64x1x2_t r_; r_.val[0] = vld1_dup_s64(p + 0); r_.val[1] = vld1_dup_s64(p + 1); return r_; }
#define vld2_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x1x2_t __l_ = (p1); __l_.val[0] = vld1_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x1x2_t __l_ = (p1); vst1_lane_s64(__q_ + 0, __l_.val[0], p2); vst1_lane_s64(__q_ + 1, __l_.val[1], p2); })
__FN int64x1x3_t vld1_s64_x3(const int64_t* p) { int64x1x3_t r_; r_.val[0] = vld1_s64(p + 0); r_.val[1] = vld1_s64(p + 1); r_.val[2] = vld1_s64(p + 2); return r_; }
__FN void vst1_s64_x3(int64_t* p, int64x1x3_t a) { vst1_s64(p + 0, a.val[0]); vst1_s64(p + 1, a.val[1]); vst1_s64(p + 2, a.val[2]); }
__FN int64x1x3_t vld3_s64(const int64_t* p) { int64x1x3_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) ((int64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_s64(int64_t* p, int64x1x3_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int64_t*)&a.val[j])[i]; }
__FN int64x1x3_t vld3_dup_s64(const int64_t* p) { int64x1x3_t r_; r_.val[0] = vld1_dup_s64(p + 0); r_.val[1] = vld1_dup_s64(p + 1); r_.val[2] = vld1_dup_s64(p + 2); return r_; }
#define vld3_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x1x3_t __l_ = (p1); __l_.val[0] = vld1_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x1x3_t __l_ = (p1); vst1_lane_s64(__q_ + 0, __l_.val[0], p2); vst1_lane_s64(__q_ + 1, __l_.val[1], p2); vst1_lane_s64(__q_ + 2, __l_.val[2], p2); })
__FN int64x1x4_t vld1_s64_x4(const int64_t* p) { int64x1x4_t r_; r_.val[0] = vld1_s64(p + 0); r_.val[1] = vld1_s64(p + 1); r_.val[2] = vld1_s64(p + 2); r_.val[3] = vld1_s64(p + 3); return r_; }
__FN void vst1_s64_x4(int64_t* p, int64x1x4_t a) { vst1_s64(p + 0, a.val[0]); vst1_s64(p + 1, a.val[1]); vst1_s64(p + 2, a.val[2]); vst1_s64(p + 3, a.val[3]); }
__FN int64x1x4_t vld4_s64(const int64_t* p) { int64x1x4_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) ((int64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_s64(int64_t* p, int64x1x4_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int64_t*)&a.val[j])[i]; }
__FN int64x1x4_t vld4_dup_s64(const int64_t* p) { int64x1x4_t r_; r_.val[0] = vld1_dup_s64(p + 0); r_.val[1] = vld1_dup_s64(p + 1); r_.val[2] = vld1_dup_s64(p + 2); r_.val[3] = vld1_dup_s64(p + 3); return r_; }
#define vld4_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x1x4_t __l_ = (p1); __l_.val[0] = vld1_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_s64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_s64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_s64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x1x4_t __l_ = (p1); vst1_lane_s64(__q_ + 0, __l_.val[0], p2); vst1_lane_s64(__q_ + 1, __l_.val[1], p2); vst1_lane_s64(__q_ + 2, __l_.val[2], p2); vst1_lane_s64(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __lp_ = (p0); vset_lane_s64(*__lp_, p1, p2); })
#define vst1_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __sp_ = (p0); *__sp_ = vget_lane_s64(p1, p2); })
#define vcopy_lane_s64(p0, p1, p2, p3) __extension__ ({ int64x1_t __c_ = (p2); vset_lane_s64(vget_lane_s64(__c_, p3), p0, p1); })
#define vcopy_laneq_s64(p0, p1, p2, p3) __extension__ ({ int64x2_t __c_ = (p2); vset_lane_s64(vgetq_lane_s64(__c_, p3), p0, p1); })
__FN int64x2_t vld1q_s64(const int64_t* p) { int64x2_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_s64(int64_t* p, int64x2_t a) { __builtin_ftl_nm(0, p, &a); }
__FN int64x2_t vreinterpretq_s64_s8(int8x16_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_u8(uint8x16_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_p8(poly8x16_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_s16(int16x8_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_u16(uint16x8_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_p16(poly16x8_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_s32(int32x4_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_u32(uint32x4_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_u64(uint64x2_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_p64(poly64x2_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_f16(float16x8_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_f32(float32x4_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2_t vreinterpretq_s64_f64(float64x2_t a) { int64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN int64x2x2_t vld1q_s64_x2(const int64_t* p) { int64x2x2_t r_; r_.val[0] = vld1q_s64(p + 0); r_.val[1] = vld1q_s64(p + 2); return r_; }
__FN void vst1q_s64_x2(int64_t* p, int64x2x2_t a) { vst1q_s64(p + 0, a.val[0]); vst1q_s64(p + 2, a.val[1]); }
__FN int64x2_t vuzp1q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vuzp2q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN int64x2x2_t vld2q_s64(const int64_t* p) { int64x2_t a = vld1q_s64(p), b = vld1q_s64(p + 2); int64x2x2_t r_; r_.val[0] = vuzp1q_s64(a, b); r_.val[1] = vuzp2q_s64(a, b); return r_; }
__FN int64x2_t vzip1q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vzip2q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_s64(int64_t* p, int64x2x2_t a) { vst1q_s64(p, vzip1q_s64(a.val[0], a.val[1])); vst1q_s64(p + 2, vzip2q_s64(a.val[0], a.val[1])); }
__FN int64x2_t vdupq_n_s64(int64_t a0) { int64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN int64x2_t vld1q_dup_s64(const int64_t* p) { return vdupq_n_s64(*p); }
__FN int64x2x2_t vld2q_dup_s64(const int64_t* p) { int64x2x2_t r_; r_.val[0] = vld1q_dup_s64(p + 0); r_.val[1] = vld1q_dup_s64(p + 1); return r_; }
#define vld2q_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x2x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x2x2_t __l_ = (p1); vst1q_lane_s64(__q_ + 0, __l_.val[0], p2); vst1q_lane_s64(__q_ + 1, __l_.val[1], p2); })
__FN int64x2x3_t vld1q_s64_x3(const int64_t* p) { int64x2x3_t r_; r_.val[0] = vld1q_s64(p + 0); r_.val[1] = vld1q_s64(p + 2); r_.val[2] = vld1q_s64(p + 4); return r_; }
__FN void vst1q_s64_x3(int64_t* p, int64x2x3_t a) { vst1q_s64(p + 0, a.val[0]); vst1q_s64(p + 2, a.val[1]); vst1q_s64(p + 4, a.val[2]); }
__FN int64x2x3_t vld3q_s64(const int64_t* p) { int64x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((int64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_s64(int64_t* p, int64x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((int64_t*)&a.val[j])[i]; }
__FN int64x2x3_t vld3q_dup_s64(const int64_t* p) { int64x2x3_t r_; r_.val[0] = vld1q_dup_s64(p + 0); r_.val[1] = vld1q_dup_s64(p + 1); r_.val[2] = vld1q_dup_s64(p + 2); return r_; }
#define vld3q_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x2x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x2x3_t __l_ = (p1); vst1q_lane_s64(__q_ + 0, __l_.val[0], p2); vst1q_lane_s64(__q_ + 1, __l_.val[1], p2); vst1q_lane_s64(__q_ + 2, __l_.val[2], p2); })
__FN int64x2x4_t vld1q_s64_x4(const int64_t* p) { int64x2x4_t r_; r_.val[0] = vld1q_s64(p + 0); r_.val[1] = vld1q_s64(p + 2); r_.val[2] = vld1q_s64(p + 4); r_.val[3] = vld1q_s64(p + 6); return r_; }
__FN void vst1q_s64_x4(int64_t* p, int64x2x4_t a) { vst1q_s64(p + 0, a.val[0]); vst1q_s64(p + 2, a.val[1]); vst1q_s64(p + 4, a.val[2]); vst1q_s64(p + 6, a.val[3]); }
__FN int64x2x4_t vld4q_s64(const int64_t* p) { int64x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((int64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_s64(int64_t* p, int64x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((int64_t*)&a.val[j])[i]; }
__FN int64x2x4_t vld4q_dup_s64(const int64_t* p) { int64x2x4_t r_; r_.val[0] = vld1q_dup_s64(p + 0); r_.val[1] = vld1q_dup_s64(p + 1); r_.val[2] = vld1q_dup_s64(p + 2); r_.val[3] = vld1q_dup_s64(p + 3); return r_; }
#define vld4q_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __q_ = (p0); int64x2x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_s64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_s64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_s64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_s64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __q_ = (p0); int64x2x4_t __l_ = (p1); vst1q_lane_s64(__q_ + 0, __l_.val[0], p2); vst1q_lane_s64(__q_ + 1, __l_.val[1], p2); vst1q_lane_s64(__q_ + 2, __l_.val[2], p2); vst1q_lane_s64(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_s64(p0, p1, p2) __extension__ ({ const int64_t* __lp_ = (p0); vsetq_lane_s64(*__lp_, p1, p2); })
#define vst1q_lane_s64(p0, p1, p2) __extension__ ({ int64_t* __sp_ = (p0); *__sp_ = vgetq_lane_s64(p1, p2); })
#define vcopyq_lane_s64(p0, p1, p2, p3) __extension__ ({ int64x1_t __c_ = (p2); vsetq_lane_s64(vget_lane_s64(__c_, p3), p0, p1); })
#define vcopyq_laneq_s64(p0, p1, p2, p3) __extension__ ({ int64x2_t __c_ = (p2); vsetq_lane_s64(vgetq_lane_s64(__c_, p3), p0, p1); })
__FN int64x1_t vget_low_s64(int64x2_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int64x1_t vcreate_s64(uint64_t a) { int64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vld1_u64(const uint64_t* p) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_u64(uint64_t* p, uint64x1_t a) { __builtin_ftl_nq(0, p, &a); }
__FN uint64x1_t vreinterpret_u64_s8(int8x8_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_u8(uint8x8_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_p8(poly8x8_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_s16(int16x4_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_u16(uint16x4_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_p16(poly16x4_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_s32(int32x2_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_u32(uint32x2_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_s64(int64x1_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_p64(poly64x1_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_f16(float16x4_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_f32(float32x2_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vreinterpret_u64_f64(float64x1_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1x2_t vld1_u64_x2(const uint64_t* p) { uint64x1x2_t r_; r_.val[0] = vld1_u64(p + 0); r_.val[1] = vld1_u64(p + 1); return r_; }
__FN void vst1_u64_x2(uint64_t* p, uint64x1x2_t a) { vst1_u64(p + 0, a.val[0]); vst1_u64(p + 1, a.val[1]); }
__FN uint64x1x2_t vld2_u64(const uint64_t* p) { uint64x1x2_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) ((uint64_t*)&r_.val[j])[i] = p[i * 2 + j]; return r_; }
__FN void vst2_u64(uint64_t* p, uint64x1x2_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) p[i * 2 + j] = ((uint64_t*)&a.val[j])[i]; }
__FN uint64x1_t vdup_n_u64(uint64_t a0) { uint64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN uint64x1_t vld1_dup_u64(const uint64_t* p) { return vdup_n_u64(*p); }
__FN uint64x1x2_t vld2_dup_u64(const uint64_t* p) { uint64x1x2_t r_; r_.val[0] = vld1_dup_u64(p + 0); r_.val[1] = vld1_dup_u64(p + 1); return r_; }
#define vld2_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x1x2_t __l_ = (p1); __l_.val[0] = vld1_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x1x2_t __l_ = (p1); vst1_lane_u64(__q_ + 0, __l_.val[0], p2); vst1_lane_u64(__q_ + 1, __l_.val[1], p2); })
__FN uint64x1x3_t vld1_u64_x3(const uint64_t* p) { uint64x1x3_t r_; r_.val[0] = vld1_u64(p + 0); r_.val[1] = vld1_u64(p + 1); r_.val[2] = vld1_u64(p + 2); return r_; }
__FN void vst1_u64_x3(uint64_t* p, uint64x1x3_t a) { vst1_u64(p + 0, a.val[0]); vst1_u64(p + 1, a.val[1]); vst1_u64(p + 2, a.val[2]); }
__FN uint64x1x3_t vld3_u64(const uint64_t* p) { uint64x1x3_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) ((uint64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_u64(uint64_t* p, uint64x1x3_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint64_t*)&a.val[j])[i]; }
__FN uint64x1x3_t vld3_dup_u64(const uint64_t* p) { uint64x1x3_t r_; r_.val[0] = vld1_dup_u64(p + 0); r_.val[1] = vld1_dup_u64(p + 1); r_.val[2] = vld1_dup_u64(p + 2); return r_; }
#define vld3_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x1x3_t __l_ = (p1); __l_.val[0] = vld1_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x1x3_t __l_ = (p1); vst1_lane_u64(__q_ + 0, __l_.val[0], p2); vst1_lane_u64(__q_ + 1, __l_.val[1], p2); vst1_lane_u64(__q_ + 2, __l_.val[2], p2); })
__FN uint64x1x4_t vld1_u64_x4(const uint64_t* p) { uint64x1x4_t r_; r_.val[0] = vld1_u64(p + 0); r_.val[1] = vld1_u64(p + 1); r_.val[2] = vld1_u64(p + 2); r_.val[3] = vld1_u64(p + 3); return r_; }
__FN void vst1_u64_x4(uint64_t* p, uint64x1x4_t a) { vst1_u64(p + 0, a.val[0]); vst1_u64(p + 1, a.val[1]); vst1_u64(p + 2, a.val[2]); vst1_u64(p + 3, a.val[3]); }
__FN uint64x1x4_t vld4_u64(const uint64_t* p) { uint64x1x4_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) ((uint64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_u64(uint64_t* p, uint64x1x4_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint64_t*)&a.val[j])[i]; }
__FN uint64x1x4_t vld4_dup_u64(const uint64_t* p) { uint64x1x4_t r_; r_.val[0] = vld1_dup_u64(p + 0); r_.val[1] = vld1_dup_u64(p + 1); r_.val[2] = vld1_dup_u64(p + 2); r_.val[3] = vld1_dup_u64(p + 3); return r_; }
#define vld4_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x1x4_t __l_ = (p1); __l_.val[0] = vld1_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_u64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_u64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_u64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x1x4_t __l_ = (p1); vst1_lane_u64(__q_ + 0, __l_.val[0], p2); vst1_lane_u64(__q_ + 1, __l_.val[1], p2); vst1_lane_u64(__q_ + 2, __l_.val[2], p2); vst1_lane_u64(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __lp_ = (p0); vset_lane_u64(*__lp_, p1, p2); })
#define vst1_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __sp_ = (p0); *__sp_ = vget_lane_u64(p1, p2); })
#define vcopy_lane_u64(p0, p1, p2, p3) __extension__ ({ uint64x1_t __c_ = (p2); vset_lane_u64(vget_lane_u64(__c_, p3), p0, p1); })
#define vcopy_laneq_u64(p0, p1, p2, p3) __extension__ ({ uint64x2_t __c_ = (p2); vset_lane_u64(vgetq_lane_u64(__c_, p3), p0, p1); })
__FN uint64x2_t vld1q_u64(const uint64_t* p) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_u64(uint64_t* p, uint64x2_t a) { __builtin_ftl_nm(0, p, &a); }
__FN uint64x2_t vreinterpretq_u64_s8(int8x16_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_u8(uint8x16_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_p8(poly8x16_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_s16(int16x8_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_u16(uint16x8_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_p16(poly16x8_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_s32(int32x4_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_u32(uint32x4_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_s64(int64x2_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_p64(poly64x2_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_f16(float16x8_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_f32(float32x4_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2_t vreinterpretq_u64_f64(float64x2_t a) { uint64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN uint64x2x2_t vld1q_u64_x2(const uint64_t* p) { uint64x2x2_t r_; r_.val[0] = vld1q_u64(p + 0); r_.val[1] = vld1q_u64(p + 2); return r_; }
__FN void vst1q_u64_x2(uint64_t* p, uint64x2x2_t a) { vst1q_u64(p + 0, a.val[0]); vst1q_u64(p + 2, a.val[1]); }
__FN uint64x2_t vuzp1q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vuzp2q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN uint64x2x2_t vld2q_u64(const uint64_t* p) { uint64x2_t a = vld1q_u64(p), b = vld1q_u64(p + 2); uint64x2x2_t r_; r_.val[0] = vuzp1q_u64(a, b); r_.val[1] = vuzp2q_u64(a, b); return r_; }
__FN uint64x2_t vzip1q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vzip2q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_u64(uint64_t* p, uint64x2x2_t a) { vst1q_u64(p, vzip1q_u64(a.val[0], a.val[1])); vst1q_u64(p + 2, vzip2q_u64(a.val[0], a.val[1])); }
__FN uint64x2_t vdupq_n_u64(uint64_t a0) { uint64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN uint64x2_t vld1q_dup_u64(const uint64_t* p) { return vdupq_n_u64(*p); }
__FN uint64x2x2_t vld2q_dup_u64(const uint64_t* p) { uint64x2x2_t r_; r_.val[0] = vld1q_dup_u64(p + 0); r_.val[1] = vld1q_dup_u64(p + 1); return r_; }
#define vld2q_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x2x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x2x2_t __l_ = (p1); vst1q_lane_u64(__q_ + 0, __l_.val[0], p2); vst1q_lane_u64(__q_ + 1, __l_.val[1], p2); })
__FN uint64x2x3_t vld1q_u64_x3(const uint64_t* p) { uint64x2x3_t r_; r_.val[0] = vld1q_u64(p + 0); r_.val[1] = vld1q_u64(p + 2); r_.val[2] = vld1q_u64(p + 4); return r_; }
__FN void vst1q_u64_x3(uint64_t* p, uint64x2x3_t a) { vst1q_u64(p + 0, a.val[0]); vst1q_u64(p + 2, a.val[1]); vst1q_u64(p + 4, a.val[2]); }
__FN uint64x2x3_t vld3q_u64(const uint64_t* p) { uint64x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((uint64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_u64(uint64_t* p, uint64x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((uint64_t*)&a.val[j])[i]; }
__FN uint64x2x3_t vld3q_dup_u64(const uint64_t* p) { uint64x2x3_t r_; r_.val[0] = vld1q_dup_u64(p + 0); r_.val[1] = vld1q_dup_u64(p + 1); r_.val[2] = vld1q_dup_u64(p + 2); return r_; }
#define vld3q_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x2x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x2x3_t __l_ = (p1); vst1q_lane_u64(__q_ + 0, __l_.val[0], p2); vst1q_lane_u64(__q_ + 1, __l_.val[1], p2); vst1q_lane_u64(__q_ + 2, __l_.val[2], p2); })
__FN uint64x2x4_t vld1q_u64_x4(const uint64_t* p) { uint64x2x4_t r_; r_.val[0] = vld1q_u64(p + 0); r_.val[1] = vld1q_u64(p + 2); r_.val[2] = vld1q_u64(p + 4); r_.val[3] = vld1q_u64(p + 6); return r_; }
__FN void vst1q_u64_x4(uint64_t* p, uint64x2x4_t a) { vst1q_u64(p + 0, a.val[0]); vst1q_u64(p + 2, a.val[1]); vst1q_u64(p + 4, a.val[2]); vst1q_u64(p + 6, a.val[3]); }
__FN uint64x2x4_t vld4q_u64(const uint64_t* p) { uint64x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((uint64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_u64(uint64_t* p, uint64x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((uint64_t*)&a.val[j])[i]; }
__FN uint64x2x4_t vld4q_dup_u64(const uint64_t* p) { uint64x2x4_t r_; r_.val[0] = vld1q_dup_u64(p + 0); r_.val[1] = vld1q_dup_u64(p + 1); r_.val[2] = vld1q_dup_u64(p + 2); r_.val[3] = vld1q_dup_u64(p + 3); return r_; }
#define vld4q_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __q_ = (p0); uint64x2x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_u64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_u64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_u64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_u64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __q_ = (p0); uint64x2x4_t __l_ = (p1); vst1q_lane_u64(__q_ + 0, __l_.val[0], p2); vst1q_lane_u64(__q_ + 1, __l_.val[1], p2); vst1q_lane_u64(__q_ + 2, __l_.val[2], p2); vst1q_lane_u64(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_u64(p0, p1, p2) __extension__ ({ const uint64_t* __lp_ = (p0); vsetq_lane_u64(*__lp_, p1, p2); })
#define vst1q_lane_u64(p0, p1, p2) __extension__ ({ uint64_t* __sp_ = (p0); *__sp_ = vgetq_lane_u64(p1, p2); })
#define vcopyq_lane_u64(p0, p1, p2, p3) __extension__ ({ uint64x1_t __c_ = (p2); vsetq_lane_u64(vget_lane_u64(__c_, p3), p0, p1); })
#define vcopyq_laneq_u64(p0, p1, p2, p3) __extension__ ({ uint64x2_t __c_ = (p2); vsetq_lane_u64(vgetq_lane_u64(__c_, p3), p0, p1); })
__FN uint64x1_t vget_low_u64(uint64x2_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN uint64x1_t vcreate_u64(uint64_t a) { uint64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vld1_p64(const poly64_t* p) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_p64(poly64_t* p, poly64x1_t a) { __builtin_ftl_nq(0, p, &a); }
__FN poly64x1_t vreinterpret_p64_s8(int8x8_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_u8(uint8x8_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_p8(poly8x8_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_s16(int16x4_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_u16(uint16x4_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_p16(poly16x4_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_s32(int32x2_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_u32(uint32x2_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_s64(int64x1_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_u64(uint64x1_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_f16(float16x4_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_f32(float32x2_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vreinterpret_p64_f64(float64x1_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1x2_t vld1_p64_x2(const poly64_t* p) { poly64x1x2_t r_; r_.val[0] = vld1_p64(p + 0); r_.val[1] = vld1_p64(p + 1); return r_; }
__FN void vst1_p64_x2(poly64_t* p, poly64x1x2_t a) { vst1_p64(p + 0, a.val[0]); vst1_p64(p + 1, a.val[1]); }
__FN poly64x1x2_t vld2_p64(const poly64_t* p) { poly64x1x2_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) ((poly64_t*)&r_.val[j])[i] = p[i * 2 + j]; return r_; }
__FN void vst2_p64(poly64_t* p, poly64x1x2_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) p[i * 2 + j] = ((poly64_t*)&a.val[j])[i]; }
__FN poly64x1_t vdup_n_p64(poly64_t a0) { poly64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN poly64x1_t vld1_dup_p64(const poly64_t* p) { return vdup_n_p64(*p); }
__FN poly64x1x2_t vld2_dup_p64(const poly64_t* p) { poly64x1x2_t r_; r_.val[0] = vld1_dup_p64(p + 0); r_.val[1] = vld1_dup_p64(p + 1); return r_; }
#define vld2_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x1x2_t __l_ = (p1); __l_.val[0] = vld1_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x1x2_t __l_ = (p1); vst1_lane_p64(__q_ + 0, __l_.val[0], p2); vst1_lane_p64(__q_ + 1, __l_.val[1], p2); })
__FN poly64x1x3_t vld1_p64_x3(const poly64_t* p) { poly64x1x3_t r_; r_.val[0] = vld1_p64(p + 0); r_.val[1] = vld1_p64(p + 1); r_.val[2] = vld1_p64(p + 2); return r_; }
__FN void vst1_p64_x3(poly64_t* p, poly64x1x3_t a) { vst1_p64(p + 0, a.val[0]); vst1_p64(p + 1, a.val[1]); vst1_p64(p + 2, a.val[2]); }
__FN poly64x1x3_t vld3_p64(const poly64_t* p) { poly64x1x3_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) ((poly64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_p64(poly64_t* p, poly64x1x3_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly64_t*)&a.val[j])[i]; }
__FN poly64x1x3_t vld3_dup_p64(const poly64_t* p) { poly64x1x3_t r_; r_.val[0] = vld1_dup_p64(p + 0); r_.val[1] = vld1_dup_p64(p + 1); r_.val[2] = vld1_dup_p64(p + 2); return r_; }
#define vld3_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x1x3_t __l_ = (p1); __l_.val[0] = vld1_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x1x3_t __l_ = (p1); vst1_lane_p64(__q_ + 0, __l_.val[0], p2); vst1_lane_p64(__q_ + 1, __l_.val[1], p2); vst1_lane_p64(__q_ + 2, __l_.val[2], p2); })
__FN poly64x1x4_t vld1_p64_x4(const poly64_t* p) { poly64x1x4_t r_; r_.val[0] = vld1_p64(p + 0); r_.val[1] = vld1_p64(p + 1); r_.val[2] = vld1_p64(p + 2); r_.val[3] = vld1_p64(p + 3); return r_; }
__FN void vst1_p64_x4(poly64_t* p, poly64x1x4_t a) { vst1_p64(p + 0, a.val[0]); vst1_p64(p + 1, a.val[1]); vst1_p64(p + 2, a.val[2]); vst1_p64(p + 3, a.val[3]); }
__FN poly64x1x4_t vld4_p64(const poly64_t* p) { poly64x1x4_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) ((poly64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_p64(poly64_t* p, poly64x1x4_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly64_t*)&a.val[j])[i]; }
__FN poly64x1x4_t vld4_dup_p64(const poly64_t* p) { poly64x1x4_t r_; r_.val[0] = vld1_dup_p64(p + 0); r_.val[1] = vld1_dup_p64(p + 1); r_.val[2] = vld1_dup_p64(p + 2); r_.val[3] = vld1_dup_p64(p + 3); return r_; }
#define vld4_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x1x4_t __l_ = (p1); __l_.val[0] = vld1_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_p64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_p64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_p64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x1x4_t __l_ = (p1); vst1_lane_p64(__q_ + 0, __l_.val[0], p2); vst1_lane_p64(__q_ + 1, __l_.val[1], p2); vst1_lane_p64(__q_ + 2, __l_.val[2], p2); vst1_lane_p64(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __lp_ = (p0); vset_lane_p64(*__lp_, p1, p2); })
#define vst1_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __sp_ = (p0); *__sp_ = vget_lane_p64(p1, p2); })
#define vcopy_lane_p64(p0, p1, p2, p3) __extension__ ({ poly64x1_t __c_ = (p2); vset_lane_p64(vget_lane_p64(__c_, p3), p0, p1); })
#define vcopy_laneq_p64(p0, p1, p2, p3) __extension__ ({ poly64x2_t __c_ = (p2); vset_lane_p64(vgetq_lane_p64(__c_, p3), p0, p1); })
__FN poly64x2_t vld1q_p64(const poly64_t* p) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_p64(poly64_t* p, poly64x2_t a) { __builtin_ftl_nm(0, p, &a); }
__FN poly64x2_t vreinterpretq_p64_s8(int8x16_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_u8(uint8x16_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_p8(poly8x16_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_s16(int16x8_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_u16(uint16x8_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_p16(poly16x8_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_s32(int32x4_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_u32(uint32x4_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_s64(int64x2_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_u64(uint64x2_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_f16(float16x8_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_f32(float32x4_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2_t vreinterpretq_p64_f64(float64x2_t a) { poly64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN poly64x2x2_t vld1q_p64_x2(const poly64_t* p) { poly64x2x2_t r_; r_.val[0] = vld1q_p64(p + 0); r_.val[1] = vld1q_p64(p + 2); return r_; }
__FN void vst1q_p64_x2(poly64_t* p, poly64x2x2_t a) { vst1q_p64(p + 0, a.val[0]); vst1q_p64(p + 2, a.val[1]); }
__FN poly64x2_t vuzp1q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN poly64x2_t vuzp2q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN poly64x2x2_t vld2q_p64(const poly64_t* p) { poly64x2_t a = vld1q_p64(p), b = vld1q_p64(p + 2); poly64x2x2_t r_; r_.val[0] = vuzp1q_p64(a, b); r_.val[1] = vuzp2q_p64(a, b); return r_; }
__FN poly64x2_t vzip1q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN poly64x2_t vzip2q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_p64(poly64_t* p, poly64x2x2_t a) { vst1q_p64(p, vzip1q_p64(a.val[0], a.val[1])); vst1q_p64(p + 2, vzip2q_p64(a.val[0], a.val[1])); }
__FN poly64x2_t vdupq_n_p64(poly64_t a0) { poly64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN poly64x2_t vld1q_dup_p64(const poly64_t* p) { return vdupq_n_p64(*p); }
__FN poly64x2x2_t vld2q_dup_p64(const poly64_t* p) { poly64x2x2_t r_; r_.val[0] = vld1q_dup_p64(p + 0); r_.val[1] = vld1q_dup_p64(p + 1); return r_; }
#define vld2q_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x2x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x2x2_t __l_ = (p1); vst1q_lane_p64(__q_ + 0, __l_.val[0], p2); vst1q_lane_p64(__q_ + 1, __l_.val[1], p2); })
__FN poly64x2x3_t vld1q_p64_x3(const poly64_t* p) { poly64x2x3_t r_; r_.val[0] = vld1q_p64(p + 0); r_.val[1] = vld1q_p64(p + 2); r_.val[2] = vld1q_p64(p + 4); return r_; }
__FN void vst1q_p64_x3(poly64_t* p, poly64x2x3_t a) { vst1q_p64(p + 0, a.val[0]); vst1q_p64(p + 2, a.val[1]); vst1q_p64(p + 4, a.val[2]); }
__FN poly64x2x3_t vld3q_p64(const poly64_t* p) { poly64x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((poly64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_p64(poly64_t* p, poly64x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((poly64_t*)&a.val[j])[i]; }
__FN poly64x2x3_t vld3q_dup_p64(const poly64_t* p) { poly64x2x3_t r_; r_.val[0] = vld1q_dup_p64(p + 0); r_.val[1] = vld1q_dup_p64(p + 1); r_.val[2] = vld1q_dup_p64(p + 2); return r_; }
#define vld3q_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x2x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x2x3_t __l_ = (p1); vst1q_lane_p64(__q_ + 0, __l_.val[0], p2); vst1q_lane_p64(__q_ + 1, __l_.val[1], p2); vst1q_lane_p64(__q_ + 2, __l_.val[2], p2); })
__FN poly64x2x4_t vld1q_p64_x4(const poly64_t* p) { poly64x2x4_t r_; r_.val[0] = vld1q_p64(p + 0); r_.val[1] = vld1q_p64(p + 2); r_.val[2] = vld1q_p64(p + 4); r_.val[3] = vld1q_p64(p + 6); return r_; }
__FN void vst1q_p64_x4(poly64_t* p, poly64x2x4_t a) { vst1q_p64(p + 0, a.val[0]); vst1q_p64(p + 2, a.val[1]); vst1q_p64(p + 4, a.val[2]); vst1q_p64(p + 6, a.val[3]); }
__FN poly64x2x4_t vld4q_p64(const poly64_t* p) { poly64x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((poly64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_p64(poly64_t* p, poly64x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((poly64_t*)&a.val[j])[i]; }
__FN poly64x2x4_t vld4q_dup_p64(const poly64_t* p) { poly64x2x4_t r_; r_.val[0] = vld1q_dup_p64(p + 0); r_.val[1] = vld1q_dup_p64(p + 1); r_.val[2] = vld1q_dup_p64(p + 2); r_.val[3] = vld1q_dup_p64(p + 3); return r_; }
#define vld4q_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __q_ = (p0); poly64x2x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_p64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_p64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_p64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_p64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __q_ = (p0); poly64x2x4_t __l_ = (p1); vst1q_lane_p64(__q_ + 0, __l_.val[0], p2); vst1q_lane_p64(__q_ + 1, __l_.val[1], p2); vst1q_lane_p64(__q_ + 2, __l_.val[2], p2); vst1q_lane_p64(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_p64(p0, p1, p2) __extension__ ({ const poly64_t* __lp_ = (p0); vsetq_lane_p64(*__lp_, p1, p2); })
#define vst1q_lane_p64(p0, p1, p2) __extension__ ({ poly64_t* __sp_ = (p0); *__sp_ = vgetq_lane_p64(p1, p2); })
#define vcopyq_lane_p64(p0, p1, p2, p3) __extension__ ({ poly64x1_t __c_ = (p2); vsetq_lane_p64(vget_lane_p64(__c_, p3), p0, p1); })
#define vcopyq_laneq_p64(p0, p1, p2, p3) __extension__ ({ poly64x2_t __c_ = (p2); vsetq_lane_p64(vgetq_lane_p64(__c_, p3), p0, p1); })
__FN poly64x1_t vget_low_p64(poly64x2_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN poly64x1_t vcreate_p64(uint64_t a) { poly64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vld1_f16(const float16_t* p) { float16x4_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_f16(float16_t* p, float16x4_t a) { __builtin_ftl_nq(0, p, &a); }
__FN float16x4_t vreinterpret_f16_s8(int8x8_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_u8(uint8x8_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_p8(poly8x8_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_s16(int16x4_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_u16(uint16x4_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_p16(poly16x4_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_s32(int32x2_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_u32(uint32x2_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_s64(int64x1_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_u64(uint64x1_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_p64(poly64x1_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_f32(float32x2_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vreinterpret_f16_f64(float64x1_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4x2_t vld1_f16_x2(const float16_t* p) { float16x4x2_t r_; r_.val[0] = vld1_f16(p + 0); r_.val[1] = vld1_f16(p + 4); return r_; }
__FN void vst1_f16_x2(float16_t* p, float16x4x2_t a) { vst1_f16(p + 0, a.val[0]); vst1_f16(p + 4, a.val[1]); }
__FN float16x4_t vuzp1_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e401800L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vuzp2_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e405800L, &r_, &a0, &a1); return r_; }
__FN float16x4x2_t vld2_f16(const float16_t* p) { float16x4_t a = vld1_f16(p), b = vld1_f16(p + 4); float16x4x2_t r_; r_.val[0] = vuzp1_f16(a, b); r_.val[1] = vuzp2_f16(a, b); return r_; }
__FN float16x4_t vzip1_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e403800L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vzip2_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2_f16(float16_t* p, float16x4x2_t a) { vst1_f16(p, vzip1_f16(a.val[0], a.val[1])); vst1_f16(p + 4, vzip2_f16(a.val[0], a.val[1])); }
__FN float16x4_t vdup_n_f16(float16_t a) { unsigned short u; __builtin_memcpy(&u, &a, 2); return vreinterpret_f16_u16(vdup_n_u16(u)); }
__FN float16x4_t vld1_dup_f16(const float16_t* p) { return vdup_n_f16(*p); }
__FN float16x4x2_t vld2_dup_f16(const float16_t* p) { float16x4x2_t r_; r_.val[0] = vld1_dup_f16(p + 0); r_.val[1] = vld1_dup_f16(p + 1); return r_; }
#define vld2_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x4x2_t __l_ = (p1); __l_.val[0] = vld1_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x4x2_t __l_ = (p1); vst1_lane_f16(__q_ + 0, __l_.val[0], p2); vst1_lane_f16(__q_ + 1, __l_.val[1], p2); })
__FN float16x4x3_t vld1_f16_x3(const float16_t* p) { float16x4x3_t r_; r_.val[0] = vld1_f16(p + 0); r_.val[1] = vld1_f16(p + 4); r_.val[2] = vld1_f16(p + 8); return r_; }
__FN void vst1_f16_x3(float16_t* p, float16x4x3_t a) { vst1_f16(p + 0, a.val[0]); vst1_f16(p + 4, a.val[1]); vst1_f16(p + 8, a.val[2]); }
__FN float16x4x3_t vld3_f16(const float16_t* p) { float16x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((float16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_f16(float16_t* p, float16x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float16_t*)&a.val[j])[i]; }
__FN float16x4x3_t vld3_dup_f16(const float16_t* p) { float16x4x3_t r_; r_.val[0] = vld1_dup_f16(p + 0); r_.val[1] = vld1_dup_f16(p + 1); r_.val[2] = vld1_dup_f16(p + 2); return r_; }
#define vld3_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x4x3_t __l_ = (p1); __l_.val[0] = vld1_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x4x3_t __l_ = (p1); vst1_lane_f16(__q_ + 0, __l_.val[0], p2); vst1_lane_f16(__q_ + 1, __l_.val[1], p2); vst1_lane_f16(__q_ + 2, __l_.val[2], p2); })
__FN float16x4x4_t vld1_f16_x4(const float16_t* p) { float16x4x4_t r_; r_.val[0] = vld1_f16(p + 0); r_.val[1] = vld1_f16(p + 4); r_.val[2] = vld1_f16(p + 8); r_.val[3] = vld1_f16(p + 12); return r_; }
__FN void vst1_f16_x4(float16_t* p, float16x4x4_t a) { vst1_f16(p + 0, a.val[0]); vst1_f16(p + 4, a.val[1]); vst1_f16(p + 8, a.val[2]); vst1_f16(p + 12, a.val[3]); }
__FN float16x4x4_t vld4_f16(const float16_t* p) { float16x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((float16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_f16(float16_t* p, float16x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float16_t*)&a.val[j])[i]; }
__FN float16x4x4_t vld4_dup_f16(const float16_t* p) { float16x4x4_t r_; r_.val[0] = vld1_dup_f16(p + 0); r_.val[1] = vld1_dup_f16(p + 1); r_.val[2] = vld1_dup_f16(p + 2); r_.val[3] = vld1_dup_f16(p + 3); return r_; }
#define vld4_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x4x4_t __l_ = (p1); __l_.val[0] = vld1_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_f16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x4x4_t __l_ = (p1); vst1_lane_f16(__q_ + 0, __l_.val[0], p2); vst1_lane_f16(__q_ + 1, __l_.val[1], p2); vst1_lane_f16(__q_ + 2, __l_.val[2], p2); vst1_lane_f16(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __lp_ = (p0); vset_lane_f16(*__lp_, p1, p2); })
#define vst1_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __sp_ = (p0); *__sp_ = vget_lane_f16(p1, p2); })
__FN float16x4_t vtrn1_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e402800L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vtrn2_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e406800L, &r_, &a0, &a1); return r_; }
__FN float16x4x2_t vtrn_f16(float16x4_t a, float16x4_t b) { float16x4x2_t r_; r_.val[0] = vtrn1_f16(a, b); r_.val[1] = vtrn2_f16(a, b); return r_; }
__FN float16x4x2_t vuzp_f16(float16x4_t a, float16x4_t b) { float16x4x2_t r_; r_.val[0] = vuzp1_f16(a, b); r_.val[1] = vuzp2_f16(a, b); return r_; }
__FN float16x4x2_t vzip_f16(float16x4_t a, float16x4_t b) { float16x4x2_t r_; r_.val[0] = vzip1_f16(a, b); r_.val[1] = vzip2_f16(a, b); return r_; }
#define vcopy_lane_f16(p0, p1, p2, p3) __extension__ ({ float16x4_t __c_ = (p2); vset_lane_f16(vget_lane_f16(__c_, p3), p0, p1); })
#define vcopy_laneq_f16(p0, p1, p2, p3) __extension__ ({ float16x8_t __c_ = (p2); vset_lane_f16(vgetq_lane_f16(__c_, p3), p0, p1); })
__FN float16x4_t vmov_n_f16(float16_t a) { return vdup_n_f16(a); }
#define vget_lane_f16(p0, p1) __extension__ ({ unsigned short __gu_ = vget_lane_u16(vreinterpret_u16_f16(p0), p1); float16_t __gf_; __builtin_memcpy(&__gf_, &__gu_, 2); __gf_; })
#define vset_lane_f16(p0, p1, p2) __extension__ ({ float16_t __sf_ = (p0); unsigned short __su_; __builtin_memcpy(&__su_, &__sf_, 2); vreinterpret_f16_u16(vset_lane_u16(__su_, vreinterpret_u16_f16(p1), p2)); })
__FN float16x8_t vld1q_f16(const float16_t* p) { float16x8_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_f16(float16_t* p, float16x8_t a) { __builtin_ftl_nm(0, p, &a); }
__FN float16x8_t vreinterpretq_f16_s8(int8x16_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_u8(uint8x16_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_p8(poly8x16_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_s16(int16x8_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_u16(uint16x8_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_p16(poly16x8_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_s32(int32x4_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_u32(uint32x4_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_s64(int64x2_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_u64(uint64x2_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_p64(poly64x2_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_f32(float32x4_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8_t vreinterpretq_f16_f64(float64x2_t a) { float16x8_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float16x8x2_t vld1q_f16_x2(const float16_t* p) { float16x8x2_t r_; r_.val[0] = vld1q_f16(p + 0); r_.val[1] = vld1q_f16(p + 8); return r_; }
__FN void vst1q_f16_x2(float16_t* p, float16x8x2_t a) { vst1q_f16(p + 0, a.val[0]); vst1q_f16(p + 8, a.val[1]); }
__FN float16x8_t vuzp1q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e401800L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vuzp2q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e405800L, &r_, &a0, &a1); return r_; }
__FN float16x8x2_t vld2q_f16(const float16_t* p) { float16x8_t a = vld1q_f16(p), b = vld1q_f16(p + 8); float16x8x2_t r_; r_.val[0] = vuzp1q_f16(a, b); r_.val[1] = vuzp2q_f16(a, b); return r_; }
__FN float16x8_t vzip1q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e403800L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vzip2q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e407800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_f16(float16_t* p, float16x8x2_t a) { vst1q_f16(p, vzip1q_f16(a.val[0], a.val[1])); vst1q_f16(p + 8, vzip2q_f16(a.val[0], a.val[1])); }
__FN float16x8_t vdupq_n_f16(float16_t a) { unsigned short u; __builtin_memcpy(&u, &a, 2); return vreinterpretq_f16_u16(vdupq_n_u16(u)); }
__FN float16x8_t vld1q_dup_f16(const float16_t* p) { return vdupq_n_f16(*p); }
__FN float16x8x2_t vld2q_dup_f16(const float16_t* p) { float16x8x2_t r_; r_.val[0] = vld1q_dup_f16(p + 0); r_.val[1] = vld1q_dup_f16(p + 1); return r_; }
#define vld2q_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x8x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f16(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x8x2_t __l_ = (p1); vst1q_lane_f16(__q_ + 0, __l_.val[0], p2); vst1q_lane_f16(__q_ + 1, __l_.val[1], p2); })
__FN float16x8x3_t vld1q_f16_x3(const float16_t* p) { float16x8x3_t r_; r_.val[0] = vld1q_f16(p + 0); r_.val[1] = vld1q_f16(p + 8); r_.val[2] = vld1q_f16(p + 16); return r_; }
__FN void vst1q_f16_x3(float16_t* p, float16x8x3_t a) { vst1q_f16(p + 0, a.val[0]); vst1q_f16(p + 8, a.val[1]); vst1q_f16(p + 16, a.val[2]); }
__FN float16x8x3_t vld3q_f16(const float16_t* p) { float16x8x3_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) ((float16_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_f16(float16_t* p, float16x8x3_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float16_t*)&a.val[j])[i]; }
__FN float16x8x3_t vld3q_dup_f16(const float16_t* p) { float16x8x3_t r_; r_.val[0] = vld1q_dup_f16(p + 0); r_.val[1] = vld1q_dup_f16(p + 1); r_.val[2] = vld1q_dup_f16(p + 2); return r_; }
#define vld3q_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x8x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f16(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x8x3_t __l_ = (p1); vst1q_lane_f16(__q_ + 0, __l_.val[0], p2); vst1q_lane_f16(__q_ + 1, __l_.val[1], p2); vst1q_lane_f16(__q_ + 2, __l_.val[2], p2); })
__FN float16x8x4_t vld1q_f16_x4(const float16_t* p) { float16x8x4_t r_; r_.val[0] = vld1q_f16(p + 0); r_.val[1] = vld1q_f16(p + 8); r_.val[2] = vld1q_f16(p + 16); r_.val[3] = vld1q_f16(p + 24); return r_; }
__FN void vst1q_f16_x4(float16_t* p, float16x8x4_t a) { vst1q_f16(p + 0, a.val[0]); vst1q_f16(p + 8, a.val[1]); vst1q_f16(p + 16, a.val[2]); vst1q_f16(p + 24, a.val[3]); }
__FN float16x8x4_t vld4q_f16(const float16_t* p) { float16x8x4_t r_; for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) ((float16_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_f16(float16_t* p, float16x8x4_t a) { for (int i = 0; i < 8; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float16_t*)&a.val[j])[i]; }
__FN float16x8x4_t vld4q_dup_f16(const float16_t* p) { float16x8x4_t r_; r_.val[0] = vld1q_dup_f16(p + 0); r_.val[1] = vld1q_dup_f16(p + 1); r_.val[2] = vld1q_dup_f16(p + 2); r_.val[3] = vld1q_dup_f16(p + 3); return r_; }
#define vld4q_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __q_ = (p0); float16x8x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_f16(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f16(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f16(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_f16(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __q_ = (p0); float16x8x4_t __l_ = (p1); vst1q_lane_f16(__q_ + 0, __l_.val[0], p2); vst1q_lane_f16(__q_ + 1, __l_.val[1], p2); vst1q_lane_f16(__q_ + 2, __l_.val[2], p2); vst1q_lane_f16(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_f16(p0, p1, p2) __extension__ ({ const float16_t* __lp_ = (p0); vsetq_lane_f16(*__lp_, p1, p2); })
#define vst1q_lane_f16(p0, p1, p2) __extension__ ({ float16_t* __sp_ = (p0); *__sp_ = vgetq_lane_f16(p1, p2); })
__FN float16x8_t vtrn1q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e402800L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vtrn2q_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e406800L, &r_, &a0, &a1); return r_; }
__FN float16x8x2_t vtrnq_f16(float16x8_t a, float16x8_t b) { float16x8x2_t r_; r_.val[0] = vtrn1q_f16(a, b); r_.val[1] = vtrn2q_f16(a, b); return r_; }
__FN float16x8x2_t vuzpq_f16(float16x8_t a, float16x8_t b) { float16x8x2_t r_; r_.val[0] = vuzp1q_f16(a, b); r_.val[1] = vuzp2q_f16(a, b); return r_; }
__FN float16x8x2_t vzipq_f16(float16x8_t a, float16x8_t b) { float16x8x2_t r_; r_.val[0] = vzip1q_f16(a, b); r_.val[1] = vzip2q_f16(a, b); return r_; }
#define vcopyq_lane_f16(p0, p1, p2, p3) __extension__ ({ float16x4_t __c_ = (p2); vsetq_lane_f16(vget_lane_f16(__c_, p3), p0, p1); })
#define vcopyq_laneq_f16(p0, p1, p2, p3) __extension__ ({ float16x8_t __c_ = (p2); vsetq_lane_f16(vgetq_lane_f16(__c_, p3), p0, p1); })
__FN float16x8_t vmovq_n_f16(float16_t a) { return vdupq_n_f16(a); }
#define vgetq_lane_f16(p0, p1) __extension__ ({ unsigned short __gu_ = vgetq_lane_u16(vreinterpretq_u16_f16(p0), p1); float16_t __gf_; __builtin_memcpy(&__gf_, &__gu_, 2); __gf_; })
#define vsetq_lane_f16(p0, p1, p2) __extension__ ({ float16_t __sf_ = (p0); unsigned short __su_; __builtin_memcpy(&__su_, &__sf_, 2); vreinterpretq_f16_u16(vsetq_lane_u16(__su_, vreinterpretq_u16_f16(p1), p2)); })
__FN float16x4_t vget_low_f16(float16x8_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float16x4_t vcreate_f16(uint64_t a) { float16x4_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vld1_f32(const float32_t* p) { float32x2_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_f32(float32_t* p, float32x2_t a) { __builtin_ftl_nq(0, p, &a); }
__FN float32x2_t vreinterpret_f32_s8(int8x8_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_u8(uint8x8_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_p8(poly8x8_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_s16(int16x4_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_u16(uint16x4_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_p16(poly16x4_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_s32(int32x2_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_u32(uint32x2_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_s64(int64x1_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_u64(uint64x1_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_p64(poly64x1_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_f16(float16x4_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vreinterpret_f32_f64(float64x1_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2x2_t vld1_f32_x2(const float32_t* p) { float32x2x2_t r_; r_.val[0] = vld1_f32(p + 0); r_.val[1] = vld1_f32(p + 2); return r_; }
__FN void vst1_f32_x2(float32_t* p, float32x2x2_t a) { vst1_f32(p + 0, a.val[0]); vst1_f32(p + 2, a.val[1]); }
__FN float32x2_t vuzp1_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vuzp2_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN float32x2x2_t vld2_f32(const float32_t* p) { float32x2_t a = vld1_f32(p), b = vld1_f32(p + 2); float32x2x2_t r_; r_.val[0] = vuzp1_f32(a, b); r_.val[1] = vuzp2_f32(a, b); return r_; }
__FN float32x2_t vzip1_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vzip2_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2_f32(float32_t* p, float32x2x2_t a) { vst1_f32(p, vzip1_f32(a.val[0], a.val[1])); vst1_f32(p + 2, vzip2_f32(a.val[0], a.val[1])); }
__FN float32x2_t vdup_n_f32(float32_t a0) { float32x2_t r_; __builtin_ftl_ne(0x600e040400L, &r_, a0); return r_; }
__FN float32x2_t vld1_dup_f32(const float32_t* p) { return vdup_n_f32(*p); }
__FN float32x2x2_t vld2_dup_f32(const float32_t* p) { float32x2x2_t r_; r_.val[0] = vld1_dup_f32(p + 0); r_.val[1] = vld1_dup_f32(p + 1); return r_; }
#define vld2_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x2x2_t __l_ = (p1); __l_.val[0] = vld1_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x2x2_t __l_ = (p1); vst1_lane_f32(__q_ + 0, __l_.val[0], p2); vst1_lane_f32(__q_ + 1, __l_.val[1], p2); })
__FN float32x2x3_t vld1_f32_x3(const float32_t* p) { float32x2x3_t r_; r_.val[0] = vld1_f32(p + 0); r_.val[1] = vld1_f32(p + 2); r_.val[2] = vld1_f32(p + 4); return r_; }
__FN void vst1_f32_x3(float32_t* p, float32x2x3_t a) { vst1_f32(p + 0, a.val[0]); vst1_f32(p + 2, a.val[1]); vst1_f32(p + 4, a.val[2]); }
__FN float32x2x3_t vld3_f32(const float32_t* p) { float32x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((float32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_f32(float32_t* p, float32x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float32_t*)&a.val[j])[i]; }
__FN float32x2x3_t vld3_dup_f32(const float32_t* p) { float32x2x3_t r_; r_.val[0] = vld1_dup_f32(p + 0); r_.val[1] = vld1_dup_f32(p + 1); r_.val[2] = vld1_dup_f32(p + 2); return r_; }
#define vld3_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x2x3_t __l_ = (p1); __l_.val[0] = vld1_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x2x3_t __l_ = (p1); vst1_lane_f32(__q_ + 0, __l_.val[0], p2); vst1_lane_f32(__q_ + 1, __l_.val[1], p2); vst1_lane_f32(__q_ + 2, __l_.val[2], p2); })
__FN float32x2x4_t vld1_f32_x4(const float32_t* p) { float32x2x4_t r_; r_.val[0] = vld1_f32(p + 0); r_.val[1] = vld1_f32(p + 2); r_.val[2] = vld1_f32(p + 4); r_.val[3] = vld1_f32(p + 6); return r_; }
__FN void vst1_f32_x4(float32_t* p, float32x2x4_t a) { vst1_f32(p + 0, a.val[0]); vst1_f32(p + 2, a.val[1]); vst1_f32(p + 4, a.val[2]); vst1_f32(p + 6, a.val[3]); }
__FN float32x2x4_t vld4_f32(const float32_t* p) { float32x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((float32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_f32(float32_t* p, float32x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float32_t*)&a.val[j])[i]; }
__FN float32x2x4_t vld4_dup_f32(const float32_t* p) { float32x2x4_t r_; r_.val[0] = vld1_dup_f32(p + 0); r_.val[1] = vld1_dup_f32(p + 1); r_.val[2] = vld1_dup_f32(p + 2); r_.val[3] = vld1_dup_f32(p + 3); return r_; }
#define vld4_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x2x4_t __l_ = (p1); __l_.val[0] = vld1_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_f32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x2x4_t __l_ = (p1); vst1_lane_f32(__q_ + 0, __l_.val[0], p2); vst1_lane_f32(__q_ + 1, __l_.val[1], p2); vst1_lane_f32(__q_ + 2, __l_.val[2], p2); vst1_lane_f32(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __lp_ = (p0); vset_lane_f32(*__lp_, p1, p2); })
#define vst1_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __sp_ = (p0); *__sp_ = vget_lane_f32(p1, p2); })
__FN float32x2_t vtrn1_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e803800L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vtrn2_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e807800L, &r_, &a0, &a1); return r_; }
__FN float32x2x2_t vtrn_f32(float32x2_t a, float32x2_t b) { float32x2x2_t r_; r_.val[0] = vtrn1_f32(a, b); r_.val[1] = vtrn2_f32(a, b); return r_; }
__FN float32x2x2_t vuzp_f32(float32x2_t a, float32x2_t b) { float32x2x2_t r_; r_.val[0] = vuzp1_f32(a, b); r_.val[1] = vuzp2_f32(a, b); return r_; }
__FN float32x2x2_t vzip_f32(float32x2_t a, float32x2_t b) { float32x2x2_t r_; r_.val[0] = vzip1_f32(a, b); r_.val[1] = vzip2_f32(a, b); return r_; }
#define vcopy_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __c_ = (p2); vset_lane_f32(vget_lane_f32(__c_, p3), p0, p1); })
#define vcopy_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __c_ = (p2); vset_lane_f32(vgetq_lane_f32(__c_, p3), p0, p1); })
__FN float32x4_t vld1q_f32(const float32_t* p) { float32x4_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_f32(float32_t* p, float32x4_t a) { __builtin_ftl_nm(0, p, &a); }
__FN float32x4_t vreinterpretq_f32_s8(int8x16_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_u8(uint8x16_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_p8(poly8x16_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_s16(int16x8_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_u16(uint16x8_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_p16(poly16x8_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_s32(int32x4_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_u32(uint32x4_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_s64(int64x2_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_u64(uint64x2_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_p64(poly64x2_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_f16(float16x8_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4_t vreinterpretq_f32_f64(float64x2_t a) { float32x4_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float32x4x2_t vld1q_f32_x2(const float32_t* p) { float32x4x2_t r_; r_.val[0] = vld1q_f32(p + 0); r_.val[1] = vld1q_f32(p + 4); return r_; }
__FN void vst1q_f32_x2(float32_t* p, float32x4x2_t a) { vst1q_f32(p + 0, a.val[0]); vst1q_f32(p + 4, a.val[1]); }
__FN float32x4_t vuzp1q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e801800L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vuzp2q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e805800L, &r_, &a0, &a1); return r_; }
__FN float32x4x2_t vld2q_f32(const float32_t* p) { float32x4_t a = vld1q_f32(p), b = vld1q_f32(p + 4); float32x4x2_t r_; r_.val[0] = vuzp1q_f32(a, b); r_.val[1] = vuzp2q_f32(a, b); return r_; }
__FN float32x4_t vzip1q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e803800L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vzip2q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e807800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_f32(float32_t* p, float32x4x2_t a) { vst1q_f32(p, vzip1q_f32(a.val[0], a.val[1])); vst1q_f32(p + 4, vzip2q_f32(a.val[0], a.val[1])); }
__FN float32x4_t vdupq_n_f32(float32_t a0) { float32x4_t r_; __builtin_ftl_ne(0x404e040400L, &r_, a0); return r_; }
__FN float32x4_t vld1q_dup_f32(const float32_t* p) { return vdupq_n_f32(*p); }
__FN float32x4x2_t vld2q_dup_f32(const float32_t* p) { float32x4x2_t r_; r_.val[0] = vld1q_dup_f32(p + 0); r_.val[1] = vld1q_dup_f32(p + 1); return r_; }
#define vld2q_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x4x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f32(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x4x2_t __l_ = (p1); vst1q_lane_f32(__q_ + 0, __l_.val[0], p2); vst1q_lane_f32(__q_ + 1, __l_.val[1], p2); })
__FN float32x4x3_t vld1q_f32_x3(const float32_t* p) { float32x4x3_t r_; r_.val[0] = vld1q_f32(p + 0); r_.val[1] = vld1q_f32(p + 4); r_.val[2] = vld1q_f32(p + 8); return r_; }
__FN void vst1q_f32_x3(float32_t* p, float32x4x3_t a) { vst1q_f32(p + 0, a.val[0]); vst1q_f32(p + 4, a.val[1]); vst1q_f32(p + 8, a.val[2]); }
__FN float32x4x3_t vld3q_f32(const float32_t* p) { float32x4x3_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) ((float32_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_f32(float32_t* p, float32x4x3_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float32_t*)&a.val[j])[i]; }
__FN float32x4x3_t vld3q_dup_f32(const float32_t* p) { float32x4x3_t r_; r_.val[0] = vld1q_dup_f32(p + 0); r_.val[1] = vld1q_dup_f32(p + 1); r_.val[2] = vld1q_dup_f32(p + 2); return r_; }
#define vld3q_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x4x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f32(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x4x3_t __l_ = (p1); vst1q_lane_f32(__q_ + 0, __l_.val[0], p2); vst1q_lane_f32(__q_ + 1, __l_.val[1], p2); vst1q_lane_f32(__q_ + 2, __l_.val[2], p2); })
__FN float32x4x4_t vld1q_f32_x4(const float32_t* p) { float32x4x4_t r_; r_.val[0] = vld1q_f32(p + 0); r_.val[1] = vld1q_f32(p + 4); r_.val[2] = vld1q_f32(p + 8); r_.val[3] = vld1q_f32(p + 12); return r_; }
__FN void vst1q_f32_x4(float32_t* p, float32x4x4_t a) { vst1q_f32(p + 0, a.val[0]); vst1q_f32(p + 4, a.val[1]); vst1q_f32(p + 8, a.val[2]); vst1q_f32(p + 12, a.val[3]); }
__FN float32x4x4_t vld4q_f32(const float32_t* p) { float32x4x4_t r_; for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) ((float32_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_f32(float32_t* p, float32x4x4_t a) { for (int i = 0; i < 4; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float32_t*)&a.val[j])[i]; }
__FN float32x4x4_t vld4q_dup_f32(const float32_t* p) { float32x4x4_t r_; r_.val[0] = vld1q_dup_f32(p + 0); r_.val[1] = vld1q_dup_f32(p + 1); r_.val[2] = vld1q_dup_f32(p + 2); r_.val[3] = vld1q_dup_f32(p + 3); return r_; }
#define vld4q_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __q_ = (p0); float32x4x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_f32(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f32(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f32(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_f32(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __q_ = (p0); float32x4x4_t __l_ = (p1); vst1q_lane_f32(__q_ + 0, __l_.val[0], p2); vst1q_lane_f32(__q_ + 1, __l_.val[1], p2); vst1q_lane_f32(__q_ + 2, __l_.val[2], p2); vst1q_lane_f32(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_f32(p0, p1, p2) __extension__ ({ const float32_t* __lp_ = (p0); vsetq_lane_f32(*__lp_, p1, p2); })
#define vst1q_lane_f32(p0, p1, p2) __extension__ ({ float32_t* __sp_ = (p0); *__sp_ = vgetq_lane_f32(p1, p2); })
__FN float32x4_t vtrn1q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e802800L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vtrn2q_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e806800L, &r_, &a0, &a1); return r_; }
__FN float32x4x2_t vtrnq_f32(float32x4_t a, float32x4_t b) { float32x4x2_t r_; r_.val[0] = vtrn1q_f32(a, b); r_.val[1] = vtrn2q_f32(a, b); return r_; }
__FN float32x4x2_t vuzpq_f32(float32x4_t a, float32x4_t b) { float32x4x2_t r_; r_.val[0] = vuzp1q_f32(a, b); r_.val[1] = vuzp2q_f32(a, b); return r_; }
__FN float32x4x2_t vzipq_f32(float32x4_t a, float32x4_t b) { float32x4x2_t r_; r_.val[0] = vzip1q_f32(a, b); r_.val[1] = vzip2q_f32(a, b); return r_; }
#define vcopyq_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __c_ = (p2); vsetq_lane_f32(vget_lane_f32(__c_, p3), p0, p1); })
#define vcopyq_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __c_ = (p2); vsetq_lane_f32(vgetq_lane_f32(__c_, p3), p0, p1); })
__FN float32x2_t vget_low_f32(float32x4_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float32x2_t vcreate_f32(uint64_t a) { float32x2_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vld1_f64(const float64_t* p) { float64x1_t r_; __builtin_ftl_nq(0, &r_, p); return r_; }
__FN void vst1_f64(float64_t* p, float64x1_t a) { __builtin_ftl_nq(0, p, &a); }
__FN float64x1_t vreinterpret_f64_s8(int8x8_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_u8(uint8x8_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_p8(poly8x8_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_s16(int16x4_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_u16(uint16x4_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_p16(poly16x4_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_s32(int32x2_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_u32(uint32x2_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_s64(int64x1_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_u64(uint64x1_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_p64(poly64x1_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_f16(float16x4_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vreinterpret_f64_f32(float32x2_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1x2_t vld1_f64_x2(const float64_t* p) { float64x1x2_t r_; r_.val[0] = vld1_f64(p + 0); r_.val[1] = vld1_f64(p + 1); return r_; }
__FN void vst1_f64_x2(float64_t* p, float64x1x2_t a) { vst1_f64(p + 0, a.val[0]); vst1_f64(p + 1, a.val[1]); }
__FN float64x1x2_t vld2_f64(const float64_t* p) { float64x1x2_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) ((float64_t*)&r_.val[j])[i] = p[i * 2 + j]; return r_; }
__FN void vst2_f64(float64_t* p, float64x1x2_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 2; ++j) p[i * 2 + j] = ((float64_t*)&a.val[j])[i]; }
__FN float64x1_t vdup_n_f64(float64_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vld1_dup_f64(const float64_t* p) { return vdup_n_f64(*p); }
__FN float64x1x2_t vld2_dup_f64(const float64_t* p) { float64x1x2_t r_; r_.val[0] = vld1_dup_f64(p + 0); r_.val[1] = vld1_dup_f64(p + 1); return r_; }
#define vld2_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x1x2_t __l_ = (p1); __l_.val[0] = vld1_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x1x2_t __l_ = (p1); vst1_lane_f64(__q_ + 0, __l_.val[0], p2); vst1_lane_f64(__q_ + 1, __l_.val[1], p2); })
__FN float64x1x3_t vld1_f64_x3(const float64_t* p) { float64x1x3_t r_; r_.val[0] = vld1_f64(p + 0); r_.val[1] = vld1_f64(p + 1); r_.val[2] = vld1_f64(p + 2); return r_; }
__FN void vst1_f64_x3(float64_t* p, float64x1x3_t a) { vst1_f64(p + 0, a.val[0]); vst1_f64(p + 1, a.val[1]); vst1_f64(p + 2, a.val[2]); }
__FN float64x1x3_t vld3_f64(const float64_t* p) { float64x1x3_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) ((float64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3_f64(float64_t* p, float64x1x3_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float64_t*)&a.val[j])[i]; }
__FN float64x1x3_t vld3_dup_f64(const float64_t* p) { float64x1x3_t r_; r_.val[0] = vld1_dup_f64(p + 0); r_.val[1] = vld1_dup_f64(p + 1); r_.val[2] = vld1_dup_f64(p + 2); return r_; }
#define vld3_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x1x3_t __l_ = (p1); __l_.val[0] = vld1_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x1x3_t __l_ = (p1); vst1_lane_f64(__q_ + 0, __l_.val[0], p2); vst1_lane_f64(__q_ + 1, __l_.val[1], p2); vst1_lane_f64(__q_ + 2, __l_.val[2], p2); })
__FN float64x1x4_t vld1_f64_x4(const float64_t* p) { float64x1x4_t r_; r_.val[0] = vld1_f64(p + 0); r_.val[1] = vld1_f64(p + 1); r_.val[2] = vld1_f64(p + 2); r_.val[3] = vld1_f64(p + 3); return r_; }
__FN void vst1_f64_x4(float64_t* p, float64x1x4_t a) { vst1_f64(p + 0, a.val[0]); vst1_f64(p + 1, a.val[1]); vst1_f64(p + 2, a.val[2]); vst1_f64(p + 3, a.val[3]); }
__FN float64x1x4_t vld4_f64(const float64_t* p) { float64x1x4_t r_; for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) ((float64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4_f64(float64_t* p, float64x1x4_t a) { for (int i = 0; i < 1; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float64_t*)&a.val[j])[i]; }
__FN float64x1x4_t vld4_dup_f64(const float64_t* p) { float64x1x4_t r_; r_.val[0] = vld1_dup_f64(p + 0); r_.val[1] = vld1_dup_f64(p + 1); r_.val[2] = vld1_dup_f64(p + 2); r_.val[3] = vld1_dup_f64(p + 3); return r_; }
#define vld4_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x1x4_t __l_ = (p1); __l_.val[0] = vld1_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1_lane_f64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1_lane_f64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1_lane_f64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x1x4_t __l_ = (p1); vst1_lane_f64(__q_ + 0, __l_.val[0], p2); vst1_lane_f64(__q_ + 1, __l_.val[1], p2); vst1_lane_f64(__q_ + 2, __l_.val[2], p2); vst1_lane_f64(__q_ + 3, __l_.val[3], p2); })
#define vld1_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __lp_ = (p0); vset_lane_f64(*__lp_, p1, p2); })
#define vst1_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __sp_ = (p0); *__sp_ = vget_lane_f64(p1, p2); })
#define vcopy_lane_f64(p0, p1, p2, p3) __extension__ ({ float64x1_t __c_ = (p2); vset_lane_f64(vget_lane_f64(__c_, p3), p0, p1); })
#define vcopy_laneq_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __c_ = (p2); vset_lane_f64(vgetq_lane_f64(__c_, p3), p0, p1); })
__FN float64x2_t vld1q_f64(const float64_t* p) { float64x2_t r_; __builtin_ftl_nm(0, &r_, p); return r_; }
__FN void vst1q_f64(float64_t* p, float64x2_t a) { __builtin_ftl_nm(0, p, &a); }
__FN float64x2_t vreinterpretq_f64_s8(int8x16_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_u8(uint8x16_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_p8(poly8x16_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_s16(int16x8_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_u16(uint16x8_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_p16(poly16x8_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_s32(int32x4_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_u32(uint32x4_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_s64(int64x2_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_u64(uint64x2_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_p64(poly64x2_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_f16(float16x8_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2_t vreinterpretq_f64_f32(float32x4_t a) { float64x2_t r_; __builtin_ftl_nm(0, &r_, &a); return r_; }
__FN float64x2x2_t vld1q_f64_x2(const float64_t* p) { float64x2x2_t r_; r_.val[0] = vld1q_f64(p + 0); r_.val[1] = vld1q_f64(p + 2); return r_; }
__FN void vst1q_f64_x2(float64_t* p, float64x2x2_t a) { vst1q_f64(p + 0, a.val[0]); vst1q_f64(p + 2, a.val[1]); }
__FN float64x2_t vuzp1q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vuzp2q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN float64x2x2_t vld2q_f64(const float64_t* p) { float64x2_t a = vld1q_f64(p), b = vld1q_f64(p + 2); float64x2x2_t r_; r_.val[0] = vuzp1q_f64(a, b); r_.val[1] = vuzp2q_f64(a, b); return r_; }
__FN float64x2_t vzip1q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vzip2q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN void vst2q_f64(float64_t* p, float64x2x2_t a) { vst1q_f64(p, vzip1q_f64(a.val[0], a.val[1])); vst1q_f64(p + 2, vzip2q_f64(a.val[0], a.val[1])); }
__FN float64x2_t vdupq_n_f64(float64_t a0) { float64x2_t r_; __builtin_ftl_ne(0x4e080400L, &r_, a0); return r_; }
__FN float64x2_t vld1q_dup_f64(const float64_t* p) { return vdupq_n_f64(*p); }
__FN float64x2x2_t vld2q_dup_f64(const float64_t* p) { float64x2x2_t r_; r_.val[0] = vld1q_dup_f64(p + 0); r_.val[1] = vld1q_dup_f64(p + 1); return r_; }
#define vld2q_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x2x2_t __l_ = (p1); __l_.val[0] = vld1q_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f64(__q_ + 1, __l_.val[1], p2); __l_; })
#define vst2q_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x2x2_t __l_ = (p1); vst1q_lane_f64(__q_ + 0, __l_.val[0], p2); vst1q_lane_f64(__q_ + 1, __l_.val[1], p2); })
__FN float64x2x3_t vld1q_f64_x3(const float64_t* p) { float64x2x3_t r_; r_.val[0] = vld1q_f64(p + 0); r_.val[1] = vld1q_f64(p + 2); r_.val[2] = vld1q_f64(p + 4); return r_; }
__FN void vst1q_f64_x3(float64_t* p, float64x2x3_t a) { vst1q_f64(p + 0, a.val[0]); vst1q_f64(p + 2, a.val[1]); vst1q_f64(p + 4, a.val[2]); }
__FN float64x2x3_t vld3q_f64(const float64_t* p) { float64x2x3_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) ((float64_t*)&r_.val[j])[i] = p[i * 3 + j]; return r_; }
__FN void vst3q_f64(float64_t* p, float64x2x3_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 3; ++j) p[i * 3 + j] = ((float64_t*)&a.val[j])[i]; }
__FN float64x2x3_t vld3q_dup_f64(const float64_t* p) { float64x2x3_t r_; r_.val[0] = vld1q_dup_f64(p + 0); r_.val[1] = vld1q_dup_f64(p + 1); r_.val[2] = vld1q_dup_f64(p + 2); return r_; }
#define vld3q_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x2x3_t __l_ = (p1); __l_.val[0] = vld1q_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f64(__q_ + 2, __l_.val[2], p2); __l_; })
#define vst3q_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x2x3_t __l_ = (p1); vst1q_lane_f64(__q_ + 0, __l_.val[0], p2); vst1q_lane_f64(__q_ + 1, __l_.val[1], p2); vst1q_lane_f64(__q_ + 2, __l_.val[2], p2); })
__FN float64x2x4_t vld1q_f64_x4(const float64_t* p) { float64x2x4_t r_; r_.val[0] = vld1q_f64(p + 0); r_.val[1] = vld1q_f64(p + 2); r_.val[2] = vld1q_f64(p + 4); r_.val[3] = vld1q_f64(p + 6); return r_; }
__FN void vst1q_f64_x4(float64_t* p, float64x2x4_t a) { vst1q_f64(p + 0, a.val[0]); vst1q_f64(p + 2, a.val[1]); vst1q_f64(p + 4, a.val[2]); vst1q_f64(p + 6, a.val[3]); }
__FN float64x2x4_t vld4q_f64(const float64_t* p) { float64x2x4_t r_; for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) ((float64_t*)&r_.val[j])[i] = p[i * 4 + j]; return r_; }
__FN void vst4q_f64(float64_t* p, float64x2x4_t a) { for (int i = 0; i < 2; ++i) for (int j = 0; j < 4; ++j) p[i * 4 + j] = ((float64_t*)&a.val[j])[i]; }
__FN float64x2x4_t vld4q_dup_f64(const float64_t* p) { float64x2x4_t r_; r_.val[0] = vld1q_dup_f64(p + 0); r_.val[1] = vld1q_dup_f64(p + 1); r_.val[2] = vld1q_dup_f64(p + 2); r_.val[3] = vld1q_dup_f64(p + 3); return r_; }
#define vld4q_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __q_ = (p0); float64x2x4_t __l_ = (p1); __l_.val[0] = vld1q_lane_f64(__q_ + 0, __l_.val[0], p2); __l_.val[1] = vld1q_lane_f64(__q_ + 1, __l_.val[1], p2); __l_.val[2] = vld1q_lane_f64(__q_ + 2, __l_.val[2], p2); __l_.val[3] = vld1q_lane_f64(__q_ + 3, __l_.val[3], p2); __l_; })
#define vst4q_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __q_ = (p0); float64x2x4_t __l_ = (p1); vst1q_lane_f64(__q_ + 0, __l_.val[0], p2); vst1q_lane_f64(__q_ + 1, __l_.val[1], p2); vst1q_lane_f64(__q_ + 2, __l_.val[2], p2); vst1q_lane_f64(__q_ + 3, __l_.val[3], p2); })
#define vld1q_lane_f64(p0, p1, p2) __extension__ ({ const float64_t* __lp_ = (p0); vsetq_lane_f64(*__lp_, p1, p2); })
#define vst1q_lane_f64(p0, p1, p2) __extension__ ({ float64_t* __sp_ = (p0); *__sp_ = vgetq_lane_f64(p1, p2); })
#define vcopyq_lane_f64(p0, p1, p2, p3) __extension__ ({ float64x1_t __c_ = (p2); vsetq_lane_f64(vget_lane_f64(__c_, p3), p0, p1); })
#define vcopyq_laneq_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __c_ = (p2); vsetq_lane_f64(vgetq_lane_f64(__c_, p3), p0, p1); })
__FN float64x1_t vget_low_f64(float64x2_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN float64x1_t vcreate_f64(uint64_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x8_t vqtbl1_s8(int8x16_t a0, uint8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x240e000000L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vorr_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vsub_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e208400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vqtbl2_s8(int8x16x2_t t, uint8x8_t i) { int8x8_t r_ = vqtbl1_s8(t.val[0], i); r_ = vorr_s8(r_, vqtbl1_s8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); return r_; }
__FN int8x8_t vbsl_s8(uint8x8_t a0, int8x8_t a1, int8x8_t a2) { int8x8_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x8_t vclt_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e203400L, &r_, &a1, &a0); return r_; }
__FN int8x8_t vqtbx2_s8(int8x8_t a, int8x16x2_t t, uint8x8_t i) { return vbsl_s8(vclt_u8(i, vdup_n_u8(32)), vqtbl2_s8(t, i), a); }
__FN int8x8_t vqtbl3_s8(int8x16x3_t t, uint8x8_t i) { int8x8_t r_ = vqtbl1_s8(t.val[0], i); r_ = vorr_s8(r_, vqtbl1_s8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_s8(r_, vqtbl1_s8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); return r_; }
__FN int8x8_t vqtbx3_s8(int8x8_t a, int8x16x3_t t, uint8x8_t i) { return vbsl_s8(vclt_u8(i, vdup_n_u8(48)), vqtbl3_s8(t, i), a); }
__FN int8x8_t vqtbl4_s8(int8x16x4_t t, uint8x8_t i) { int8x8_t r_ = vqtbl1_s8(t.val[0], i); r_ = vorr_s8(r_, vqtbl1_s8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_s8(r_, vqtbl1_s8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); r_ = vorr_s8(r_, vqtbl1_s8(t.val[3], vsub_u8(i, vdup_n_u8(48)))); return r_; }
__FN int8x8_t vqtbx4_s8(int8x8_t a, int8x16x4_t t, uint8x8_t i) { return vbsl_s8(vclt_u8(i, vdup_n_u8(64)), vqtbl4_s8(t, i), a); }
__FN int8x16_t vqtbl1q_s8(int8x16_t a0, uint8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e000000L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vorrq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vsubq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e208400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqtbl2q_s8(int8x16x2_t t, uint8x16_t i) { int8x16_t r_ = vqtbl1q_s8(t.val[0], i); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); return r_; }
__FN int8x16_t vbslq_s8(uint8x16_t a0, int8x16_t a1, int8x16_t a2) { int8x16_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vcltq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e203400L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vqtbx2q_s8(int8x16_t a, int8x16x2_t t, uint8x16_t i) { return vbslq_s8(vcltq_u8(i, vdupq_n_u8(32)), vqtbl2q_s8(t, i), a); }
__FN int8x16_t vqtbl3q_s8(int8x16x3_t t, uint8x16_t i) { int8x16_t r_ = vqtbl1q_s8(t.val[0], i); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); return r_; }
__FN int8x16_t vqtbx3q_s8(int8x16_t a, int8x16x3_t t, uint8x16_t i) { return vbslq_s8(vcltq_u8(i, vdupq_n_u8(48)), vqtbl3q_s8(t, i), a); }
__FN int8x16_t vqtbl4q_s8(int8x16x4_t t, uint8x16_t i) { int8x16_t r_ = vqtbl1q_s8(t.val[0], i); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); r_ = vorrq_s8(r_, vqtbl1q_s8(t.val[3], vsubq_u8(i, vdupq_n_u8(48)))); return r_; }
__FN int8x16_t vqtbx4q_s8(int8x16_t a, int8x16x4_t t, uint8x16_t i) { return vbslq_s8(vcltq_u8(i, vdupq_n_u8(64)), vqtbl4q_s8(t, i), a); }
__FN int8x16_t vcombine_s8(int8x8_t a0, int8x8_t a1) { int8x16_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vtbl1_s8(int8x8_t t, int8x8_t i) { return vqtbl1_s8(vcombine_s8(t, vdup_n_s8(0)), vreinterpret_u8_s8(i)); }
__FN int8x8_t vtbx1_s8(int8x8_t a, int8x8_t t, int8x8_t i) { return vbsl_s8(vclt_u8(vreinterpret_u8_s8(i), vdup_n_u8(8)), vtbl1_s8(t, i), a); }
__FN int8x8_t vtbl2_s8(int8x8x2_t t, int8x8_t i) { int8x16x2_t u; u.val[0] = vcombine_s8(t.val[0], t.val[1]); u.val[1] = vcombine_s8(vdup_n_s8(0), vdup_n_s8(0)); return vqtbl2_s8(u, vreinterpret_u8_s8(i)); }
__FN int8x8_t vtbx2_s8(int8x8_t a, int8x8x2_t t, int8x8_t i) { return vbsl_s8(vclt_u8(vreinterpret_u8_s8(i), vdup_n_u8(16)), vtbl2_s8(t, i), a); }
__FN int8x8_t vtbl3_s8(int8x8x3_t t, int8x8_t i) { int8x16x2_t u; u.val[0] = vcombine_s8(t.val[0], t.val[1]); u.val[1] = vcombine_s8(t.val[2], vdup_n_s8(0)); return vqtbl2_s8(u, vreinterpret_u8_s8(i)); }
__FN int8x8_t vtbx3_s8(int8x8_t a, int8x8x3_t t, int8x8_t i) { return vbsl_s8(vclt_u8(vreinterpret_u8_s8(i), vdup_n_u8(24)), vtbl3_s8(t, i), a); }
__FN int8x8_t vtbl4_s8(int8x8x4_t t, int8x8_t i) { int8x16x2_t u; u.val[0] = vcombine_s8(t.val[0], t.val[1]); u.val[1] = vcombine_s8(t.val[2], t.val[3]); return vqtbl2_s8(u, vreinterpret_u8_s8(i)); }
__FN int8x8_t vtbx4_s8(int8x8_t a, int8x8x4_t t, int8x8_t i) { return vbsl_s8(vclt_u8(vreinterpret_u8_s8(i), vdup_n_u8(32)), vtbl4_s8(t, i), a); }
__FN uint8x8_t vqtbl1_u8(uint8x16_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x240e000000L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vorr_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vqtbl2_u8(uint8x16x2_t t, uint8x8_t i) { uint8x8_t r_ = vqtbl1_u8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_u8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); return r_; }
__FN uint8x8_t vbsl_u8(uint8x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint8x8_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x8_t vqtbx2_u8(uint8x8_t a, uint8x16x2_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(32)), vqtbl2_u8(t, i), a); }
__FN uint8x8_t vqtbl3_u8(uint8x16x3_t t, uint8x8_t i) { uint8x8_t r_ = vqtbl1_u8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_u8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_u8(r_, vqtbl1_u8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); return r_; }
__FN uint8x8_t vqtbx3_u8(uint8x8_t a, uint8x16x3_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(48)), vqtbl3_u8(t, i), a); }
__FN uint8x8_t vqtbl4_u8(uint8x16x4_t t, uint8x8_t i) { uint8x8_t r_ = vqtbl1_u8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_u8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_u8(r_, vqtbl1_u8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); r_ = vorr_u8(r_, vqtbl1_u8(t.val[3], vsub_u8(i, vdup_n_u8(48)))); return r_; }
__FN uint8x8_t vqtbx4_u8(uint8x8_t a, uint8x16x4_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(64)), vqtbl4_u8(t, i), a); }
__FN uint8x16_t vqtbl1q_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e000000L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vorrq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vqtbl2q_u8(uint8x16x2_t t, uint8x16_t i) { uint8x16_t r_ = vqtbl1q_u8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); return r_; }
__FN uint8x16_t vbslq_u8(uint8x16_t a0, uint8x16_t a1, uint8x16_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vqtbx2q_u8(uint8x16_t a, uint8x16x2_t t, uint8x16_t i) { return vbslq_u8(vcltq_u8(i, vdupq_n_u8(32)), vqtbl2q_u8(t, i), a); }
__FN uint8x16_t vqtbl3q_u8(uint8x16x3_t t, uint8x16_t i) { uint8x16_t r_ = vqtbl1q_u8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); return r_; }
__FN uint8x16_t vqtbx3q_u8(uint8x16_t a, uint8x16x3_t t, uint8x16_t i) { return vbslq_u8(vcltq_u8(i, vdupq_n_u8(48)), vqtbl3q_u8(t, i), a); }
__FN uint8x16_t vqtbl4q_u8(uint8x16x4_t t, uint8x16_t i) { uint8x16_t r_ = vqtbl1q_u8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); r_ = vorrq_u8(r_, vqtbl1q_u8(t.val[3], vsubq_u8(i, vdupq_n_u8(48)))); return r_; }
__FN uint8x16_t vqtbx4q_u8(uint8x16_t a, uint8x16x4_t t, uint8x16_t i) { return vbslq_u8(vcltq_u8(i, vdupq_n_u8(64)), vqtbl4q_u8(t, i), a); }
__FN uint8x16_t vcombine_u8(uint8x8_t a0, uint8x8_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vtbl1_u8(uint8x8_t t, uint8x8_t i) { return vqtbl1_u8(vcombine_u8(t, vdup_n_u8(0)), i); }
__FN uint8x8_t vtbx1_u8(uint8x8_t a, uint8x8_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(8)), vtbl1_u8(t, i), a); }
__FN uint8x8_t vtbl2_u8(uint8x8x2_t t, uint8x8_t i) { uint8x16x2_t u; u.val[0] = vcombine_u8(t.val[0], t.val[1]); u.val[1] = vcombine_u8(vdup_n_u8(0), vdup_n_u8(0)); return vqtbl2_u8(u, i); }
__FN uint8x8_t vtbx2_u8(uint8x8_t a, uint8x8x2_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(16)), vtbl2_u8(t, i), a); }
__FN uint8x8_t vtbl3_u8(uint8x8x3_t t, uint8x8_t i) { uint8x16x2_t u; u.val[0] = vcombine_u8(t.val[0], t.val[1]); u.val[1] = vcombine_u8(t.val[2], vdup_n_u8(0)); return vqtbl2_u8(u, i); }
__FN uint8x8_t vtbx3_u8(uint8x8_t a, uint8x8x3_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(24)), vtbl3_u8(t, i), a); }
__FN uint8x8_t vtbl4_u8(uint8x8x4_t t, uint8x8_t i) { uint8x16x2_t u; u.val[0] = vcombine_u8(t.val[0], t.val[1]); u.val[1] = vcombine_u8(t.val[2], t.val[3]); return vqtbl2_u8(u, i); }
__FN uint8x8_t vtbx4_u8(uint8x8_t a, uint8x8x4_t t, uint8x8_t i) { return vbsl_u8(vclt_u8(i, vdup_n_u8(32)), vtbl4_u8(t, i), a); }
__FN poly8x8_t vqtbl1_p8(poly8x16_t a0, uint8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x240e000000L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vqtbl2_p8(poly8x16x2_t t, uint8x8_t i) { poly8x8_t r_ = vqtbl1_p8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_p8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); return r_; }
__FN poly8x8_t vbsl_p8(uint8x8_t a0, poly8x8_t a1, poly8x8_t a2) { poly8x8_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN poly8x8_t vqtbx2_p8(poly8x8_t a, poly8x16x2_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(32)), vqtbl2_p8(t, i), a); }
__FN poly8x8_t vqtbl3_p8(poly8x16x3_t t, uint8x8_t i) { poly8x8_t r_ = vqtbl1_p8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_p8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_u8(r_, vqtbl1_p8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); return r_; }
__FN poly8x8_t vqtbx3_p8(poly8x8_t a, poly8x16x3_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(48)), vqtbl3_p8(t, i), a); }
__FN poly8x8_t vqtbl4_p8(poly8x16x4_t t, uint8x8_t i) { poly8x8_t r_ = vqtbl1_p8(t.val[0], i); r_ = vorr_u8(r_, vqtbl1_p8(t.val[1], vsub_u8(i, vdup_n_u8(16)))); r_ = vorr_u8(r_, vqtbl1_p8(t.val[2], vsub_u8(i, vdup_n_u8(32)))); r_ = vorr_u8(r_, vqtbl1_p8(t.val[3], vsub_u8(i, vdup_n_u8(48)))); return r_; }
__FN poly8x8_t vqtbx4_p8(poly8x8_t a, poly8x16x4_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(64)), vqtbl4_p8(t, i), a); }
__FN poly8x16_t vqtbl1q_p8(poly8x16_t a0, uint8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x4e000000L, &r_, &a0, &a1); return r_; }
__FN poly8x16_t vqtbl2q_p8(poly8x16x2_t t, uint8x16_t i) { poly8x16_t r_ = vqtbl1q_p8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); return r_; }
__FN poly8x16_t vbslq_p8(uint8x16_t a0, poly8x16_t a1, poly8x16_t a2) { poly8x16_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN poly8x16_t vqtbx2q_p8(poly8x16_t a, poly8x16x2_t t, uint8x16_t i) { return vbslq_p8(vcltq_u8(i, vdupq_n_u8(32)), vqtbl2q_p8(t, i), a); }
__FN poly8x16_t vqtbl3q_p8(poly8x16x3_t t, uint8x16_t i) { poly8x16_t r_ = vqtbl1q_p8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); return r_; }
__FN poly8x16_t vqtbx3q_p8(poly8x16_t a, poly8x16x3_t t, uint8x16_t i) { return vbslq_p8(vcltq_u8(i, vdupq_n_u8(48)), vqtbl3q_p8(t, i), a); }
__FN poly8x16_t vqtbl4q_p8(poly8x16x4_t t, uint8x16_t i) { poly8x16_t r_ = vqtbl1q_p8(t.val[0], i); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[1], vsubq_u8(i, vdupq_n_u8(16)))); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[2], vsubq_u8(i, vdupq_n_u8(32)))); r_ = vorrq_u8(r_, vqtbl1q_p8(t.val[3], vsubq_u8(i, vdupq_n_u8(48)))); return r_; }
__FN poly8x16_t vqtbx4q_p8(poly8x16_t a, poly8x16x4_t t, uint8x16_t i) { return vbslq_p8(vcltq_u8(i, vdupq_n_u8(64)), vqtbl4q_p8(t, i), a); }
__FN poly8x16_t vcombine_p8(poly8x8_t a0, poly8x8_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vtbl1_p8(poly8x8_t t, uint8x8_t i) { return vqtbl1_p8(vcombine_p8(t, vdup_n_p8(0)), i); }
__FN poly8x8_t vtbx1_p8(poly8x8_t a, poly8x8_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(8)), vtbl1_p8(t, i), a); }
__FN poly8x8_t vtbl2_p8(poly8x8x2_t t, uint8x8_t i) { poly8x16x2_t u; u.val[0] = vcombine_p8(t.val[0], t.val[1]); u.val[1] = vcombine_p8(vdup_n_p8(0), vdup_n_p8(0)); return vqtbl2_p8(u, i); }
__FN poly8x8_t vtbx2_p8(poly8x8_t a, poly8x8x2_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(16)), vtbl2_p8(t, i), a); }
__FN poly8x8_t vtbl3_p8(poly8x8x3_t t, uint8x8_t i) { poly8x16x2_t u; u.val[0] = vcombine_p8(t.val[0], t.val[1]); u.val[1] = vcombine_p8(t.val[2], vdup_n_p8(0)); return vqtbl2_p8(u, i); }
__FN poly8x8_t vtbx3_p8(poly8x8_t a, poly8x8x3_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(24)), vtbl3_p8(t, i), a); }
__FN poly8x8_t vtbl4_p8(poly8x8x4_t t, uint8x8_t i) { poly8x16x2_t u; u.val[0] = vcombine_p8(t.val[0], t.val[1]); u.val[1] = vcombine_p8(t.val[2], t.val[3]); return vqtbl2_p8(u, i); }
__FN poly8x8_t vtbx4_p8(poly8x8_t a, poly8x8x4_t t, uint8x8_t i) { return vbsl_p8(vclt_u8(i, vdup_n_u8(32)), vtbl4_p8(t, i), a); }
#define vext_s8(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_n2((0x262e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_u8(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_n2((0x262e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_p8(p0, p1, p2) __extension__ ({ poly8x8_t __a0 = (p0); poly8x8_t __a1 = (p1); poly8x8_t __r_; __builtin_ftl_n2((0x262e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_s16(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_n2((0x262e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_u16(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_n2((0x262e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_p16(p0, p1, p2) __extension__ ({ poly16x4_t __a0 = (p0); poly16x4_t __a1 = (p1); poly16x4_t __r_; __builtin_ftl_n2((0x262e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x262e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x262e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_s64(p0, p1, p2) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_n2((0x262e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_u64(p0, p1, p2) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_n2((0x262e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_p64(p0, p1, p2) __extension__ ({ poly64x1_t __a0 = (p0); poly64x1_t __a1 = (p1); poly64x1_t __r_; __builtin_ftl_n2((0x262e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_f16(p0, p1, p2) __extension__ ({ float16x4_t __a0 = (p0); float16x4_t __a1 = (p1); float16x4_t __r_; __builtin_ftl_n2((0x262e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_f32(p0, p1, p2) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_n2((0x262e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vext_f64(p0, p1, p2) __extension__ ({ float64x1_t __a0 = (p0); float64x1_t __a1 = (p1); float64x1_t __r_; __builtin_ftl_n2((0x262e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_s8(p0, p1, p2) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x6e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_u8(p0, p1, p2) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x6e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_p8(p0, p1, p2) __extension__ ({ poly8x16_t __a0 = (p0); poly8x16_t __a1 = (p1); poly8x16_t __r_; __builtin_ftl_n2((0x6e000000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_s16(p0, p1, p2) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x6e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_u16(p0, p1, p2) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x6e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_p16(p0, p1, p2) __extension__ ({ poly16x8_t __a0 = (p0); poly16x8_t __a1 = (p1); poly16x8_t __r_; __builtin_ftl_n2((0x6e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x6e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x6e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_s64(p0, p1, p2) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x6e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x6e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_p64(p0, p1, p2) __extension__ ({ poly64x2_t __a0 = (p0); poly64x2_t __a1 = (p1); poly64x2_t __r_; __builtin_ftl_n2((0x6e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_f16(p0, p1, p2) __extension__ ({ float16x8_t __a0 = (p0); float16x8_t __a1 = (p1); float16x8_t __r_; __builtin_ftl_n2((0x6e000000L + 4096L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_f32(p0, p1, p2) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_n2((0x6e000000L + 8192L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vextq_f64(p0, p1, p2) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_n2((0x6e000000L + 16384L * (p2)), &__r_, &__a0, &__a1); __r_; })
__FN float64x1_t vmov_n_f64(float64_t a) { float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_; }
__FN int8x16_t veorq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN int8x16_t veor3q_s8(int8x16_t a, int8x16_t b, int8x16_t c) { return veorq_s8(veorq_s8(a, b), c); }
__FN int8x16_t vbicq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vbcaxq_s8(int8x16_t a, int8x16_t b, int8x16_t c) { return veorq_s8(a, vbicq_s8(b, c)); }
__FN uint8x16_t veorq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t veor3q_u8(uint8x16_t a, uint8x16_t b, uint8x16_t c) { return veorq_u8(veorq_u8(a, b), c); }
__FN uint8x16_t vbicq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vbcaxq_u8(uint8x16_t a, uint8x16_t b, uint8x16_t c) { return veorq_u8(a, vbicq_u8(b, c)); }
__FN int16x8_t veorq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN int16x8_t veor3q_s16(int16x8_t a, int16x8_t b, int16x8_t c) { return veorq_s16(veorq_s16(a, b), c); }
__FN int16x8_t vbicq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vbcaxq_s16(int16x8_t a, int16x8_t b, int16x8_t c) { return veorq_s16(a, vbicq_s16(b, c)); }
__FN uint16x8_t veorq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t veor3q_u16(uint16x8_t a, uint16x8_t b, uint16x8_t c) { return veorq_u16(veorq_u16(a, b), c); }
__FN uint16x8_t vbicq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vbcaxq_u16(uint16x8_t a, uint16x8_t b, uint16x8_t c) { return veorq_u16(a, vbicq_u16(b, c)); }
__FN int32x4_t veorq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN int32x4_t veor3q_s32(int32x4_t a, int32x4_t b, int32x4_t c) { return veorq_s32(veorq_s32(a, b), c); }
__FN int32x4_t vbicq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vbcaxq_s32(int32x4_t a, int32x4_t b, int32x4_t c) { return veorq_s32(a, vbicq_s32(b, c)); }
__FN uint32x4_t veorq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t veor3q_u32(uint32x4_t a, uint32x4_t b, uint32x4_t c) { return veorq_u32(veorq_u32(a, b), c); }
__FN uint32x4_t vbicq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vbcaxq_u32(uint32x4_t a, uint32x4_t b, uint32x4_t c) { return veorq_u32(a, vbicq_u32(b, c)); }
__FN int64x2_t veorq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN int64x2_t veor3q_s64(int64x2_t a, int64x2_t b, int64x2_t c) { return veorq_s64(veorq_s64(a, b), c); }
__FN int64x2_t vbicq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vbcaxq_s64(int64x2_t a, int64x2_t b, int64x2_t c) { return veorq_s64(a, vbicq_s64(b, c)); }
__FN uint64x2_t veorq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t veor3q_u64(uint64x2_t a, uint64x2_t b, uint64x2_t c) { return veorq_u64(veorq_u64(a, b), c); }
__FN uint64x2_t vbicq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4e601c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vbcaxq_u64(uint64x2_t a, uint64x2_t b, uint64x2_t c) { return veorq_u64(a, vbicq_u64(b, c)); }
#define vcmla_lane_f16(p0, p1, p2, p3) vcmla_f16(p0, p1, vreinterpret_f16_u32(vdup_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmla_laneq_f16(p0, p1, p2, p3) vcmla_f16(p0, p1, vreinterpret_f16_u32(vdup_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmla_lane_f32(p0, p1, p2, p3) vcmla_f32(p0, p1, vreinterpret_f32_u64(vdup_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmla_laneq_f32(p0, p1, p2, p3) vcmla_f32(p0, p1, vreinterpret_f32_u64(vdup_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmla_rot90_lane_f16(p0, p1, p2, p3) vcmla_rot90_f16(p0, p1, vreinterpret_f16_u32(vdup_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmla_rot90_laneq_f16(p0, p1, p2, p3) vcmla_rot90_f16(p0, p1, vreinterpret_f16_u32(vdup_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmla_rot90_lane_f32(p0, p1, p2, p3) vcmla_rot90_f32(p0, p1, vreinterpret_f32_u64(vdup_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmla_rot90_laneq_f32(p0, p1, p2, p3) vcmla_rot90_f32(p0, p1, vreinterpret_f32_u64(vdup_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmla_rot180_lane_f16(p0, p1, p2, p3) vcmla_rot180_f16(p0, p1, vreinterpret_f16_u32(vdup_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmla_rot180_laneq_f16(p0, p1, p2, p3) vcmla_rot180_f16(p0, p1, vreinterpret_f16_u32(vdup_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmla_rot180_lane_f32(p0, p1, p2, p3) vcmla_rot180_f32(p0, p1, vreinterpret_f32_u64(vdup_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmla_rot180_laneq_f32(p0, p1, p2, p3) vcmla_rot180_f32(p0, p1, vreinterpret_f32_u64(vdup_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmla_rot270_lane_f16(p0, p1, p2, p3) vcmla_rot270_f16(p0, p1, vreinterpret_f16_u32(vdup_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmla_rot270_laneq_f16(p0, p1, p2, p3) vcmla_rot270_f16(p0, p1, vreinterpret_f16_u32(vdup_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmla_rot270_lane_f32(p0, p1, p2, p3) vcmla_rot270_f32(p0, p1, vreinterpret_f32_u64(vdup_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmla_rot270_laneq_f32(p0, p1, p2, p3) vcmla_rot270_f32(p0, p1, vreinterpret_f32_u64(vdup_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmlaq_lane_f16(p0, p1, p2, p3) vcmlaq_f16(p0, p1, vreinterpretq_f16_u32(vdupq_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmlaq_laneq_f16(p0, p1, p2, p3) vcmlaq_f16(p0, p1, vreinterpretq_f16_u32(vdupq_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmlaq_lane_f32(p0, p1, p2, p3) vcmlaq_f32(p0, p1, vreinterpretq_f32_u64(vdupq_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmlaq_laneq_f32(p0, p1, p2, p3) vcmlaq_f32(p0, p1, vreinterpretq_f32_u64(vdupq_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmlaq_rot90_lane_f16(p0, p1, p2, p3) vcmlaq_rot90_f16(p0, p1, vreinterpretq_f16_u32(vdupq_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmlaq_rot90_laneq_f16(p0, p1, p2, p3) vcmlaq_rot90_f16(p0, p1, vreinterpretq_f16_u32(vdupq_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmlaq_rot90_lane_f32(p0, p1, p2, p3) vcmlaq_rot90_f32(p0, p1, vreinterpretq_f32_u64(vdupq_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmlaq_rot90_laneq_f32(p0, p1, p2, p3) vcmlaq_rot90_f32(p0, p1, vreinterpretq_f32_u64(vdupq_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmlaq_rot180_lane_f16(p0, p1, p2, p3) vcmlaq_rot180_f16(p0, p1, vreinterpretq_f16_u32(vdupq_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmlaq_rot180_laneq_f16(p0, p1, p2, p3) vcmlaq_rot180_f16(p0, p1, vreinterpretq_f16_u32(vdupq_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmlaq_rot180_lane_f32(p0, p1, p2, p3) vcmlaq_rot180_f32(p0, p1, vreinterpretq_f32_u64(vdupq_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmlaq_rot180_laneq_f32(p0, p1, p2, p3) vcmlaq_rot180_f32(p0, p1, vreinterpretq_f32_u64(vdupq_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vcmlaq_rot270_lane_f16(p0, p1, p2, p3) vcmlaq_rot270_f16(p0, p1, vreinterpretq_f16_u32(vdupq_lane_u32(vreinterpret_u32_f16(p2), p3)))
#define vcmlaq_rot270_laneq_f16(p0, p1, p2, p3) vcmlaq_rot270_f16(p0, p1, vreinterpretq_f16_u32(vdupq_laneq_u32(vreinterpretq_u32_f16(p2), p3)))
#define vcmlaq_rot270_lane_f32(p0, p1, p2, p3) vcmlaq_rot270_f32(p0, p1, vreinterpretq_f32_u64(vdupq_lane_u64(vreinterpret_u64_f32(p2), p3)))
#define vcmlaq_rot270_laneq_f32(p0, p1, p2, p3) vcmlaq_rot270_f32(p0, p1, vreinterpretq_f32_u64(vdupq_laneq_u64(vreinterpretq_u64_f32(p2), p3)))
#define vgetq_lane_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); (uint64_t)__builtin_ftl_nr((0x4e083c00L + 0x100000L * (p1)), &__a0); })
#define vgetq_lane_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); (int64_t)__builtin_ftl_nr((0x4e083c00L + 0x100000L * (p1)), &__a0); })
#define vgetq_lane_p64(p0, p1) __extension__ ({ poly64x2_t __a0 = (p0); (poly64_t)__builtin_ftl_nr((0x4e083c00L + 0x100000L * (p1)), &__a0); })
#define vget_lane_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); (uint32_t)__builtin_ftl_nr((0x0e043c00L + 0x80000L * (p1)) | 0x200000000L, &__a0); })
#define vget_lane_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); (int32_t)__builtin_ftl_nr((0x0e043c00L + 0x80000L * (p1)) | 0x200000000L, &__a0); })
#define vmul_laneq_f64(p0, p1, p2) vmul_f64(p0, vdup_laneq_f64(p1, p2))
#define vmulx_laneq_f64(p0, p1, p2) vmulx_f64(p0, vdup_laneq_f64(p1, p2))
__FN uint32x4_t vdotq_u32(uint32x4_t a0, uint8x16_t a1, uint8x16_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e809400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vdotq_s32(int32x4_t a0, int8x16_t a1, int8x16_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e809400L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x2_t vdot_u32(uint32x2_t a0, uint8x8_t a1, uint8x8_t a2) { uint32x2_t r_; __builtin_ftl_n3(0x2f2e809400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vdot_s32(int32x2_t a0, int8x8_t a1, int8x8_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f0e809400L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vabdq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6ec01400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vabd_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262ec01400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vabsq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4ef8f800L, &r_, &a0); return r_; }
__FN float16x4_t vabs_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220ef8f800L, &r_, &a0); return r_; }
__FN float16x8_t vaddq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e401400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vadd_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e401400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcageq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e402c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcage_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e402c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcagtq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6ec02c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcagt_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262ec02c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcaleq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e402c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vcale_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e402c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcaltq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6ec02c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vcalt_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262ec02c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vceqq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e402400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vceq_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e402400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vceqzq_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4ef8d800L, &r_, &a0); return r_; }
__FN uint16x4_t vceqz_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220ef8d800L, &r_, &a0); return r_; }
__FN uint16x8_t vcgeq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e402400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcge_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e402400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgezq_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6ef8c800L, &r_, &a0); return r_; }
__FN uint16x4_t vcgez_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222ef8c800L, &r_, &a0); return r_; }
__FN uint16x8_t vcgtq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6ec02400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcgt_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262ec02400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgtzq_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4ef8c800L, &r_, &a0); return r_; }
__FN uint16x4_t vcgtz_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220ef8c800L, &r_, &a0); return r_; }
__FN uint16x8_t vcleq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e402400L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vcle_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e402400L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vclezq_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6ef8d800L, &r_, &a0); return r_; }
__FN uint16x4_t vclez_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222ef8d800L, &r_, &a0); return r_; }
__FN uint16x8_t vcltq_f16(float16x8_t a0, float16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6ec02400L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vclt_f16(float16x4_t a0, float16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262ec02400L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcltzq_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4ef8e800L, &r_, &a0); return r_; }
__FN uint16x4_t vcltz_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220ef8e800L, &r_, &a0); return r_; }
__FN float16x8_t vcvtq_f16_u16(uint16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6e79d800L, &r_, &a0); return r_; }
__FN float16x8_t vcvtq_f16_s16(int16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4e79d800L, &r_, &a0); return r_; }
__FN float16x4_t vcvt_f16_u16(uint16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222e79d800L, &r_, &a0); return r_; }
__FN float16x4_t vcvt_f16_s16(int16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220e79d800L, &r_, &a0); return r_; }
__FN int16x8_t vcvtq_s16_f16(float16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4ef9b800L, &r_, &a0); return r_; }
__FN int16x4_t vcvt_s16_f16(float16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220ef9b800L, &r_, &a0); return r_; }
__FN uint16x8_t vcvtq_u16_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6ef9b800L, &r_, &a0); return r_; }
__FN uint16x4_t vcvt_u16_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222ef9b800L, &r_, &a0); return r_; }
__FN int16x8_t vcvtaq_s16_f16(float16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e79c800L, &r_, &a0); return r_; }
__FN int16x4_t vcvta_s16_f16(float16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e79c800L, &r_, &a0); return r_; }
__FN uint16x8_t vcvtaq_u16_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e79c800L, &r_, &a0); return r_; }
__FN uint16x4_t vcvta_u16_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e79c800L, &r_, &a0); return r_; }
__FN int16x8_t vcvtmq_s16_f16(float16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e79b800L, &r_, &a0); return r_; }
__FN int16x4_t vcvtm_s16_f16(float16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e79b800L, &r_, &a0); return r_; }
__FN uint16x8_t vcvtmq_u16_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e79b800L, &r_, &a0); return r_; }
__FN uint16x4_t vcvtm_u16_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e79b800L, &r_, &a0); return r_; }
__FN int16x8_t vcvtnq_s16_f16(float16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e79a800L, &r_, &a0); return r_; }
__FN int16x4_t vcvtn_s16_f16(float16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e79a800L, &r_, &a0); return r_; }
__FN uint16x8_t vcvtnq_u16_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e79a800L, &r_, &a0); return r_; }
__FN uint16x4_t vcvtn_u16_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e79a800L, &r_, &a0); return r_; }
__FN int16x8_t vcvtpq_s16_f16(float16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4ef9a800L, &r_, &a0); return r_; }
__FN int16x4_t vcvtp_s16_f16(float16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220ef9a800L, &r_, &a0); return r_; }
__FN uint16x8_t vcvtpq_u16_f16(float16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6ef9a800L, &r_, &a0); return r_; }
__FN uint16x4_t vcvtp_u16_f16(float16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222ef9a800L, &r_, &a0); return r_; }
__FN float16x8_t vfmaq_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x14e400c00L, &r_, &a0, &a2, &a1); return r_; }
__FN float16x4_t vfma_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f0e400c00L, &r_, &a0, &a2, &a1); return r_; }
__FN float16x8_t vfmsq_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x14ec00c00L, &r_, &a0, &a2, &a1); return r_; }
__FN float16x4_t vfms_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f0ec00c00L, &r_, &a0, &a2, &a1); return r_; }
__FN float16x8_t vmaxq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e403400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vmax_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e403400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vminq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4ec03400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vmin_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260ec03400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vmulq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e401c00L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vmul_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e401c00L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vnegq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6ef8f800L, &r_, &a0); return r_; }
__FN float16x4_t vneg_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222ef8f800L, &r_, &a0); return r_; }
__FN float16x4_t vpadd_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e401400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vpmax_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e403400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vpmin_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262ec03400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vrecpeq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4ef9d800L, &r_, &a0); return r_; }
__FN float16x4_t vrecpe_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220ef9d800L, &r_, &a0); return r_; }
__FN float16x8_t vrecpsq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e403c00L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vrecps_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e403c00L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vrsqrteq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6ef9d800L, &r_, &a0); return r_; }
__FN float16x4_t vrsqrte_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222ef9d800L, &r_, &a0); return r_; }
__FN float16x8_t vrsqrtsq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4ec03c00L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vrsqrts_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260ec03c00L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vsubq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4ec01400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vsub_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260ec01400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vmmlaq_u32(uint32x4_t a0, uint8x16_t a1, uint8x16_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e80a400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vmmlaq_s32(int32x4_t a0, int8x16_t a1, int8x16_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e80a400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vusdotq_s32(int32x4_t a0, uint8x16_t a1, int8x16_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e809c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vusdot_s32(int32x2_t a0, uint8x8_t a1, int8x8_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f0e809c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vusmmlaq_s32(int32x4_t a0, uint8x16_t a1, int8x16_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e80ac00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vabdq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e207400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vabdq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea07400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vabdq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e607400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vabdq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e207400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vabdq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6ea0d400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vabdq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea07400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vabdq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e607400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vabd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e207400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vabd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea07400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vabd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e607400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vabd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e207400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vabd_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262ea0d400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vabd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea07400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vabd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e607400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vabsq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e20b800L, &r_, &a0); return r_; }
__FN float32x4_t vabsq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4ea0f800L, &r_, &a0); return r_; }
__FN int32x4_t vabsq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea0b800L, &r_, &a0); return r_; }
__FN int16x8_t vabsq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e60b800L, &r_, &a0); return r_; }
__FN int8x8_t vabs_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e20b800L, &r_, &a0); return r_; }
__FN float32x2_t vabs_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220ea0f800L, &r_, &a0); return r_; }
__FN int32x2_t vabs_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea0b800L, &r_, &a0); return r_; }
__FN int16x4_t vabs_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e60b800L, &r_, &a0); return r_; }
__FN uint8x16_t vaddq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e208400L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vaddq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea08400L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vaddq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee08400L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vaddq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e608400L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vaddq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e208400L, &r_, &a1, &a0); return r_; }
__FN float32x4_t vaddq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e20d400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vaddq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea08400L, &r_, &a1, &a0); return r_; }
__FN int64x2_t vaddq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee08400L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vaddq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e608400L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vadd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e208400L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vadd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea08400L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vadd_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee08400L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vadd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e608400L, &r_, &a1, &a0); return r_; }
__FN int8x8_t vadd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e208400L, &r_, &a1, &a0); return r_; }
__FN float32x2_t vadd_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e20d400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vadd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea08400L, &r_, &a1, &a0); return r_; }
__FN int64x1_t vadd_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee08400L, &r_, &a1, &a0); return r_; }
__FN int16x4_t vadd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e608400L, &r_, &a1, &a0); return r_; }
__FN poly8x8_t vadd_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN poly64x1_t vadd_p64(poly64x1_t a0, poly64x1_t a1) { poly64x1_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN poly16x4_t vadd_p16(poly16x4_t a0, poly16x4_t a1) { poly16x4_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN poly8x16_t vaddq_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN poly64x2_t vaddq_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN poly16x8_t vaddq_p16(poly16x8_t a0, poly16x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x6e201c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vaddhn_u32(uint32x4_t a0, uint32x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x200e604000L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vaddhn_u64(uint64x2_t a0, uint64x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x200ea04000L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vaddhn_u16(uint16x8_t a0, uint16x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x200e204000L, &r_, &a1, &a0); return r_; }
__FN int16x4_t vaddhn_s32(int32x4_t a0, int32x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x200e604000L, &r_, &a1, &a0); return r_; }
__FN int32x2_t vaddhn_s64(int64x2_t a0, int64x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x200ea04000L, &r_, &a1, &a0); return r_; }
__FN int8x8_t vaddhn_s16(int16x8_t a0, int16x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x200e204000L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vandq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vandq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vandq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vandq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vandq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN int32x4_t vandq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN int64x2_t vandq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vandq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e201c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vand_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vand_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vand_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vand_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN int8x8_t vand_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN int32x2_t vand_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN int64x1_t vand_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN int16x4_t vand_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e201c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vbic_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vbic_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vbic_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vbic_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vbic_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vbic_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vbic_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vbic_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e601c00L, &r_, &a0, &a1); return r_; }
__FN poly16x4_t vbsl_p16(uint16x4_t a0, poly16x4_t a1, poly16x4_t a2) { poly16x4_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN poly16x8_t vbslq_p16(uint16x8_t a0, poly16x8_t a1, poly16x8_t a2) { poly16x8_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vbslq_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vbslq_u64(uint64x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vbslq_u16(uint16x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vbslq_f32(uint32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vbslq_s32(uint32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vbslq_s64(uint64x2_t a0, int64x2_t a1, int64x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vbslq_s16(uint16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x2_t vbsl_u32(uint32x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint32x2_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x1_t vbsl_u64(uint64x1_t a0, uint64x1_t a1, uint64x1_t a2) { uint64x1_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x4_t vbsl_u16(uint16x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint16x4_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vbsl_f32(uint32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vbsl_s32(uint32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x1_t vbsl_s64(uint64x1_t a0, int64x1_t a1, int64x1_t a2) { int64x1_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x4_t vbsl_s16(uint16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vbslq_f16(uint16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vbsl_f16(uint16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vcageq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e20ec00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcage_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262e20ec00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcagtq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0ec00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcagt_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0ec00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcaleq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e20ec00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vcale_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262e20ec00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcaltq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0ec00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vcalt_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0ec00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vceq_p8(poly8x8_t a0, poly8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e208c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vceqq_p8(poly8x16_t a0, poly8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e208c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vceqq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e208c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vceqq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea08c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vceqq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e608c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vceqq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e208c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vceqq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4e20e400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vceqq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea08c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vceqq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e608c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vceq_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e208c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vceq_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea08c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vceq_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e608c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vceq_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e208c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vceq_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260e20e400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vceq_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea08c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vceq_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e608c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgeq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e203c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgeq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea03c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgeq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e603c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgeq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e203c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgeq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e20e400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgeq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea03c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgeq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e603c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vcge_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e203c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcge_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea03c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcge_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e603c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vcge_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e203c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcge_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262e20e400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcge_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea03c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcge_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e603c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgtq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e203400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgtq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea03400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgtq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e603400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgtq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e203400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgtq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0e400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcgtq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea03400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcgtq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e603400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vcgt_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e203400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcgt_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea03400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcgt_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e603400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vcgt_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e203400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcgt_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0e400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vcgt_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea03400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vcgt_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e603400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcleq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e203c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcleq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea03c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcleq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e603c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vcleq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e203c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcleq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e20e400L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcleq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea03c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcleq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e603c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vcle_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e203c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vcle_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea03c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vcle_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e603c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vcle_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e203c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vcle_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262e20e400L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vcle_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea03c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vcle_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e603c00L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vclsq_u8(uint8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e204800L, &r_, &a0); return r_; }
__FN int32x4_t vclsq_u32(uint32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea04800L, &r_, &a0); return r_; }
__FN int16x8_t vclsq_u16(uint16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e604800L, &r_, &a0); return r_; }
__FN int8x16_t vclsq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e204800L, &r_, &a0); return r_; }
__FN int32x4_t vclsq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea04800L, &r_, &a0); return r_; }
__FN int16x8_t vclsq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e604800L, &r_, &a0); return r_; }
__FN int8x8_t vcls_u8(uint8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e204800L, &r_, &a0); return r_; }
__FN int32x2_t vcls_u32(uint32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea04800L, &r_, &a0); return r_; }
__FN int16x4_t vcls_u16(uint16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e604800L, &r_, &a0); return r_; }
__FN int8x8_t vcls_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e204800L, &r_, &a0); return r_; }
__FN int32x2_t vcls_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea04800L, &r_, &a0); return r_; }
__FN int16x4_t vcls_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e604800L, &r_, &a0); return r_; }
__FN uint32x4_t vcltq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea03400L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcltq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e603400L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vcltq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e203400L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcltq_f32(float32x4_t a0, float32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0e400L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vcltq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea03400L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vcltq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e603400L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vclt_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea03400L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vclt_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e603400L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vclt_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e203400L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vclt_f32(float32x2_t a0, float32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0e400L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vclt_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea03400L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vclt_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e603400L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vclzq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e204800L, &r_, &a0); return r_; }
__FN uint32x4_t vclzq_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea04800L, &r_, &a0); return r_; }
__FN uint16x8_t vclzq_u16(uint16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e604800L, &r_, &a0); return r_; }
__FN int8x16_t vclzq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e204800L, &r_, &a0); return r_; }
__FN int32x4_t vclzq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x6ea04800L, &r_, &a0); return r_; }
__FN int16x8_t vclzq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x6e604800L, &r_, &a0); return r_; }
__FN uint8x8_t vclz_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e204800L, &r_, &a0); return r_; }
__FN uint32x2_t vclz_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea04800L, &r_, &a0); return r_; }
__FN uint16x4_t vclz_u16(uint16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e604800L, &r_, &a0); return r_; }
__FN int8x8_t vclz_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e204800L, &r_, &a0); return r_; }
__FN int32x2_t vclz_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x222ea04800L, &r_, &a0); return r_; }
__FN int16x4_t vclz_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x222e604800L, &r_, &a0); return r_; }
__FN poly8x8_t vcnt_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x220e205800L, &r_, &a0); return r_; }
__FN poly8x16_t vcntq_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x4e205800L, &r_, &a0); return r_; }
__FN uint8x16_t vcntq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e205800L, &r_, &a0); return r_; }
__FN int8x16_t vcntq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e205800L, &r_, &a0); return r_; }
__FN uint8x8_t vcnt_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e205800L, &r_, &a0); return r_; }
__FN int8x8_t vcnt_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e205800L, &r_, &a0); return r_; }
__FN poly16x8_t vcombine_p16(poly16x4_t a0, poly16x4_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vcombine_u32(uint32x2_t a0, uint32x2_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcombine_u64(uint64x1_t a0, uint64x1_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vcombine_u16(uint16x4_t a0, uint16x4_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcombine_f32(float32x2_t a0, float32x2_t a1) { float32x4_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vcombine_f16(float16x4_t a0, float16x4_t a1) { float16x8_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vcombine_s32(int32x2_t a0, int32x2_t a1) { int32x4_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vcombine_s64(int64x1_t a0, int64x1_t a1) { int64x2_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vcombine_s16(int16x4_t a0, int16x4_t a1) { int16x8_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcvtq_f32_u32(uint32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6e21d800L, &r_, &a0); return r_; }
__FN float32x4_t vcvtq_f32_s32(int32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4e21d800L, &r_, &a0); return r_; }
__FN float32x2_t vcvt_f32_u32(uint32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222e21d800L, &r_, &a0); return r_; }
__FN float32x2_t vcvt_f32_s32(int32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220e21d800L, &r_, &a0); return r_; }
__FN int32x4_t vcvtq_s32_f32(float32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea1b800L, &r_, &a0); return r_; }
__FN int32x2_t vcvt_s32_f32(float32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea1b800L, &r_, &a0); return r_; }
__FN uint32x4_t vcvtq_u32_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea1b800L, &r_, &a0); return r_; }
__FN uint32x2_t vcvt_u32_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea1b800L, &r_, &a0); return r_; }
__FN uint8x8_t veor_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t veor_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t veor_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t veor_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN int8x8_t veor_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN int32x2_t veor_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN int64x1_t veor_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN int16x4_t veor_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x262e201c00L, &r_, &a1, &a0); return r_; }
__FN poly8x8_t vget_high_p8(poly8x16_t a0) { poly8x8_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN poly16x4_t vget_high_p16(poly16x8_t a0) { poly16x4_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN uint8x8_t vget_high_u8(uint8x16_t a0) { uint8x8_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN uint32x2_t vget_high_u32(uint32x4_t a0) { uint32x2_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN uint64x1_t vget_high_u64(uint64x2_t a0) { uint64x1_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN uint16x4_t vget_high_u16(uint16x8_t a0) { uint16x4_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN int8x8_t vget_high_s8(int8x16_t a0) { int8x8_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN float32x2_t vget_high_f32(float32x4_t a0) { float32x2_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN float16x4_t vget_high_f16(float16x8_t a0) { float16x4_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN int32x2_t vget_high_s32(int32x4_t a0) { int32x2_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN int64x1_t vget_high_s64(int64x2_t a0) { int64x1_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN int16x4_t vget_high_s16(int16x8_t a0) { int16x4_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN uint8x16_t vhaddq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e200400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vhaddq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea00400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vhaddq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e600400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vhaddq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e200400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vhaddq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea00400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vhaddq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e600400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vhadd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e200400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vhadd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea00400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vhadd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e600400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vhadd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e200400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vhadd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea00400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vhadd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e600400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vhsubq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e202400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vhsubq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea02400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vhsubq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e602400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vhsubq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e202400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vhsubq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea02400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vhsubq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e602400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vhsub_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e202400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vhsub_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea02400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vhsub_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e602400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vhsub_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e202400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vhsub_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea02400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vhsub_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e602400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vmaxq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e206400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vmaxq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea06400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vmaxq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e606400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vmaxq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e206400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vmaxq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e20f400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vmaxq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea06400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vmaxq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e606400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vmax_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e206400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vmax_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea06400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vmax_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e606400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vmax_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e206400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vmax_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e20f400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vmax_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea06400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vmax_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e606400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vminq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e206c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vminq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea06c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vminq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e606c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vminq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e206c00L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vminq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4ea0f400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vminq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea06c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vminq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e606c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vmin_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e206c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vmin_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea06c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vmin_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e606c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vmin_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e206c00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vmin_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260ea0f400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vmin_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea06c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vmin_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e606c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vmlaq_u8(uint8x16_t a0, uint8x16_t a1, uint8x16_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x14e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint32x4_t vmlaq_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x14ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint16x8_t vmlaq_u16(uint16x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x14e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN int8x16_t vmlaq_s8(int8x16_t a0, int8x16_t a1, int8x16_t a2) { int8x16_t r_; __builtin_ftl_n3(0x14e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x4_t vmlaq_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14e20cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN int32x4_t vmlaq_s32(int32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN int16x8_t vmlaq_s16(int16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x14e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint8x8_t vmla_u8(uint8x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint8x8_t r_; __builtin_ftl_n3(0x2f0e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint32x2_t vmla_u32(uint32x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint32x2_t r_; __builtin_ftl_n3(0x2f0ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint16x4_t vmla_u16(uint16x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint16x4_t r_; __builtin_ftl_n3(0x2f0e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN int8x8_t vmla_s8(int8x8_t a0, int8x8_t a1, int8x8_t a2) { int8x8_t r_; __builtin_ftl_n3(0x2f0e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x2_t vmla_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0e20cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN int32x2_t vmla_s32(int32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f0ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN int16x4_t vmla_s16(int16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f0e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint8x16_t vmlsq_u8(uint8x16_t a0, uint8x16_t a1, uint8x16_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x16e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint32x4_t vmlsq_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint16x8_t vmlsq_u16(uint16x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN int8x16_t vmlsq_s8(int8x16_t a0, int8x16_t a1, int8x16_t a2) { int8x16_t r_; __builtin_ftl_n3(0x16e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x4_t vmlsq_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14ea0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN int32x4_t vmlsq_s32(int32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x16ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN int16x8_t vmlsq_s16(int16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x16e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint8x8_t vmls_u8(uint8x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint8x8_t r_; __builtin_ftl_n3(0x2f2e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint32x2_t vmls_u32(uint32x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint32x2_t r_; __builtin_ftl_n3(0x2f2ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN uint16x4_t vmls_u16(uint16x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint16x4_t r_; __builtin_ftl_n3(0x2f2e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN int8x8_t vmls_s8(int8x8_t a0, int8x8_t a1, int8x8_t a2) { int8x8_t r_; __builtin_ftl_n3(0x2f2e209400L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x2_t vmls_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0ea0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN int32x2_t vmls_s32(int32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f2ea09400L, &r_, &a0, &a2, &a1); return r_; }
__FN int16x4_t vmls_s16(int16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f2e609400L, &r_, &a0, &a2, &a1); return r_; }
__FN poly8x8_t vmov_n_p8(poly8_t a0) { poly8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN poly16x4_t vmov_n_p16(poly16_t a0) { poly16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN poly8x16_t vmovq_n_p8(poly8_t a0) { poly8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN poly16x8_t vmovq_n_p16(poly16_t a0) { poly16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN uint8x16_t vmovq_n_u8(uint8_t a0) { uint8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN uint32x4_t vmovq_n_u32(uint32_t a0) { uint32x4_t r_; __builtin_ftl_nd(0x4e040c00L, &r_, (long)a0); return r_; }
__FN uint64x2_t vmovq_n_u64(uint64_t a0) { uint64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN uint16x8_t vmovq_n_u16(uint16_t a0) { uint16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN int8x16_t vmovq_n_s8(int8_t a0) { int8x16_t r_; __builtin_ftl_nd(0x4e010c00L, &r_, (long)a0); return r_; }
__FN float32x4_t vmovq_n_f32(float32_t a0) { float32x4_t r_; __builtin_ftl_ne(0x404e040400L, &r_, a0); return r_; }
__FN int32x4_t vmovq_n_s32(int32_t a0) { int32x4_t r_; __builtin_ftl_nd(0x4e040c00L, &r_, (long)a0); return r_; }
__FN int64x2_t vmovq_n_s64(int64_t a0) { int64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN int16x8_t vmovq_n_s16(int16_t a0) { int16x8_t r_; __builtin_ftl_nd(0x4e020c00L, &r_, (long)a0); return r_; }
__FN uint8x8_t vmov_n_u8(uint8_t a0) { uint8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN uint32x2_t vmov_n_u32(uint32_t a0) { uint32x2_t r_; __builtin_ftl_nd(0x200e040c00L, &r_, (long)a0); return r_; }
__FN uint64x1_t vmov_n_u64(uint64_t a0) { uint64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN uint16x4_t vmov_n_u16(uint16_t a0) { uint16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN int8x8_t vmov_n_s8(int8_t a0) { int8x8_t r_; __builtin_ftl_nd(0x200e010c00L, &r_, (long)a0); return r_; }
__FN float32x2_t vmov_n_f32(float32_t a0) { float32x2_t r_; __builtin_ftl_ne(0x600e040400L, &r_, a0); return r_; }
__FN int32x2_t vmov_n_s32(int32_t a0) { int32x2_t r_; __builtin_ftl_nd(0x200e040c00L, &r_, (long)a0); return r_; }
__FN int64x1_t vmov_n_s64(int64_t a0) { int64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN int16x4_t vmov_n_s16(int16_t a0) { int16x4_t r_; __builtin_ftl_nd(0x200e020c00L, &r_, (long)a0); return r_; }
__FN uint16x8_t vmovl_u8(uint8x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x22f08a400L, &r_, &a0); return r_; }
__FN uint64x2_t vmovl_u32(uint32x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x22f20a400L, &r_, &a0); return r_; }
__FN uint32x4_t vmovl_u16(uint16x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x22f10a400L, &r_, &a0); return r_; }
__FN int16x8_t vmovl_s8(int8x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x20f08a400L, &r_, &a0); return r_; }
__FN int64x2_t vmovl_s32(int32x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x20f20a400L, &r_, &a0); return r_; }
__FN int32x4_t vmovl_s16(int16x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x20f10a400L, &r_, &a0); return r_; }
__FN uint16x4_t vmovn_u32(uint32x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x200e612800L, &r_, &a0); return r_; }
__FN uint32x2_t vmovn_u64(uint64x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x200ea12800L, &r_, &a0); return r_; }
__FN uint8x8_t vmovn_u16(uint16x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x200e212800L, &r_, &a0); return r_; }
__FN int16x4_t vmovn_s32(int32x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x200e612800L, &r_, &a0); return r_; }
__FN int32x2_t vmovn_s64(int64x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x200ea12800L, &r_, &a0); return r_; }
__FN int8x8_t vmovn_s16(int16x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x200e212800L, &r_, &a0); return r_; }
__FN uint8x16_t vmulq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e209c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vmulq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea09c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vmulq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e609c00L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vmulq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e209c00L, &r_, &a1, &a0); return r_; }
__FN float32x4_t vmulq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e20dc00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vmulq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea09c00L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vmulq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e609c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vmul_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e209c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vmul_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea09c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vmul_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e609c00L, &r_, &a1, &a0); return r_; }
__FN int8x8_t vmul_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e209c00L, &r_, &a1, &a0); return r_; }
__FN float32x2_t vmul_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e20dc00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vmul_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea09c00L, &r_, &a1, &a0); return r_; }
__FN int16x4_t vmul_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e609c00L, &r_, &a1, &a0); return r_; }
__FN poly8x8_t vmul_p8(poly8x8_t a0, poly8x8_t a1) { poly8x8_t r_; __builtin_ftl_n2(0x262e209c00L, &r_, &a0, &a1); return r_; }
__FN poly8x16_t vmulq_p8(poly8x16_t a0, poly8x16_t a1) { poly8x16_t r_; __builtin_ftl_n2(0x6e209c00L, &r_, &a0, &a1); return r_; }
__FN poly16x8_t vmull_p8(poly8x8_t a0, poly8x8_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x60e20e000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vmull_u8(uint8x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x62e20c000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vmull_u32(uint32x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x62ea0c000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vmull_u16(uint16x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x62e60c000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vmull_s8(int8x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x60e20c000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vmull_s32(int32x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x60ea0c000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vmull_s16(int16x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x60e60c000L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vmvn_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN poly8x16_t vmvnq_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN uint8x16_t vmvnq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN uint32x4_t vmvnq_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN uint16x8_t vmvnq_u16(uint16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN int8x16_t vmvnq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN int32x4_t vmvnq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN int16x8_t vmvnq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x6e205800L, &r_, &a0); return r_; }
__FN uint8x8_t vmvn_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN uint32x2_t vmvn_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN uint16x4_t vmvn_u16(uint16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN int8x8_t vmvn_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN int32x2_t vmvn_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN int16x4_t vmvn_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x222e205800L, &r_, &a0); return r_; }
__FN int8x16_t vnegq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e20b800L, &r_, &a0); return r_; }
__FN float32x4_t vnegq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6ea0f800L, &r_, &a0); return r_; }
__FN int32x4_t vnegq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x6ea0b800L, &r_, &a0); return r_; }
__FN int16x8_t vnegq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x6e60b800L, &r_, &a0); return r_; }
__FN int8x8_t vneg_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e20b800L, &r_, &a0); return r_; }
__FN float32x2_t vneg_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222ea0f800L, &r_, &a0); return r_; }
__FN int32x2_t vneg_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x222ea0b800L, &r_, &a0); return r_; }
__FN int16x4_t vneg_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x222e60b800L, &r_, &a0); return r_; }
__FN uint8x16_t vornq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vornq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vornq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vornq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vornq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vornq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vornq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vornq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vorn_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vorn_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vorn_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vorn_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vorn_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vorn_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vorn_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vorn_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260ee01c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vorrq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vorrq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vorrq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN int32x4_t vorrq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN int64x2_t vorrq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vorrq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vorr_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vorr_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vorr_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN int32x2_t vorr_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN int64x1_t vorr_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN int16x4_t vorr_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260ea01c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vpadalq_u8(uint16x8_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x16e206800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vpadalq_u32(uint64x2_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x16ea06800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vpadalq_u16(uint32x4_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x16e606800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vpadalq_s8(int16x8_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x14e206800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vpadalq_s32(int64x2_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x14ea06800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vpadalq_s16(int32x4_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x14e606800L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vpadal_u8(uint16x4_t a0, uint8x8_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x272e206800L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vpadal_u32(uint64x1_t a0, uint32x2_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x272ea06800L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vpadal_u16(uint32x2_t a0, uint16x4_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x272e606800L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vpadal_s8(int16x4_t a0, int8x8_t a1) { int16x4_t r_; __builtin_ftl_n2(0x270e206800L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vpadal_s32(int64x1_t a0, int32x2_t a1) { int64x1_t r_; __builtin_ftl_n2(0x270ea06800L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vpadal_s16(int32x2_t a0, int16x4_t a1) { int32x2_t r_; __builtin_ftl_n2(0x270e606800L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vpadd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e20bc00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vpadd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea0bc00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vpadd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e60bc00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vpadd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e20bc00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vpadd_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e20d400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vpadd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea0bc00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vpadd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e60bc00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vpaddlq_u8(uint8x16_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e202800L, &r_, &a0); return r_; }
__FN uint64x2_t vpaddlq_u32(uint32x4_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ea02800L, &r_, &a0); return r_; }
__FN uint32x4_t vpaddlq_u16(uint16x8_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6e602800L, &r_, &a0); return r_; }
__FN int16x8_t vpaddlq_s8(int8x16_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e202800L, &r_, &a0); return r_; }
__FN int64x2_t vpaddlq_s32(int32x4_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4ea02800L, &r_, &a0); return r_; }
__FN int32x4_t vpaddlq_s16(int16x8_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4e602800L, &r_, &a0); return r_; }
__FN uint16x4_t vpaddl_u8(uint8x8_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e202800L, &r_, &a0); return r_; }
__FN uint64x1_t vpaddl_u32(uint32x2_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x222ea02800L, &r_, &a0); return r_; }
__FN uint32x2_t vpaddl_u16(uint16x4_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222e602800L, &r_, &a0); return r_; }
__FN int16x4_t vpaddl_s8(int8x8_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e202800L, &r_, &a0); return r_; }
__FN int64x1_t vpaddl_s32(int32x2_t a0) { int64x1_t r_; __builtin_ftl_n1(0x220ea02800L, &r_, &a0); return r_; }
__FN int32x2_t vpaddl_s16(int16x4_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220e602800L, &r_, &a0); return r_; }
__FN uint8x8_t vpmax_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e20a400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vpmax_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0a400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vpmax_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e60a400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vpmax_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e20a400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vpmax_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e20f400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vpmax_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea0a400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vpmax_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e60a400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vpmin_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e20ac00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vpmin_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea0ac00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vpmin_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e60ac00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vpmin_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e20ac00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vpmin_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262ea0f400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vpmin_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea0ac00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vpmin_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e60ac00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqabsq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e207800L, &r_, &a0); return r_; }
__FN int32x4_t vqabsq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea07800L, &r_, &a0); return r_; }
__FN int16x8_t vqabsq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e607800L, &r_, &a0); return r_; }
__FN int8x8_t vqabs_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e207800L, &r_, &a0); return r_; }
__FN int32x2_t vqabs_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea07800L, &r_, &a0); return r_; }
__FN int16x4_t vqabs_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e607800L, &r_, &a0); return r_; }
__FN uint8x16_t vqaddq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e200c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqaddq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea00c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vqaddq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee00c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqaddq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e600c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqaddq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e200c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqaddq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea00c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqaddq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee00c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqaddq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e600c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vqadd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e200c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vqadd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea00c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vqadd_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee00c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vqadd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e600c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vqadd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e200c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqadd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea00c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vqadd_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee00c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqadd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e600c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqdmlal_s32(int64x2_t a0, int32x2_t a1, int32x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0xd0ea09000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqdmlal_s16(int32x4_t a0, int16x4_t a1, int16x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0xd0e609000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vqdmlsl_s32(int64x2_t a0, int32x2_t a1, int32x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0xd0ea0b000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqdmlsl_s16(int32x4_t a0, int16x4_t a1, int16x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0xd0e60b000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqdmulhq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea0b400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqdmulhq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e60b400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqdmulh_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea0b400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqdmulh_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e60b400L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqdmull_s32(int32x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x60ea0d000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqdmull_s16(int16x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x60e60d000L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vqmovn_u32(uint32x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x202e614800L, &r_, &a0); return r_; }
__FN uint32x2_t vqmovn_u64(uint64x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x202ea14800L, &r_, &a0); return r_; }
__FN uint8x8_t vqmovn_u16(uint16x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x202e214800L, &r_, &a0); return r_; }
__FN int16x4_t vqmovn_s32(int32x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x200e614800L, &r_, &a0); return r_; }
__FN int32x2_t vqmovn_s64(int64x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x200ea14800L, &r_, &a0); return r_; }
__FN int8x8_t vqmovn_s16(int16x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x200e214800L, &r_, &a0); return r_; }
__FN uint16x4_t vqmovun_s32(int32x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x202e612800L, &r_, &a0); return r_; }
__FN uint32x2_t vqmovun_s64(int64x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x202ea12800L, &r_, &a0); return r_; }
__FN uint8x8_t vqmovun_s16(int16x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x202e212800L, &r_, &a0); return r_; }
__FN int8x16_t vqnegq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e207800L, &r_, &a0); return r_; }
__FN int32x4_t vqnegq_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x6ea07800L, &r_, &a0); return r_; }
__FN int16x8_t vqnegq_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x6e607800L, &r_, &a0); return r_; }
__FN int8x8_t vqneg_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e207800L, &r_, &a0); return r_; }
__FN int32x2_t vqneg_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x222ea07800L, &r_, &a0); return r_; }
__FN int16x4_t vqneg_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x222e607800L, &r_, &a0); return r_; }
__FN int32x4_t vqrdmulhq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x6ea0b400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqrdmulhq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x6e60b400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqrdmulh_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x262ea0b400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqrdmulh_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x262e60b400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vqrshlq_u8(uint8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e205c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqrshlq_u32(uint32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea05c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vqrshlq_u64(uint64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee05c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqrshlq_u16(uint16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e605c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqrshlq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e205c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqrshlq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea05c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqrshlq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee05c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqrshlq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e605c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vqrshl_u8(uint8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e205c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vqrshl_u32(uint32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea05c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vqrshl_u64(uint64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee05c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vqrshl_u16(uint16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e605c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vqrshl_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e205c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqrshl_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea05c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vqrshl_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee05c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqrshl_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e605c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vqshlq_u8(uint8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e204c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqshlq_u32(uint32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea04c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vqshlq_u64(uint64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee04c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqshlq_u16(uint16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e604c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqshlq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e204c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqshlq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea04c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqshlq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee04c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqshlq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e604c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vqshl_u8(uint8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e204c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vqshl_u32(uint32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea04c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vqshl_u64(uint64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee04c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vqshl_u16(uint16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e604c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vqshl_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e204c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqshl_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea04c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vqshl_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee04c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqshl_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e604c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vqsubq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e202c00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqsubq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea02c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vqsubq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee02c00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqsubq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e602c00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqsubq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e202c00L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqsubq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea02c00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqsubq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee02c00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqsubq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e602c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vqsub_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e202c00L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vqsub_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea02c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vqsub_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee02c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vqsub_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e602c00L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vqsub_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e202c00L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vqsub_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea02c00L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vqsub_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee02c00L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vqsub_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e602c00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vraddhn_u32(uint32x4_t a0, uint32x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x202e604000L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vraddhn_u64(uint64x2_t a0, uint64x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x202ea04000L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vraddhn_u16(uint16x8_t a0, uint16x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x202e204000L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vraddhn_s32(int32x4_t a0, int32x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x202e604000L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vraddhn_s64(int64x2_t a0, int64x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x202ea04000L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vraddhn_s16(int16x8_t a0, int16x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x202e204000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vrecpeq_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea1c800L, &r_, &a0); return r_; }
__FN float32x4_t vrecpeq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4ea1d800L, &r_, &a0); return r_; }
__FN uint32x2_t vrecpe_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea1c800L, &r_, &a0); return r_; }
__FN float32x2_t vrecpe_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220ea1d800L, &r_, &a0); return r_; }
__FN float32x4_t vrecpsq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e20fc00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vrecps_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e20fc00L, &r_, &a0, &a1); return r_; }
__FN poly8x8_t vrev16_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x220e201800L, &r_, &a0); return r_; }
__FN poly8x16_t vrev16q_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x4e201800L, &r_, &a0); return r_; }
__FN uint8x16_t vrev16q_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e201800L, &r_, &a0); return r_; }
__FN int8x16_t vrev16q_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e201800L, &r_, &a0); return r_; }
__FN uint8x8_t vrev16_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e201800L, &r_, &a0); return r_; }
__FN int8x8_t vrev16_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e201800L, &r_, &a0); return r_; }
__FN poly8x8_t vrev32_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x222e200800L, &r_, &a0); return r_; }
__FN poly16x4_t vrev32_p16(poly16x4_t a0) { poly16x4_t r_; __builtin_ftl_n1(0x222e600800L, &r_, &a0); return r_; }
__FN poly8x16_t vrev32q_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x6e200800L, &r_, &a0); return r_; }
__FN poly16x8_t vrev32q_p16(poly16x8_t a0) { poly16x8_t r_; __builtin_ftl_n1(0x6e600800L, &r_, &a0); return r_; }
__FN uint8x16_t vrev32q_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e200800L, &r_, &a0); return r_; }
__FN uint16x8_t vrev32q_u16(uint16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e600800L, &r_, &a0); return r_; }
__FN int8x16_t vrev32q_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e200800L, &r_, &a0); return r_; }
__FN int16x8_t vrev32q_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x6e600800L, &r_, &a0); return r_; }
__FN uint8x8_t vrev32_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e200800L, &r_, &a0); return r_; }
__FN uint16x4_t vrev32_u16(uint16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e600800L, &r_, &a0); return r_; }
__FN int8x8_t vrev32_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e200800L, &r_, &a0); return r_; }
__FN int16x4_t vrev32_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x222e600800L, &r_, &a0); return r_; }
__FN poly8x8_t vrev64_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x220e200800L, &r_, &a0); return r_; }
__FN poly16x4_t vrev64_p16(poly16x4_t a0) { poly16x4_t r_; __builtin_ftl_n1(0x220e600800L, &r_, &a0); return r_; }
__FN poly8x16_t vrev64q_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x4e200800L, &r_, &a0); return r_; }
__FN poly16x8_t vrev64q_p16(poly16x8_t a0) { poly16x8_t r_; __builtin_ftl_n1(0x4e600800L, &r_, &a0); return r_; }
__FN uint8x16_t vrev64q_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e200800L, &r_, &a0); return r_; }
__FN uint32x4_t vrev64q_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea00800L, &r_, &a0); return r_; }
__FN uint16x8_t vrev64q_u16(uint16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4e600800L, &r_, &a0); return r_; }
__FN int8x16_t vrev64q_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x4e200800L, &r_, &a0); return r_; }
__FN float32x4_t vrev64q_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4ea00800L, &r_, &a0); return r_; }
__FN int32x4_t vrev64q_s32(int32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea00800L, &r_, &a0); return r_; }
__FN int16x8_t vrev64q_s16(int16x8_t a0) { int16x8_t r_; __builtin_ftl_n1(0x4e600800L, &r_, &a0); return r_; }
__FN uint8x8_t vrev64_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e200800L, &r_, &a0); return r_; }
__FN uint32x2_t vrev64_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea00800L, &r_, &a0); return r_; }
__FN uint16x4_t vrev64_u16(uint16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220e600800L, &r_, &a0); return r_; }
__FN int8x8_t vrev64_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x220e200800L, &r_, &a0); return r_; }
__FN float32x2_t vrev64_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220ea00800L, &r_, &a0); return r_; }
__FN int32x2_t vrev64_s32(int32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea00800L, &r_, &a0); return r_; }
__FN int16x4_t vrev64_s16(int16x4_t a0) { int16x4_t r_; __builtin_ftl_n1(0x220e600800L, &r_, &a0); return r_; }
__FN float16x8_t vrev64q_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4e600800L, &r_, &a0); return r_; }
__FN float16x4_t vrev64_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220e600800L, &r_, &a0); return r_; }
__FN uint8x16_t vrhaddq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e201400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vrhaddq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea01400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vrhaddq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e601400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vrhaddq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e201400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vrhaddq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea01400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vrhaddq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e601400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vrhadd_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e201400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vrhadd_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea01400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vrhadd_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e601400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vrhadd_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e201400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vrhadd_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea01400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vrhadd_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e601400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vrshlq_u8(uint8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e205400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vrshlq_u32(uint32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea05400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vrshlq_u64(uint64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee05400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vrshlq_u16(uint16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e605400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vrshlq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e205400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vrshlq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea05400L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vrshlq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee05400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vrshlq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e605400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vrshl_u8(uint8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e205400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vrshl_u32(uint32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea05400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vrshl_u64(uint64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee05400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vrshl_u16(uint16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e605400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vrshl_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e205400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vrshl_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea05400L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vrshl_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee05400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vrshl_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e605400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vrsqrteq_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea1c800L, &r_, &a0); return r_; }
__FN float32x4_t vrsqrteq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6ea1d800L, &r_, &a0); return r_; }
__FN uint32x2_t vrsqrte_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea1c800L, &r_, &a0); return r_; }
__FN float32x2_t vrsqrte_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222ea1d800L, &r_, &a0); return r_; }
__FN float32x4_t vrsqrtsq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4ea0fc00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vrsqrts_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260ea0fc00L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vrsubhn_u32(uint32x4_t a0, uint32x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x202e606000L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vrsubhn_u64(uint64x2_t a0, uint64x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x202ea06000L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vrsubhn_u16(uint16x8_t a0, uint16x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x202e206000L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vrsubhn_s32(int32x4_t a0, int32x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x202e606000L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vrsubhn_s64(int64x2_t a0, int64x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x202ea06000L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vrsubhn_s16(int16x8_t a0, int16x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x202e206000L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vshlq_u8(uint8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e204400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vshlq_u32(uint32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea04400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vshlq_u64(uint64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee04400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vshlq_u16(uint16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e604400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vshlq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e204400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vshlq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea04400L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vshlq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee04400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vshlq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e604400L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vshl_u8(uint8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x262e204400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vshl_u32(uint32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea04400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vshl_u64(uint64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee04400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vshl_u16(uint16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e604400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vshl_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x260e204400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vshl_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x260ea04400L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vshl_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x265ee04400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vshl_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x260e604400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsubq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea08400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsubq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee08400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsubq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e608400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vsubq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x6e208400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vsubq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4ea0d400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vsubq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x6ea08400L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vsubq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x6ee08400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vsubq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x6e608400L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vsub_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x262ea08400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vsub_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee08400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vsub_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x262e608400L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vsub_s8(int8x8_t a0, int8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x262e208400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vsub_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260ea0d400L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vsub_s32(int32x2_t a0, int32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x262ea08400L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vsub_s64(int64x1_t a0, int64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x267ee08400L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vsub_s16(int16x4_t a0, int16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x262e608400L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vsubhn_u32(uint32x4_t a0, uint32x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x200e606000L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vsubhn_u64(uint64x2_t a0, uint64x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x200ea06000L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vsubhn_u16(uint16x8_t a0, uint16x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x200e206000L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vsubhn_s32(int32x4_t a0, int32x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x200e606000L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vsubhn_s64(int64x2_t a0, int64x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x200ea06000L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vsubhn_s16(int16x8_t a0, int16x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x200e206000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsubl_u8(uint8x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x62e202000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsubl_u32(uint32x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x62ea02000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsubl_u16(uint16x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x62e602000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vsubl_s8(int8x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x60e202000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vsubl_s32(int32x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x60ea02000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vsubl_s16(int16x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x60e602000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsubw_u8(uint16x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x42e203000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsubw_u32(uint64x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x42ea03000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsubw_u16(uint32x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x42e603000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vsubw_s8(int16x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x40e203000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vsubw_s32(int64x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x40ea03000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vsubw_s16(int32x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x40e603000L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vtst_p8(poly8x8_t a0, poly8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e208c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vtst_p16(poly16x4_t a0, poly16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e608c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vtstq_p8(poly8x16_t a0, poly8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e208c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vtstq_p16(poly16x8_t a0, poly16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e608c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vtstq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e208c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vtstq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea08c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vtstq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e608c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vtstq_s8(int8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e208c00L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vtstq_s32(int32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea08c00L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vtstq_s16(int16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e608c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vtst_u8(uint8x8_t a0, uint8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e208c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vtst_u32(uint32x2_t a0, uint32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea08c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vtst_u16(uint16x4_t a0, uint16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e608c00L, &r_, &a1, &a0); return r_; }
__FN uint8x8_t vtst_s8(int8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x260e208c00L, &r_, &a1, &a0); return r_; }
__FN uint32x2_t vtst_s32(int32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x260ea08c00L, &r_, &a1, &a0); return r_; }
__FN uint16x4_t vtst_s16(int16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x260e608c00L, &r_, &a1, &a0); return r_; }
__FN int32x4_t vqrdmlahq_s32(int32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x16e808400L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vqrdmlahq_s16(int16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x16e408400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vqrdmlah_s32(int32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f2e808400L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x4_t vqrdmlah_s16(int16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f2e408400L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqrdmlshq_s32(int32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x16e808c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vqrdmlshq_s16(int16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x16e408c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vqrdmlsh_s32(int32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f2e808c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x4_t vqrdmlsh_s16(int16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f2e408c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcadd_rot270_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e40f400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vcadd_rot90_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e40e400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vcaddq_rot270_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e40f400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vcaddq_rot90_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e40e400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vcmlaq_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x16e40c400L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcmla_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f2e40c400L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vcmlaq_rot180_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x16e40d400L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcmla_rot180_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f2e40d400L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vcmlaq_rot270_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x16e40dc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcmla_rot270_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f2e40dc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vcmlaq_rot90_f16(float16x8_t a0, float16x8_t a1, float16x8_t a2) { float16x8_t r_; __builtin_ftl_n3(0x16e40cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcmla_rot90_f16(float16x4_t a0, float16x4_t a1, float16x4_t a2) { float16x4_t r_; __builtin_ftl_n3(0x2f2e40cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vcadd_rot270_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e80f400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vcadd_rot90_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e80e400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcaddq_rot270_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e80f400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcaddq_rot90_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e80e400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcmlaq_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e80c400L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vcmla_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e80c400L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vcmlaq_rot180_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e80d400L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vcmla_rot180_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e80d400L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vcmlaq_rot270_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e80dc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vcmla_rot270_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e80dc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vcmlaq_rot90_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e80cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vcmla_rot90_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e80cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x4_t vcvt_f16_f32(float32x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x200e216800L, &r_, &a0); return r_; }
__FN float32x4_t vcvt_f32_f16(float16x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x20e217800L, &r_, &a0); return r_; }
__FN float64x2_t vmaxnmq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4e60c400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vmaxnm_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e606800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vminnmq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ee0c400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vminnm_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e607800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vrndq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4ee19800L, &r_, &a0); return r_; }
__FN float64x1_t vrnd_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e65c000L, &r_, &a0); return r_; }
__FN float64x2_t vrndaq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6e618800L, &r_, &a0); return r_; }
__FN float64x1_t vrnda_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e664000L, &r_, &a0); return r_; }
__FN float64x2_t vrndiq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6ee19800L, &r_, &a0); return r_; }
__FN float64x1_t vrndi_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e67c000L, &r_, &a0); return r_; }
__FN float64x2_t vrndmq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e619800L, &r_, &a0); return r_; }
__FN float64x1_t vrndm_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e654000L, &r_, &a0); return r_; }
__FN float64x2_t vrndnq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e618800L, &r_, &a0); return r_; }
__FN float64x1_t vrndn_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e644000L, &r_, &a0); return r_; }
__FN float64x2_t vrndpq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4ee18800L, &r_, &a0); return r_; }
__FN float64x1_t vrndp_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e64c000L, &r_, &a0); return r_; }
__FN float64x2_t vrndxq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6e619800L, &r_, &a0); return r_; }
__FN float64x1_t vrndx_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e674000L, &r_, &a0); return r_; }
__FN uint8x16_t vaesdq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x14e285800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vaeseq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x14e284800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vaesimcq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e287800L, &r_, &a0); return r_; }
__FN uint8x16_t vaesmcq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e286800L, &r_, &a0); return r_; }
__FN int32x4_t vcvtaq_s32_f32(float32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4e21c800L, &r_, &a0); return r_; }
__FN int32x2_t vcvta_s32_f32(float32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220e21c800L, &r_, &a0); return r_; }
__FN uint32x4_t vcvtaq_u32_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6e21c800L, &r_, &a0); return r_; }
__FN uint32x2_t vcvta_u32_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222e21c800L, &r_, &a0); return r_; }
__FN int32x4_t vcvtmq_s32_f32(float32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4e21b800L, &r_, &a0); return r_; }
__FN int32x2_t vcvtm_s32_f32(float32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220e21b800L, &r_, &a0); return r_; }
__FN uint32x4_t vcvtmq_u32_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6e21b800L, &r_, &a0); return r_; }
__FN uint32x2_t vcvtm_u32_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222e21b800L, &r_, &a0); return r_; }
__FN int32x4_t vcvtnq_s32_f32(float32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4e21a800L, &r_, &a0); return r_; }
__FN int32x2_t vcvtn_s32_f32(float32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220e21a800L, &r_, &a0); return r_; }
__FN uint32x4_t vcvtnq_u32_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6e21a800L, &r_, &a0); return r_; }
__FN uint32x2_t vcvtn_u32_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222e21a800L, &r_, &a0); return r_; }
__FN int32x4_t vcvtpq_s32_f32(float32x4_t a0) { int32x4_t r_; __builtin_ftl_n1(0x4ea1a800L, &r_, &a0); return r_; }
__FN int32x2_t vcvtp_s32_f32(float32x2_t a0) { int32x2_t r_; __builtin_ftl_n1(0x220ea1a800L, &r_, &a0); return r_; }
__FN uint32x4_t vcvtpq_u32_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea1a800L, &r_, &a0); return r_; }
__FN uint32x2_t vcvtp_u32_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea1a800L, &r_, &a0); return r_; }
__FN uint32x4_t vsha1su0q_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x15e003000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsha1su1q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x15e281800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsha256hq_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x15e004000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsha256h2q_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x15e005000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsha256su0q_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x15e282800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsha256su1q_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x15e006000L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vrndq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4ef99800L, &r_, &a0); return r_; }
__FN float16x4_t vrnd_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220ef99800L, &r_, &a0); return r_; }
__FN float16x8_t vrndaq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6e798800L, &r_, &a0); return r_; }
__FN float16x4_t vrnda_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222e798800L, &r_, &a0); return r_; }
__FN float16x8_t vrndmq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4e799800L, &r_, &a0); return r_; }
__FN float16x4_t vrndm_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220e799800L, &r_, &a0); return r_; }
__FN float16x8_t vrndnq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4e798800L, &r_, &a0); return r_; }
__FN float16x4_t vrndn_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220e798800L, &r_, &a0); return r_; }
__FN float16x8_t vrndpq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x4ef98800L, &r_, &a0); return r_; }
__FN float16x4_t vrndp_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x220ef98800L, &r_, &a0); return r_; }
__FN float16x8_t vrndxq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6e799800L, &r_, &a0); return r_; }
__FN float16x4_t vrndx_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222e799800L, &r_, &a0); return r_; }
__FN float32x4_t vrndq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4ea19800L, &r_, &a0); return r_; }
__FN float32x2_t vrnd_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220ea19800L, &r_, &a0); return r_; }
__FN float32x4_t vrndaq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6e218800L, &r_, &a0); return r_; }
__FN float32x2_t vrnda_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222e218800L, &r_, &a0); return r_; }
__FN float32x4_t vrndiq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6ea19800L, &r_, &a0); return r_; }
__FN float32x2_t vrndi_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222ea19800L, &r_, &a0); return r_; }
__FN float32x4_t vrndmq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4e219800L, &r_, &a0); return r_; }
__FN float32x2_t vrndm_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220e219800L, &r_, &a0); return r_; }
__FN float32x4_t vrndnq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4e218800L, &r_, &a0); return r_; }
__FN float32x2_t vrndn_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220e218800L, &r_, &a0); return r_; }
__FN float32x4_t vrndpq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4ea18800L, &r_, &a0); return r_; }
__FN float32x2_t vrndp_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220ea18800L, &r_, &a0); return r_; }
__FN float32x4_t vrndxq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6e219800L, &r_, &a0); return r_; }
__FN float32x2_t vrndx_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222e219800L, &r_, &a0); return r_; }
__FN float16x8_t vmaxnmq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e400400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vmaxnm_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e400400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vminnmq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4ec00400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vminnm_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260ec00400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vmaxnmq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e20c400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vmaxnm_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e20c400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vminnmq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4ea0c400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vminnm_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260ea0c400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vfmaq_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14e20cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x2_t vfma_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0e20cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x4_t vfmsq_f32(float32x4_t a0, float32x4_t a1, float32x4_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14ea0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x2_t vfms_f32(float32x2_t a0, float32x2_t a1, float32x2_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0ea0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float32x4_t vfmlalq_high_f16(float32x4_t a0, float16x8_t a1, float16x8_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16e20cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vfmlal_high_f16(float32x2_t a0, float16x4_t a1, float16x4_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2e20cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vfmlalq_low_f16(float32x4_t a0, float16x8_t a1, float16x8_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14e20ec00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vfmlal_low_f16(float32x2_t a0, float16x4_t a1, float16x4_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0e20ec00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vfmlslq_high_f16(float32x4_t a0, float16x8_t a1, float16x8_t a2) { float32x4_t r_; __builtin_ftl_n3(0x16ea0cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vfmlsl_high_f16(float32x2_t a0, float16x4_t a1, float16x4_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f2ea0cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vfmlslq_low_f16(float32x4_t a0, float16x8_t a1, float16x8_t a2) { float32x4_t r_; __builtin_ftl_n3(0x14ea0ec00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x2_t vfmlsl_low_f16(float32x2_t a0, float16x4_t a1, float16x4_t a2) { float32x2_t r_; __builtin_ftl_n3(0x2f0ea0ec00L, &r_, &a0, &a1, &a2); return r_; }
__FN float16x8_t vdivq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e403c00L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vdiv_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e403c00L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vmulxq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x4e401c00L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vmulx_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x260e401c00L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vpaddq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e401400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vpmaxq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e403400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vpmaxnmq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6e400400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vpmaxnm_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262e400400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vpminq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6ec03400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vpminnmq_f16(float16x8_t a0, float16x8_t a1) { float16x8_t r_; __builtin_ftl_n2(0x6ec00400L, &r_, &a0, &a1); return r_; }
__FN float16x4_t vpminnm_f16(float16x4_t a0, float16x4_t a1) { float16x4_t r_; __builtin_ftl_n2(0x262ec00400L, &r_, &a0, &a1); return r_; }
__FN float16x8_t vrndiq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6ef99800L, &r_, &a0); return r_; }
__FN float16x4_t vrndi_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222ef99800L, &r_, &a0); return r_; }
__FN float16x8_t vsqrtq_f16(float16x8_t a0) { float16x8_t r_; __builtin_ftl_n1(0x6ef9f800L, &r_, &a0); return r_; }
__FN float16x4_t vsqrt_f16(float16x4_t a0) { float16x4_t r_; __builtin_ftl_n1(0x222ef9f800L, &r_, &a0); return r_; }
__FN float64x2_t vabdq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6ee0d400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vabd_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x267ee0d400L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vabsq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4ee0f800L, &r_, &a0); return r_; }
__FN int64x2_t vabsq_s64(int64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4ee0b800L, &r_, &a0); return r_; }
__FN float64x1_t vabs_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e60c000L, &r_, &a0); return r_; }
__FN int64x1_t vabs_s64(int64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225ee0b800L, &r_, &a0); return r_; }
__FN float64x2_t vaddq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4e60d400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vadd_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e602800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vaddhn_high_u32(uint16x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x34e604000L, &r_, &a0, &a2, &a1); return r_; }
__FN uint32x4_t vaddhn_high_u64(uint32x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x34ea04000L, &r_, &a0, &a2, &a1); return r_; }
__FN uint8x16_t vaddhn_high_u16(uint8x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x34e204000L, &r_, &a0, &a2, &a1); return r_; }
__FN int16x8_t vaddhn_high_s32(int16x4_t a0, int32x4_t a1, int32x4_t a2) { int16x8_t r_; __builtin_ftl_n3(0x34e604000L, &r_, &a0, &a2, &a1); return r_; }
__FN int32x4_t vaddhn_high_s64(int32x2_t a0, int64x2_t a1, int64x2_t a2) { int32x4_t r_; __builtin_ftl_n3(0x34ea04000L, &r_, &a0, &a2, &a1); return r_; }
__FN int8x16_t vaddhn_high_s16(int8x8_t a0, int16x8_t a1, int16x8_t a2) { int8x16_t r_; __builtin_ftl_n3(0x34e204000L, &r_, &a0, &a2, &a1); return r_; }
__FN uint16_t vaddlvq_u8(uint8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e303800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN uint64_t vaddlvq_u32(uint32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6eb03800L, &v_, &a0); return (uint64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN uint32_t vaddlvq_u16(uint16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e703800L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int64_t vaddlvq_s32(int32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4eb03800L, &v_, &a0); return (int64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN int32_t vaddlvq_s16(int16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e703800L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vaddlv_u8(uint8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e303800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN uint64_t vaddlv_u32(uint32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22ea02800L, &v_, &a0); return (uint64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN uint32_t vaddlv_u16(uint16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e703800L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int64_t vaddlv_s32(int32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20ea02800L, &v_, &a0); return (int64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN int32_t vaddlv_s16(int16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e703800L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint8_t vaddvq_u8(uint8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e31b800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vaddvq_u32(uint32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4eb1b800L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint64_t vaddvq_u64(uint64x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x5ef1b800L, &v_, &a0); return (uint64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN uint16_t vaddvq_u16(uint16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e71b800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vaddvq_s8(int8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e31b800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float64_t vaddvq_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70d800L, &a0); }
__FN int32_t vaddvq_s32(int32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4eb1b800L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int64_t vaddvq_s64(int64x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x5ef1b800L, &v_, &a0); return (int64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN int16_t vaddvq_s16(int16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e71b800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN uint8_t vaddv_u8(uint8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e31b800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vaddv_u32(uint32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20ea0bc00L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vaddv_u16(uint16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e71b800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vaddv_s8(int8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e31b800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float32_t vaddv_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30d800L, &a0); }
__FN int32_t vaddv_s32(int32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20ea0bc00L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int16_t vaddv_s16(int16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e71b800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN poly64x1_t vbsl_p64(uint64x1_t a0, poly64x1_t a1, poly64x1_t a2) { poly64x1_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN poly64x2_t vbslq_p64(uint64x2_t a0, poly64x2_t a1, poly64x2_t a2) { poly64x2_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float64x2_t vbslq_f64(uint64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x16e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN float64x1_t vbsl_f64(uint64x1_t a0, float64x1_t a1, float64x1_t a2) { float64x1_t r_; __builtin_ftl_n3(0x2f2e601c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vcageq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6e60ec00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcage_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267e60ec00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcagtq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee0ec00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcagt_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee0ec00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcaleq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6e60ec00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vcale_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267e60ec00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vcaltq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee0ec00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vcalt_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee0ec00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vceq_p64(poly64x1_t a0, poly64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vceqq_p64(poly64x2_t a0, poly64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vceqq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vceqq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4e60e400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vceqq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vceq_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vceq_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265e60e400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vceq_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee08c00L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vceqz_p8(poly8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e209800L, &r_, &a0); return r_; }
__FN uint64x1_t vceqz_p64(poly64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee09800L, &r_, &a0); return r_; }
__FN uint8x16_t vceqzq_p8(poly8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e209800L, &r_, &a0); return r_; }
__FN uint64x2_t vceqzq_p64(poly64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee09800L, &r_, &a0); return r_; }
__FN uint8x16_t vceqzq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e209800L, &r_, &a0); return r_; }
__FN uint32x4_t vceqzq_u32(uint32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea09800L, &r_, &a0); return r_; }
__FN uint64x2_t vceqzq_u64(uint64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee09800L, &r_, &a0); return r_; }
__FN uint16x8_t vceqzq_u16(uint16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4e609800L, &r_, &a0); return r_; }
__FN uint8x16_t vceqzq_s8(int8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e209800L, &r_, &a0); return r_; }
__FN uint64x2_t vceqzq_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee0d800L, &r_, &a0); return r_; }
__FN uint32x4_t vceqzq_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea0d800L, &r_, &a0); return r_; }
__FN uint32x4_t vceqzq_s32(int32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea09800L, &r_, &a0); return r_; }
__FN uint64x2_t vceqzq_s64(int64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee09800L, &r_, &a0); return r_; }
__FN uint16x8_t vceqzq_s16(int16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4e609800L, &r_, &a0); return r_; }
__FN uint8x8_t vceqz_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e209800L, &r_, &a0); return r_; }
__FN uint32x2_t vceqz_u32(uint32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea09800L, &r_, &a0); return r_; }
__FN uint64x1_t vceqz_u64(uint64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee09800L, &r_, &a0); return r_; }
__FN uint16x4_t vceqz_u16(uint16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220e609800L, &r_, &a0); return r_; }
__FN uint8x8_t vceqz_s8(int8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e209800L, &r_, &a0); return r_; }
__FN uint64x1_t vceqz_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee0d800L, &r_, &a0); return r_; }
__FN uint32x2_t vceqz_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea0d800L, &r_, &a0); return r_; }
__FN uint32x2_t vceqz_s32(int32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea09800L, &r_, &a0); return r_; }
__FN uint64x1_t vceqz_s64(int64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee09800L, &r_, &a0); return r_; }
__FN uint16x4_t vceqz_s16(int16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220e609800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgeq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee03c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcgeq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6e60e400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcgeq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee03c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcge_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee03c00L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcge_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267e60e400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcge_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee03c00L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgezq_s8(int8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e208800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgezq_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee0c800L, &r_, &a0); return r_; }
__FN uint32x4_t vcgezq_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea0c800L, &r_, &a0); return r_; }
__FN uint32x4_t vcgezq_s32(int32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea08800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgezq_s64(int64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee08800L, &r_, &a0); return r_; }
__FN uint16x8_t vcgezq_s16(int16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e608800L, &r_, &a0); return r_; }
__FN uint8x8_t vcgez_s8(int8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e208800L, &r_, &a0); return r_; }
__FN uint64x1_t vcgez_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee0c800L, &r_, &a0); return r_; }
__FN uint32x2_t vcgez_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea0c800L, &r_, &a0); return r_; }
__FN uint32x2_t vcgez_s32(int32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea08800L, &r_, &a0); return r_; }
__FN uint64x1_t vcgez_s64(int64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee08800L, &r_, &a0); return r_; }
__FN uint16x4_t vcgez_s16(int16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e608800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgtq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee03400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcgtq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee0e400L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vcgtq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee03400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcgt_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee03400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcgt_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee0e400L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vcgt_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee03400L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vcgtzq_s8(int8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e208800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgtzq_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee0c800L, &r_, &a0); return r_; }
__FN uint32x4_t vcgtzq_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea0c800L, &r_, &a0); return r_; }
__FN uint32x4_t vcgtzq_s32(int32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea08800L, &r_, &a0); return r_; }
__FN uint64x2_t vcgtzq_s64(int64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee08800L, &r_, &a0); return r_; }
__FN uint16x8_t vcgtzq_s16(int16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4e608800L, &r_, &a0); return r_; }
__FN uint8x8_t vcgtz_s8(int8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e208800L, &r_, &a0); return r_; }
__FN uint64x1_t vcgtz_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee0c800L, &r_, &a0); return r_; }
__FN uint32x2_t vcgtz_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea0c800L, &r_, &a0); return r_; }
__FN uint32x2_t vcgtz_s32(int32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea08800L, &r_, &a0); return r_; }
__FN uint64x1_t vcgtz_s64(int64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee08800L, &r_, &a0); return r_; }
__FN uint16x4_t vcgtz_s16(int16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220e608800L, &r_, &a0); return r_; }
__FN uint64x2_t vcleq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee03c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vcleq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6e60e400L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vcleq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee03c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vcle_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee03c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vcle_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267e60e400L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vcle_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee03c00L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vclezq_s8(int8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e209800L, &r_, &a0); return r_; }
__FN uint64x2_t vclezq_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee0d800L, &r_, &a0); return r_; }
__FN uint32x4_t vclezq_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea0d800L, &r_, &a0); return r_; }
__FN uint32x4_t vclezq_s32(int32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x6ea09800L, &r_, &a0); return r_; }
__FN uint64x2_t vclezq_s64(int64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee09800L, &r_, &a0); return r_; }
__FN uint16x8_t vclezq_s16(int16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x6e609800L, &r_, &a0); return r_; }
__FN uint8x8_t vclez_s8(int8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e209800L, &r_, &a0); return r_; }
__FN uint64x1_t vclez_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee0d800L, &r_, &a0); return r_; }
__FN uint32x2_t vclez_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea0d800L, &r_, &a0); return r_; }
__FN uint32x2_t vclez_s32(int32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x222ea09800L, &r_, &a0); return r_; }
__FN uint64x1_t vclez_s64(int64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee09800L, &r_, &a0); return r_; }
__FN uint16x4_t vclez_s16(int16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x222e609800L, &r_, &a0); return r_; }
__FN uint64x2_t vcltq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee03400L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vcltq_f64(float64x2_t a0, float64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ee0e400L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vcltq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee03400L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vclt_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee03400L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vclt_f64(float64x1_t a0, float64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x267ee0e400L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vclt_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee03400L, &r_, &a1, &a0); return r_; }
__FN uint8x16_t vcltzq_s8(int8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x4e20a800L, &r_, &a0); return r_; }
__FN uint64x2_t vcltzq_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee0e800L, &r_, &a0); return r_; }
__FN uint32x4_t vcltzq_f32(float32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea0e800L, &r_, &a0); return r_; }
__FN uint32x4_t vcltzq_s32(int32x4_t a0) { uint32x4_t r_; __builtin_ftl_n1(0x4ea0a800L, &r_, &a0); return r_; }
__FN uint64x2_t vcltzq_s64(int64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x4ee0a800L, &r_, &a0); return r_; }
__FN uint16x8_t vcltzq_s16(int16x8_t a0) { uint16x8_t r_; __builtin_ftl_n1(0x4e60a800L, &r_, &a0); return r_; }
__FN uint8x8_t vcltz_s8(int8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x220e20a800L, &r_, &a0); return r_; }
__FN uint64x1_t vcltz_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee0e800L, &r_, &a0); return r_; }
__FN uint32x2_t vcltz_f32(float32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea0e800L, &r_, &a0); return r_; }
__FN uint32x2_t vcltz_s32(int32x2_t a0) { uint32x2_t r_; __builtin_ftl_n1(0x220ea0a800L, &r_, &a0); return r_; }
__FN uint64x1_t vcltz_s64(int64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x225ee0a800L, &r_, &a0); return r_; }
__FN uint16x4_t vcltz_s16(int16x4_t a0) { uint16x4_t r_; __builtin_ftl_n1(0x220e60a800L, &r_, &a0); return r_; }
__FN poly64x2_t vcombine_p64(poly64x1_t a0, poly64x1_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vcombine_f64(float64x1_t a0, float64x1_t a1) { float64x2_t r_; __builtin_ftl_n2(0x76e180400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vcvt_f32_f64(float64x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x200e616800L, &r_, &a0); return r_; }
__FN float64x2_t vcvtq_f64_u64(uint64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6e61d800L, &r_, &a0); return r_; }
__FN float64x2_t vcvtq_f64_s64(int64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e61d800L, &r_, &a0); return r_; }
__FN float64x1_t vcvt_f64_u64(uint64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x227e61d800L, &r_, &a0); return r_; }
__FN float64x1_t vcvt_f64_s64(int64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x225e61d800L, &r_, &a0); return r_; }
__FN float64x2_t vcvt_f64_f32(float32x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x20e617800L, &r_, &a0); return r_; }
__FN float16x8_t vcvt_high_f16_f32(float16x4_t a0, float32x4_t a1) { float16x8_t r_; __builtin_ftl_n2(0x34e216800L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vcvt_high_f32_f64(float32x2_t a0, float64x2_t a1) { float32x4_t r_; __builtin_ftl_n2(0x34e616800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vcvt_high_f64_f32(float32x4_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e617800L, &r_, &a0); return r_; }
__FN int64x2_t vcvtq_s64_f64(float64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4ee1b800L, &r_, &a0); return r_; }
__FN int64x1_t vcvt_s64_f64(float64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225ee1b800L, &r_, &a0); return r_; }
__FN uint64x2_t vcvtq_u64_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee1b800L, &r_, &a0); return r_; }
__FN uint64x1_t vcvt_u64_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee1b800L, &r_, &a0); return r_; }
__FN int64x2_t vcvtaq_s64_f64(float64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4e61c800L, &r_, &a0); return r_; }
__FN int64x1_t vcvta_s64_f64(float64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225e61c800L, &r_, &a0); return r_; }
__FN uint64x2_t vcvtaq_u64_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6e61c800L, &r_, &a0); return r_; }
__FN uint64x1_t vcvta_u64_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227e61c800L, &r_, &a0); return r_; }
__FN int64x2_t vcvtmq_s64_f64(float64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4e61b800L, &r_, &a0); return r_; }
__FN int64x1_t vcvtm_s64_f64(float64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225e61b800L, &r_, &a0); return r_; }
__FN uint64x2_t vcvtmq_u64_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6e61b800L, &r_, &a0); return r_; }
__FN uint64x1_t vcvtm_u64_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227e61b800L, &r_, &a0); return r_; }
__FN int64x2_t vcvtnq_s64_f64(float64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4e61a800L, &r_, &a0); return r_; }
__FN int64x1_t vcvtn_s64_f64(float64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225e61a800L, &r_, &a0); return r_; }
__FN uint64x2_t vcvtnq_u64_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6e61a800L, &r_, &a0); return r_; }
__FN uint64x1_t vcvtn_u64_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227e61a800L, &r_, &a0); return r_; }
__FN int64x2_t vcvtpq_s64_f64(float64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4ee1a800L, &r_, &a0); return r_; }
__FN int64x1_t vcvtp_s64_f64(float64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225ee1a800L, &r_, &a0); return r_; }
__FN uint64x2_t vcvtpq_u64_f64(float64x2_t a0) { uint64x2_t r_; __builtin_ftl_n1(0x6ee1a800L, &r_, &a0); return r_; }
__FN uint64x1_t vcvtp_u64_f64(float64x1_t a0) { uint64x1_t r_; __builtin_ftl_n1(0x227ee1a800L, &r_, &a0); return r_; }
__FN float32x2_t vcvtx_f32_f64(float64x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x202e616800L, &r_, &a0); return r_; }
__FN float32x4_t vcvtx_high_f32_f64(float32x2_t a0, float64x2_t a1) { float32x4_t r_; __builtin_ftl_n2(0x36e616800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vdivq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6e60fc00L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vdivq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e20fc00L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vdiv_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e601800L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vdiv_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e20fc00L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vfmaq_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x14e60cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float64x2_t vfmsq_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x14ee0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN poly64x1_t vget_high_p64(poly64x2_t a0) { poly64x1_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN float64x1_t vget_high_f64(float64x2_t a0) { float64x1_t r_; __builtin_ftl_n2(0x206e004000L, &r_, &a0, &a0); return r_; }
__FN float64x2_t vmaxq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4e60f400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vmax_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e604800L, &r_, &a0, &a1); return r_; }
__FN float64_t vmaxnmvq_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70c800L, &a0); }
__FN float32_t vmaxnmvq_f32(float32x4_t a0) { return (float32_t)__builtin_ftl_nf(0x406e30c800L, &a0); }
__FN float32_t vmaxnmv_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30c800L, &a0); }
__FN uint8_t vmaxvq_u8(uint8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e30a800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vmaxvq_u32(uint32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6eb0a800L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vmaxvq_u16(uint16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e70a800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vmaxvq_s8(int8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e30a800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float64_t vmaxvq_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70f800L, &a0); }
__FN float32_t vmaxvq_f32(float32x4_t a0) { return (float32_t)__builtin_ftl_nf(0x406e30f800L, &a0); }
__FN int32_t vmaxvq_s32(int32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4eb0a800L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int16_t vmaxvq_s16(int16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e70a800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN uint8_t vmaxv_u8(uint8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e30a800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vmaxv_u32(uint32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22ea0a400L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vmaxv_u16(uint16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e70a800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vmaxv_s8(int8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e30a800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float32_t vmaxv_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30f800L, &a0); }
__FN int32_t vmaxv_s32(int32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20ea0a400L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int16_t vmaxv_s16(int16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e70a800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN float64x2_t vminq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ee0f400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vmin_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e605800L, &r_, &a0, &a1); return r_; }
__FN float64_t vminnmvq_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7ef0c800L, &a0); }
__FN float32_t vminnmvq_f32(float32x4_t a0) { return (float32_t)__builtin_ftl_nf(0x406eb0c800L, &a0); }
__FN float32_t vminnmv_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427eb0c800L, &a0); }
__FN uint8_t vminvq_u8(uint8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e31a800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vminvq_u32(uint32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6eb1a800L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vminvq_u16(uint16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x6e71a800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vminvq_s8(int8x16_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e31a800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float64_t vminvq_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7ef0f800L, &a0); }
__FN float32_t vminvq_f32(float32x4_t a0) { return (float32_t)__builtin_ftl_nf(0x406eb0f800L, &a0); }
__FN int32_t vminvq_s32(int32x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4eb1a800L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int16_t vminvq_s16(int16x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x4e71a800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN uint8_t vminv_u8(uint8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e31a800L, &v_, &a0); return (uint8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN uint32_t vminv_u32(uint32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22ea0ac00L, &v_, &a0); return (uint32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN uint16_t vminv_u16(uint16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x22e71a800L, &v_, &a0); return (uint16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN int8_t vminv_s8(int8x8_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e31a800L, &v_, &a0); return (int8_t)__builtin_ftl_nr(0xe013c00L, &v_); }
__FN float32_t vminv_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427eb0f800L, &a0); }
__FN int32_t vminv_s32(int32x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20ea0ac00L, &v_, &a0); return (int32_t)__builtin_ftl_nr(0xe043c00L, &v_); }
__FN int16_t vminv_s16(int16x4_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x20e71a800L, &v_, &a0); return (int16_t)__builtin_ftl_nr(0xe023c00L, &v_); }
__FN float64x2_t vmlaq_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x14e60cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN float64x2_t vmlsq_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x14ee0cc00L, &r_, &a0, &a2, &a1); return r_; }
__FN poly64x1_t vmov_n_p64(poly64_t a0) { poly64x1_t r_; __builtin_ftl_nd(0x209e670000L, &r_, (long)a0); return r_; }
__FN poly64x2_t vmovq_n_p64(poly64_t a0) { poly64x2_t r_; __builtin_ftl_nd(0x4e080c00L, &r_, (long)a0); return r_; }
__FN float64x2_t vmovq_n_f64(float64_t a0) { float64x2_t r_; __builtin_ftl_ne(0x4e080400L, &r_, a0); return r_; }
__FN uint16x8_t vmovn_high_u32(uint16x4_t a0, uint32x4_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x34e612800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vmovn_high_u64(uint32x2_t a0, uint64x2_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x34ea12800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vmovn_high_u16(uint8x8_t a0, uint16x8_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x34e212800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vmovn_high_s32(int16x4_t a0, int32x4_t a1) { int16x8_t r_; __builtin_ftl_n2(0x34e612800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vmovn_high_s64(int32x2_t a0, int64x2_t a1) { int32x4_t r_; __builtin_ftl_n2(0x34ea12800L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vmovn_high_s16(int8x8_t a0, int16x8_t a1) { int8x16_t r_; __builtin_ftl_n2(0x34e212800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vmulq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6e60dc00L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vmul_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e600800L, &r_, &a0, &a1); return r_; }
__FN poly16x8_t vmull_high_p8(poly8x16_t a0, poly8x16_t a1) { poly16x8_t r_; __builtin_ftl_n2(0x4e20e000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vmull_high_u8(uint8x16_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e20c000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vmull_high_u32(uint32x4_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea0c000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vmull_high_u16(uint16x8_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e60c000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vmull_high_s8(int8x16_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e20c000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vmull_high_s32(int32x4_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea0c000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vmull_high_s16(int16x8_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e60c000L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vmulxq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4e60dc00L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vmulxq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x4e20dc00L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vmulx_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x265e60dc00L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vmulx_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x260e20dc00L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vnegq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6ee0f800L, &r_, &a0); return r_; }
__FN int64x2_t vnegq_s64(int64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x6ee0b800L, &r_, &a0); return r_; }
__FN float64x1_t vneg_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e614000L, &r_, &a0); return r_; }
__FN int64x1_t vneg_s64(int64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x227ee0b800L, &r_, &a0); return r_; }
__FN uint8x16_t vpaddq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x4e20bc00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vpaddq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x4ea0bc00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vpaddq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee0bc00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vpaddq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x4e60bc00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vpaddq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e20bc00L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vpaddq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6e60d400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vpaddq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e20d400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vpaddq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea0bc00L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vpaddq_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ee0bc00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vpaddq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e60bc00L, &r_, &a0, &a1); return r_; }
__FN uint64_t vpaddd_u64(uint64x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x5ef1b800L, &v_, &a0); return (uint64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN float64_t vpaddd_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70d800L, &a0); }
__FN int64_t vpaddd_s64(int64x2_t a0) { uint8x16_t v_; __builtin_ftl_n1(0x5ef1b800L, &v_, &a0); return (int64_t)__builtin_ftl_nr(0x4e083c00L, &v_); }
__FN float32_t vpadds_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30d800L, &a0); }
__FN uint8x16_t vpmaxq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e20a400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vpmaxq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0a400L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vpmaxq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e60a400L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vpmaxq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e20a400L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vpmaxq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6e60f400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vpmaxq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e20f400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vpmaxq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea0a400L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vpmaxq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e60a400L, &r_, &a0, &a1); return r_; }
__FN float64_t vpmaxqd_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70f800L, &a0); }
__FN float32_t vpmaxs_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30f800L, &a0); }
__FN float64x2_t vpmaxnmq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6e60c400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vpmaxnmq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6e20c400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vpmaxnm_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262e20c400L, &r_, &a0, &a1); return r_; }
__FN float64_t vpmaxnmqd_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7e70c800L, &a0); }
__FN float32_t vpmaxnms_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427e30c800L, &a0); }
__FN uint8x16_t vpminq_u8(uint8x16_t a0, uint8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x6e20ac00L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vpminq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6ea0ac00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vpminq_u16(uint16x8_t a0, uint16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e60ac00L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vpminq_s8(int8x16_t a0, int8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x4e20ac00L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vpminq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6ee0f400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vpminq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6ea0f400L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vpminq_s32(int32x4_t a0, int32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4ea0ac00L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vpminq_s16(int16x8_t a0, int16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e60ac00L, &r_, &a0, &a1); return r_; }
__FN float64_t vpminqd_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7ef0f800L, &a0); }
__FN float32_t vpmins_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427eb0f800L, &a0); }
__FN float64x2_t vpminnmq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6ee0c400L, &r_, &a0, &a1); return r_; }
__FN float32x4_t vpminnmq_f32(float32x4_t a0, float32x4_t a1) { float32x4_t r_; __builtin_ftl_n2(0x6ea0c400L, &r_, &a0, &a1); return r_; }
__FN float32x2_t vpminnm_f32(float32x2_t a0, float32x2_t a1) { float32x2_t r_; __builtin_ftl_n2(0x262ea0c400L, &r_, &a0, &a1); return r_; }
__FN float64_t vpminnmqd_f64(float64x2_t a0) { return (float64_t)__builtin_ftl_nf(0x7ef0c800L, &a0); }
__FN float32_t vpminnms_f32(float32x2_t a0) { return (float32_t)__builtin_ftl_nf(0x427eb0c800L, &a0); }
__FN int64x2_t vqabsq_s64(int64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x4ee07800L, &r_, &a0); return r_; }
__FN int64x1_t vqabs_s64(int64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x225ee07800L, &r_, &a0); return r_; }
__FN int64x2_t vqdmlal_high_s32(int64x2_t a0, int32x4_t a1, int32x4_t a2) { int64x2_t r_; __builtin_ftl_n3(0x14ea09000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqdmlal_high_s16(int32x4_t a0, int16x8_t a1, int16x8_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e609000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vqdmlsl_high_s32(int64x2_t a0, int32x4_t a1, int32x4_t a2) { int64x2_t r_; __builtin_ftl_n3(0x14ea0b000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vqdmlsl_high_s16(int32x4_t a0, int16x8_t a1, int16x8_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e60b000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vqdmull_high_s32(int32x4_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea0d000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqdmull_high_s16(int16x8_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e60d000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqmovn_high_u32(uint16x4_t a0, uint32x4_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x36e614800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqmovn_high_u64(uint32x2_t a0, uint64x2_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x36ea14800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vqmovn_high_u16(uint8x8_t a0, uint16x8_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x36e214800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vqmovn_high_s32(int16x4_t a0, int32x4_t a1) { int16x8_t r_; __builtin_ftl_n2(0x34e614800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vqmovn_high_s64(int32x2_t a0, int64x2_t a1) { int32x4_t r_; __builtin_ftl_n2(0x34ea14800L, &r_, &a0, &a1); return r_; }
__FN int8x16_t vqmovn_high_s16(int8x8_t a0, int16x8_t a1) { int8x16_t r_; __builtin_ftl_n2(0x34e214800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vqmovun_high_s32(uint16x4_t a0, int32x4_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x36e612800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vqmovun_high_s64(uint32x2_t a0, int64x2_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x36ea12800L, &r_, &a0, &a1); return r_; }
__FN uint8x16_t vqmovun_high_s16(uint8x8_t a0, int16x8_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x36e212800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vqnegq_s64(int64x2_t a0) { int64x2_t r_; __builtin_ftl_n1(0x6ee07800L, &r_, &a0); return r_; }
__FN int64x1_t vqneg_s64(int64x1_t a0) { int64x1_t r_; __builtin_ftl_n1(0x227ee07800L, &r_, &a0); return r_; }
__FN poly8x8_t vqtbx1_p8(poly8x8_t a0, poly8x16_t a1, uint8x8_t a2) { poly8x8_t r_; __builtin_ftl_n3(0x2b0e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN poly8x16_t vqtbx1q_p8(poly8x16_t a0, poly8x16_t a1, uint8x16_t a2) { poly8x16_t r_; __builtin_ftl_n3(0x14e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vqtbx1q_u8(uint8x16_t a0, uint8x16_t a1, uint8x16_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x14e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x16_t vqtbx1q_s8(int8x16_t a0, int8x16_t a1, uint8x16_t a2) { int8x16_t r_; __builtin_ftl_n3(0x14e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x8_t vqtbx1_u8(uint8x8_t a0, uint8x16_t a1, uint8x8_t a2) { uint8x8_t r_; __builtin_ftl_n3(0x2b0e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x8_t vqtbx1_s8(int8x8_t a0, int8x16_t a1, uint8x8_t a2) { int8x8_t r_; __builtin_ftl_n3(0x2b0e001000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vraddhn_high_u32(uint16x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x36e604000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vraddhn_high_u64(uint32x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x36ea04000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vraddhn_high_u16(uint8x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x36e204000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vraddhn_high_s32(int16x4_t a0, int32x4_t a1, int32x4_t a2) { int16x8_t r_; __builtin_ftl_n3(0x36e604000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vraddhn_high_s64(int32x2_t a0, int64x2_t a1, int64x2_t a2) { int32x4_t r_; __builtin_ftl_n3(0x36ea04000L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x16_t vraddhn_high_s16(int8x8_t a0, int16x8_t a1, int16x8_t a2) { int8x16_t r_; __builtin_ftl_n3(0x36e204000L, &r_, &a0, &a1, &a2); return r_; }
__FN poly8x8_t vrbit_p8(poly8x8_t a0) { poly8x8_t r_; __builtin_ftl_n1(0x222e605800L, &r_, &a0); return r_; }
__FN poly8x16_t vrbitq_p8(poly8x16_t a0) { poly8x16_t r_; __builtin_ftl_n1(0x6e605800L, &r_, &a0); return r_; }
__FN uint8x16_t vrbitq_u8(uint8x16_t a0) { uint8x16_t r_; __builtin_ftl_n1(0x6e605800L, &r_, &a0); return r_; }
__FN int8x16_t vrbitq_s8(int8x16_t a0) { int8x16_t r_; __builtin_ftl_n1(0x6e605800L, &r_, &a0); return r_; }
__FN uint8x8_t vrbit_u8(uint8x8_t a0) { uint8x8_t r_; __builtin_ftl_n1(0x222e605800L, &r_, &a0); return r_; }
__FN int8x8_t vrbit_s8(int8x8_t a0) { int8x8_t r_; __builtin_ftl_n1(0x222e605800L, &r_, &a0); return r_; }
__FN float64x2_t vrecpeq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4ee1d800L, &r_, &a0); return r_; }
__FN float64x1_t vrecpe_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x225ee1d800L, &r_, &a0); return r_; }
__FN float64x2_t vrecpsq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4e60fc00L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vrecps_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x265e60fc00L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vrsqrteq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6ee1d800L, &r_, &a0); return r_; }
__FN float64x1_t vrsqrte_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x227ee1d800L, &r_, &a0); return r_; }
__FN float64x2_t vrsqrtsq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ee0fc00L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vrsqrts_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x265ee0fc00L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vrsubhn_high_u32(uint16x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x36e606000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vrsubhn_high_u64(uint32x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x36ea06000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vrsubhn_high_u16(uint8x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x36e206000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vrsubhn_high_s32(int16x4_t a0, int32x4_t a1, int32x4_t a2) { int16x8_t r_; __builtin_ftl_n3(0x36e606000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vrsubhn_high_s64(int32x2_t a0, int64x2_t a1, int64x2_t a2) { int32x4_t r_; __builtin_ftl_n3(0x36ea06000L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x16_t vrsubhn_high_s16(int8x8_t a0, int16x8_t a1, int16x8_t a2) { int8x16_t r_; __builtin_ftl_n3(0x36e206000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vsqaddq_u8(uint8x16_t a0, int8x16_t a1) { uint8x16_t r_; __builtin_ftl_n2(0x16e203800L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsqaddq_u32(uint32x4_t a0, int32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x16ea03800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsqaddq_u64(uint64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x16ee03800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsqaddq_u16(uint16x8_t a0, int16x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x16e603800L, &r_, &a0, &a1); return r_; }
__FN uint8x8_t vsqadd_u8(uint8x8_t a0, int8x8_t a1) { uint8x8_t r_; __builtin_ftl_n2(0x272e203800L, &r_, &a0, &a1); return r_; }
__FN uint32x2_t vsqadd_u32(uint32x2_t a0, int32x2_t a1) { uint32x2_t r_; __builtin_ftl_n2(0x272ea03800L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vsqadd_u64(uint64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x277ee03800L, &r_, &a0, &a1); return r_; }
__FN uint16x4_t vsqadd_u16(uint16x4_t a0, int16x4_t a1) { uint16x4_t r_; __builtin_ftl_n2(0x272e603800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vsqrtq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6ee1f800L, &r_, &a0); return r_; }
__FN float32x4_t vsqrtq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6ea1f800L, &r_, &a0); return r_; }
__FN float64x1_t vsqrt_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e61c000L, &r_, &a0); return r_; }
__FN float32x2_t vsqrt_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222ea1f800L, &r_, &a0); return r_; }
__FN float64x2_t vsubq_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ee0d400L, &r_, &a0, &a1); return r_; }
__FN float64x1_t vsub_f64(float64x1_t a0, float64x1_t a1) { float64x1_t r_; __builtin_ftl_n2(0x261e603800L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsubhn_high_u32(uint16x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x34e606000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsubhn_high_u64(uint32x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x34ea06000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x16_t vsubhn_high_u16(uint8x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x34e206000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vsubhn_high_s32(int16x4_t a0, int32x4_t a1, int32x4_t a2) { int16x8_t r_; __builtin_ftl_n3(0x34e606000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vsubhn_high_s64(int32x2_t a0, int64x2_t a1, int64x2_t a2) { int32x4_t r_; __builtin_ftl_n3(0x34ea06000L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x16_t vsubhn_high_s16(int8x8_t a0, int16x8_t a1, int16x8_t a2) { int8x16_t r_; __builtin_ftl_n3(0x34e206000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vsubl_high_u8(uint8x16_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e202000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsubl_high_u32(uint32x4_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea02000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsubl_high_u16(uint16x8_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e602000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vsubl_high_s8(int8x16_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e202000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vsubl_high_s32(int32x4_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea02000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vsubl_high_s16(int16x8_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e602000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vsubw_high_u8(uint16x8_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e203000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsubw_high_u32(uint64x2_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea03000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsubw_high_u16(uint32x4_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e603000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vsubw_high_s8(int16x8_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e203000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vsubw_high_s32(int64x2_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea03000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vsubw_high_s16(int32x4_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e603000L, &r_, &a0, &a1); return r_; }
__FN poly64x2_t vtrn1q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vtrn1q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vtrn1q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vtrn1q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec03800L, &r_, &a0, &a1); return r_; }
__FN poly64x2_t vtrn2q_p64(poly64x2_t a0, poly64x2_t a1) { poly64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vtrn2q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vtrn2q_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vtrn2q_s64(int64x2_t a0, int64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ec07800L, &r_, &a0, &a1); return r_; }
__FN uint64x1_t vtst_p64(poly64x1_t a0, poly64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee08c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vtstq_p64(poly64x2_t a0, poly64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee08c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vtstq_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee08c00L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vtstq_s64(int64x2_t a0, int64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x4ee08c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vtst_u64(uint64x1_t a0, uint64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee08c00L, &r_, &a1, &a0); return r_; }
__FN uint64x1_t vtst_s64(int64x1_t a0, int64x1_t a1) { uint64x1_t r_; __builtin_ftl_n2(0x265ee08c00L, &r_, &a1, &a0); return r_; }
__FN int8x16_t vuqaddq_s8(int8x16_t a0, uint8x16_t a1) { int8x16_t r_; __builtin_ftl_n2(0x14e203800L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vuqaddq_s32(int32x4_t a0, uint32x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x14ea03800L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vuqaddq_s64(int64x2_t a0, uint64x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x14ee03800L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vuqaddq_s16(int16x8_t a0, uint16x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x14e603800L, &r_, &a0, &a1); return r_; }
__FN int8x8_t vuqadd_s8(int8x8_t a0, uint8x8_t a1) { int8x8_t r_; __builtin_ftl_n2(0x270e203800L, &r_, &a0, &a1); return r_; }
__FN int32x2_t vuqadd_s32(int32x2_t a0, uint32x2_t a1) { int32x2_t r_; __builtin_ftl_n2(0x270ea03800L, &r_, &a0, &a1); return r_; }
__FN int64x1_t vuqadd_s64(int64x1_t a0, uint64x1_t a1) { int64x1_t r_; __builtin_ftl_n2(0x275ee03800L, &r_, &a0, &a1); return r_; }
__FN int16x4_t vuqadd_s16(int16x4_t a0, uint16x4_t a1) { int16x4_t r_; __builtin_ftl_n2(0x270e603800L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vrax1q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0xce608c00L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsha512hq_u64(uint64x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x1ce608000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vsha512h2q_u64(uint64x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x1ce608400L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vsha512su0q_u64(uint64x2_t a0, uint64x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x1cec08000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vsha512su1q_u64(uint64x2_t a0, uint64x2_t a1, uint64x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x1ce608800L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsm3partw1q_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x1ce60c000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsm3partw2q_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x1ce60c400L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vsm4eq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x1cec08400L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vsm4ekeyq_u32(uint32x4_t a0, uint32x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0xce60c800L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vcaddq_rot270_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6ec0f400L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vcaddq_rot90_f64(float64x2_t a0, float64x2_t a1) { float64x2_t r_; __builtin_ftl_n2(0x6ec0e400L, &r_, &a0, &a1); return r_; }
__FN float64x2_t vcmlaq_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x16ec0c400L, &r_, &a0, &a1, &a2); return r_; }
__FN float64x2_t vcmlaq_rot180_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x16ec0d400L, &r_, &a0, &a1, &a2); return r_; }
__FN float64x2_t vcmlaq_rot270_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x16ec0dc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float64x2_t vcmlaq_rot90_f64(float64x2_t a0, float64x2_t a1, float64x2_t a2) { float64x2_t r_; __builtin_ftl_n3(0x16ec0cc00L, &r_, &a0, &a1, &a2); return r_; }
__FN float32x4_t vrnd32xq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6e21e800L, &r_, &a0); return r_; }
__FN float32x2_t vrnd32x_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222e21e800L, &r_, &a0); return r_; }
__FN float64x2_t vrnd32xq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6e61e800L, &r_, &a0); return r_; }
__FN float64x1_t vrnd32x_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e68c000L, &r_, &a0); return r_; }
__FN float32x4_t vrnd32zq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4e21e800L, &r_, &a0); return r_; }
__FN float32x2_t vrnd32z_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220e21e800L, &r_, &a0); return r_; }
__FN float64x2_t vrnd32zq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e61e800L, &r_, &a0); return r_; }
__FN float64x1_t vrnd32z_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e684000L, &r_, &a0); return r_; }
__FN float32x4_t vrnd64xq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x6e21f800L, &r_, &a0); return r_; }
__FN float32x2_t vrnd64x_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x222e21f800L, &r_, &a0); return r_; }
__FN float64x2_t vrnd64xq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x6e61f800L, &r_, &a0); return r_; }
__FN float64x1_t vrnd64x_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e69c000L, &r_, &a0); return r_; }
__FN float32x4_t vrnd64zq_f32(float32x4_t a0) { float32x4_t r_; __builtin_ftl_n1(0x4e21f800L, &r_, &a0); return r_; }
__FN float32x2_t vrnd64z_f32(float32x2_t a0) { float32x2_t r_; __builtin_ftl_n1(0x220e21f800L, &r_, &a0); return r_; }
__FN float64x2_t vrnd64zq_f64(float64x2_t a0) { float64x2_t r_; __builtin_ftl_n1(0x4e61f800L, &r_, &a0); return r_; }
__FN float64x1_t vrnd64z_f64(float64x1_t a0) { float64x1_t r_; __builtin_ftl_n1(0x221e694000L, &r_, &a0); return r_; }
__FN uint8x16_t vabaq_u8(uint8x16_t a0, uint8x16_t a1, uint8x16_t a2) { uint8x16_t r_; __builtin_ftl_n3(0x16e207c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vabaq_u32(uint32x4_t a0, uint32x4_t a1, uint32x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16ea07c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vabaq_u16(uint16x8_t a0, uint16x8_t a1, uint16x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e607c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x16_t vabaq_s8(int8x16_t a0, int8x16_t a1, int8x16_t a2) { int8x16_t r_; __builtin_ftl_n3(0x14e207c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vabaq_s32(int32x4_t a0, int32x4_t a1, int32x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14ea07c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vabaq_s16(int16x8_t a0, int16x8_t a1, int16x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0x14e607c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint8x8_t vaba_u8(uint8x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint8x8_t r_; __builtin_ftl_n3(0x2f2e207c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x2_t vaba_u32(uint32x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint32x2_t r_; __builtin_ftl_n3(0x2f2ea07c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x4_t vaba_u16(uint16x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint16x4_t r_; __builtin_ftl_n3(0x2f2e607c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int8x8_t vaba_s8(int8x8_t a0, int8x8_t a1, int8x8_t a2) { int8x8_t r_; __builtin_ftl_n3(0x2f0e207c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x2_t vaba_s32(int32x2_t a0, int32x2_t a1, int32x2_t a2) { int32x2_t r_; __builtin_ftl_n3(0x2f0ea07c00L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x4_t vaba_s16(int16x4_t a0, int16x4_t a1, int16x4_t a2) { int16x4_t r_; __builtin_ftl_n3(0x2f0e607c00L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vabdl_u8(uint8x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x62e207000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vabdl_u32(uint32x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x62ea07000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vabdl_u16(uint16x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x62e607000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vabdl_s8(int8x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x60e207000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vabdl_s32(int32x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x60ea07000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vabdl_s16(int16x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x60e607000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vaddl_u8(uint8x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x62e200000L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vaddl_u32(uint32x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x62ea00000L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vaddl_u16(uint16x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x62e600000L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vaddl_s8(int8x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x60e200000L, &r_, &a1, &a0); return r_; }
__FN int64x2_t vaddl_s32(int32x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x60ea00000L, &r_, &a1, &a0); return r_; }
__FN int32x4_t vaddl_s16(int16x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x60e600000L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vaddw_u8(uint16x8_t a0, uint8x8_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x42e201000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vaddw_u32(uint64x2_t a0, uint32x2_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x42ea01000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vaddw_u16(uint32x4_t a0, uint16x4_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x42e601000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vaddw_s8(int16x8_t a0, int8x8_t a1) { int16x8_t r_; __builtin_ftl_n2(0x40e201000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vaddw_s32(int64x2_t a0, int32x2_t a1) { int64x2_t r_; __builtin_ftl_n2(0x40ea01000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vaddw_s16(int32x4_t a0, int16x4_t a1) { int32x4_t r_; __builtin_ftl_n2(0x40e601000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vmlal_u8(uint16x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0xd2e208000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vmlal_u32(uint64x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0xd2ea08000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vmlal_u16(uint32x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0xd2e608000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vmlal_s8(int16x8_t a0, int8x8_t a1, int8x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0xd0e208000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vmlal_s32(int64x2_t a0, int32x2_t a1, int32x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0xd0ea08000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vmlal_s16(int32x4_t a0, int16x4_t a1, int16x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0xd0e608000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vmlsl_u8(uint16x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0xd2e20a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vmlsl_u32(uint64x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0xd2ea0a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vmlsl_u16(uint32x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0xd2e60a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vmlsl_s8(int16x8_t a0, int8x8_t a1, int8x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0xd0e20a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vmlsl_s32(int64x2_t a0, int32x2_t a1, int32x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0xd0ea0a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vmlsl_s16(int32x4_t a0, int16x4_t a1, int16x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0xd0e60a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vabdl_high_u8(uint8x16_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e207000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vabdl_high_u32(uint32x4_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea07000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vabdl_high_u16(uint16x8_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e607000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vabdl_high_s8(int8x16_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e207000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vabdl_high_s32(int32x4_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea07000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vabdl_high_s16(int16x8_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e607000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vaddl_high_u8(uint8x16_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e200000L, &r_, &a1, &a0); return r_; }
__FN uint64x2_t vaddl_high_u32(uint32x4_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea00000L, &r_, &a1, &a0); return r_; }
__FN uint32x4_t vaddl_high_u16(uint16x8_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e600000L, &r_, &a1, &a0); return r_; }
__FN int16x8_t vaddl_high_s8(int8x16_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e200000L, &r_, &a1, &a0); return r_; }
__FN int64x2_t vaddl_high_s32(int32x4_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea00000L, &r_, &a1, &a0); return r_; }
__FN int32x4_t vaddl_high_s16(int16x8_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e600000L, &r_, &a1, &a0); return r_; }
__FN uint16x8_t vaddw_high_u8(uint16x8_t a0, uint8x16_t a1) { uint16x8_t r_; __builtin_ftl_n2(0x6e201000L, &r_, &a0, &a1); return r_; }
__FN uint64x2_t vaddw_high_u32(uint64x2_t a0, uint32x4_t a1) { uint64x2_t r_; __builtin_ftl_n2(0x6ea01000L, &r_, &a0, &a1); return r_; }
__FN uint32x4_t vaddw_high_u16(uint32x4_t a0, uint16x8_t a1) { uint32x4_t r_; __builtin_ftl_n2(0x6e601000L, &r_, &a0, &a1); return r_; }
__FN int16x8_t vaddw_high_s8(int16x8_t a0, int8x16_t a1) { int16x8_t r_; __builtin_ftl_n2(0x4e201000L, &r_, &a0, &a1); return r_; }
__FN int64x2_t vaddw_high_s32(int64x2_t a0, int32x4_t a1) { int64x2_t r_; __builtin_ftl_n2(0x4ea01000L, &r_, &a0, &a1); return r_; }
__FN int32x4_t vaddw_high_s16(int32x4_t a0, int16x8_t a1) { int32x4_t r_; __builtin_ftl_n2(0x4e601000L, &r_, &a0, &a1); return r_; }
__FN uint16x8_t vmlal_high_u8(uint16x8_t a0, uint8x16_t a1, uint8x16_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e208000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vmlal_high_u32(uint64x2_t a0, uint32x4_t a1, uint32x4_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x16ea08000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vmlal_high_u16(uint32x4_t a0, uint16x8_t a1, uint16x8_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e608000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vmlal_high_s8(int16x8_t a0, int8x16_t a1, int8x16_t a2) { int16x8_t r_; __builtin_ftl_n3(0x14e208000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vmlal_high_s32(int64x2_t a0, int32x4_t a1, int32x4_t a2) { int64x2_t r_; __builtin_ftl_n3(0x14ea08000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vmlal_high_s16(int32x4_t a0, int16x8_t a1, int16x8_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e608000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vmlsl_high_u8(uint16x8_t a0, uint8x16_t a1, uint8x16_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e20a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vmlsl_high_u32(uint64x2_t a0, uint32x4_t a1, uint32x4_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x16ea0a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vmlsl_high_u16(uint32x4_t a0, uint16x8_t a1, uint16x8_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e60a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vmlsl_high_s8(int16x8_t a0, int8x16_t a1, int8x16_t a2) { int16x8_t r_; __builtin_ftl_n3(0x14e20a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vmlsl_high_s32(int64x2_t a0, int32x4_t a1, int32x4_t a2) { int64x2_t r_; __builtin_ftl_n3(0x14ea0a000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vmlsl_high_s16(int32x4_t a0, int16x8_t a1, int16x8_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e60a000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vabal_u8(uint16x8_t a0, uint8x8_t a1, uint8x8_t a2) { uint16x8_t r_; __builtin_ftl_n3(0xd2e205000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vabal_u32(uint64x2_t a0, uint32x2_t a1, uint32x2_t a2) { uint64x2_t r_; __builtin_ftl_n3(0xd2ea05000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vabal_u16(uint32x4_t a0, uint16x4_t a1, uint16x4_t a2) { uint32x4_t r_; __builtin_ftl_n3(0xd2e605000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vabal_s8(int16x8_t a0, int8x8_t a1, int8x8_t a2) { int16x8_t r_; __builtin_ftl_n3(0xd0e205000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vabal_s32(int64x2_t a0, int32x2_t a1, int32x2_t a2) { int64x2_t r_; __builtin_ftl_n3(0xd0ea05000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vabal_s16(int32x4_t a0, int16x4_t a1, int16x4_t a2) { int32x4_t r_; __builtin_ftl_n3(0xd0e605000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint16x8_t vabal_high_u8(uint16x8_t a0, uint8x16_t a1, uint8x16_t a2) { uint16x8_t r_; __builtin_ftl_n3(0x16e205000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint64x2_t vabal_high_u32(uint64x2_t a0, uint32x4_t a1, uint32x4_t a2) { uint64x2_t r_; __builtin_ftl_n3(0x16ea05000L, &r_, &a0, &a1, &a2); return r_; }
__FN uint32x4_t vabal_high_u16(uint32x4_t a0, uint16x8_t a1, uint16x8_t a2) { uint32x4_t r_; __builtin_ftl_n3(0x16e605000L, &r_, &a0, &a1, &a2); return r_; }
__FN int16x8_t vabal_high_s8(int16x8_t a0, int8x16_t a1, int8x16_t a2) { int16x8_t r_; __builtin_ftl_n3(0x14e205000L, &r_, &a0, &a1, &a2); return r_; }
__FN int64x2_t vabal_high_s32(int64x2_t a0, int32x4_t a1, int32x4_t a2) { int64x2_t r_; __builtin_ftl_n3(0x14ea05000L, &r_, &a0, &a1, &a2); return r_; }
__FN int32x4_t vabal_high_s16(int32x4_t a0, int16x8_t a1, int16x8_t a2) { int32x4_t r_; __builtin_ftl_n3(0x14e605000L, &r_, &a0, &a1, &a2); return r_; }
#define vcvtq_n_f16_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); float16x8_t __r_; __builtin_ftl_n1((0x6f20e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_f16_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); float16x8_t __r_; __builtin_ftl_n1((0x4f20e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f16_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); float16x4_t __r_; __builtin_ftl_n1((0x222f20e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f16_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); float16x4_t __r_; __builtin_ftl_n1((0x220f20e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_s16_f16(p0, p1) __extension__ ({ float16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4f20fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_s16_f16(p0, p1) __extension__ ({ float16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220f20fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_u16_f16(p0, p1) __extension__ ({ float16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x6f20fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_u16_f16(p0, p1) __extension__ ({ float16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x222f20fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_f32_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); float32x4_t __r_; __builtin_ftl_n1((0x6f40e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_f32_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); float32x4_t __r_; __builtin_ftl_n1((0x4f40e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f32_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); float32x2_t __r_; __builtin_ftl_n1((0x222f40e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f32_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); float32x2_t __r_; __builtin_ftl_n1((0x220f40e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_s32_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4f40fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_s32_f32(p0, p1) __extension__ ({ float32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220f40fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_u32_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x6f40fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_u32_f32(p0, p1) __extension__ ({ float32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x222f40fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_p8(p0, p1) __extension__ ({ poly8x8_t __a0 = (p0); poly8x8_t __r_; __builtin_ftl_n1((0x220e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_p16(p0, p1) __extension__ ({ poly16x4_t __a0 = (p0); poly16x4_t __r_; __builtin_ftl_n1((0x220e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_p8(p0, p1) __extension__ ({ poly8x8_t __a0 = (p0); poly8x16_t __r_; __builtin_ftl_n1((0x24e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_p16(p0, p1) __extension__ ({ poly16x4_t __a0 = (p0); poly16x8_t __r_; __builtin_ftl_n1((0x24e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x24e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x24e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x24e080400L + 0L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x24e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x24e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_f32(p0, p1) __extension__ ({ float32x2_t __a0 = (p0); float32x4_t __r_; __builtin_ftl_n1((0x24e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_f16(p0, p1) __extension__ ({ float16x4_t __a0 = (p0); float16x8_t __r_; __builtin_ftl_n1((0x24e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x24e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x24e080400L + 0L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x24e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x220e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x220e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x220e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x220e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_f32(p0, p1) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __r_; __builtin_ftl_n1((0x220e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_f16(p0, p1) __extension__ ({ float16x4_t __a0 = (p0); float16x4_t __r_; __builtin_ftl_n1((0x220e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_lane_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vget_lane_p8(p0, p1) __extension__ ({ poly8x8_t __a0 = (p0); (poly8_t)__builtin_ftl_nr((0x20e013c00L + 131072L * (p1)), &__a0); })
#define vget_lane_p16(p0, p1) __extension__ ({ poly16x4_t __a0 = (p0); (poly16_t)__builtin_ftl_nr((0x20e023c00L + 262144L * (p1)), &__a0); })
#define vgetq_lane_p8(p0, p1) __extension__ ({ poly8x16_t __a0 = (p0); (poly8_t)__builtin_ftl_nr((0xe013c00L + 131072L * (p1)), &__a0); })
#define vgetq_lane_p16(p0, p1) __extension__ ({ poly16x8_t __a0 = (p0); (poly16_t)__builtin_ftl_nr((0xe023c00L + 262144L * (p1)), &__a0); })
#define vgetq_lane_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); (uint8_t)__builtin_ftl_nr((0xe013c00L + 131072L * (p1)), &__a0); })
#define vgetq_lane_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); (uint16_t)__builtin_ftl_nr((0xe023c00L + 262144L * (p1)), &__a0); })
#define vgetq_lane_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); (int8_t)__builtin_ftl_nr((0xe012c00L + 131072L * (p1)), &__a0); })
#define vgetq_lane_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); (float32_t)__builtin_ftl_nf((0x405e040400L + 524288L * (p1)), &__a0); })
#define vgetq_lane_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); (int16_t)__builtin_ftl_nr((0xe022c00L + 262144L * (p1)), &__a0); })
#define vget_lane_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); (uint8_t)__builtin_ftl_nr((0x20e013c00L + 131072L * (p1)), &__a0); })
#define vget_lane_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); (uint64_t)__builtin_ftl_nr((0x29e660000L + 0L * (p1)), &__a0); })
#define vget_lane_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); (uint16_t)__builtin_ftl_nr((0x20e023c00L + 262144L * (p1)), &__a0); })
#define vget_lane_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); (int8_t)__builtin_ftl_nr((0x20e012c00L + 131072L * (p1)), &__a0); })
#define vget_lane_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); (int64_t)__builtin_ftl_nr((0x29e660000L + 0L * (p1)), &__a0); })
#define vget_lane_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); (int16_t)__builtin_ftl_nr((0x20e022c00L + 262144L * (p1)), &__a0); })
#define vmlaq_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x2_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x96f800000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlaq_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x94f801000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlaq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x96f800000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x2f2f800000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x2f0f801000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f2f800000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x2_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x96f804000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x94f805000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x96f804000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x2f2f804000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x2f0f805000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f2f804000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmulq_lane_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x44f808000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulq_lane_f32(p0, p1, p2) __extension__ ({ float32x4_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_n2((0x44f809000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulq_lane_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x44f808000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmul_lane_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x260f808000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmul_lane_f32(p0, p1, p2) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_n2((0x260f809000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmul_lane_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x260f808000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmull_lane_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x62f80a000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmull_lane_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x60f80a000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqdmlal_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0xd0f803000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlsl_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0xd0f807000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmull_lane_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x60f80b000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x202f209c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrn_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x202f409c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrn_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x202f109c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrn_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x200f209c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrn_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x200f409c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrn_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x200f109c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrun_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x202f208c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrun_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x202f408c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqrshrun_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x202f108c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x6f087400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x6f207400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x6f407400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x6f107400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x4f087400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4f207400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4f407400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlq_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4f107400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x222f087400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x222f207400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x227f407400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x222f107400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x220f087400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220f207400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __r_; __builtin_ftl_n1((0x225f407400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshl_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220f107400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshluq_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x6f086400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshluq_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x6f206400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshluq_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x6f406400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshluq_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x6f106400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlu_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x222f086400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlu_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x222f206400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlu_n_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x227f406400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshlu_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x222f106400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x202f209400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x202f409400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x202f109400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x200f209400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x200f409400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrn_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x200f109400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrun_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x202f208400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrun_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x202f408400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vqshrun_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x202f108400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x6f102400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x6f402400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x6f802400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x6f202400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x4f102400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4f402400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4f802400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrq_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4f202400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x222f102400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x222f402400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x227f802400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x222f202400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x220f102400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220f402400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __r_; __builtin_ftl_n1((0x225f802400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshr_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220f202400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x200f208c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x200f408c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x200f108c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x200f208c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x200f408c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrshrn_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x200f108c00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vrsraq_n_u8(p0, p1, p2) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x16f103400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x16f403400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x16f803400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_u16(p0, p1, p2) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x16f203400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_s8(p0, p1, p2) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x14f103400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x14f403400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_s64(p0, p1, p2) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x14f803400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsraq_n_s16(p0, p1, p2) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x14f203400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_u8(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_n2((0x272f103400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x272f403400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_u64(p0, p1, p2) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_n2((0x277f803400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_u16(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_n2((0x272f203400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_s8(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_n2((0x270f103400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x270f403400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_s64(p0, p1, p2) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_n2((0x275f803400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrsra_n_s16(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_n2((0x270f203400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshlq_n_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x4f085400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x4f205400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x4f405400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x4f105400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x4f085400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4f205400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4f405400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshlq_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4f105400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x220f085400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x220f205400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x225f405400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x220f105400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x220f085400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220f205400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __r_; __builtin_ftl_n1((0x225f405400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshl_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220f105400L + 65536L * (p1)), &__r_, &__a0); __r_; })
#define vshll_n_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1(((0x22f08a400L + 65536L * (p1)) + ((p1) == 8) * (0x2e213800L - 0x2f10a400L)), &__r_, &__a0); __r_; })
#define vshll_n_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1(((0x22f20a400L + 65536L * (p1)) + ((p1) == 32) * (0x2ea13800L - 0x2f40a400L)), &__r_, &__a0); __r_; })
#define vshll_n_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1(((0x22f10a400L + 65536L * (p1)) + ((p1) == 16) * (0x2e613800L - 0x2f20a400L)), &__r_, &__a0); __r_; })
#define vshll_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1(((0x20f08a400L + 65536L * (p1)) + ((p1) == 8) * (0x2e213800L - 0xf10a400L)), &__r_, &__a0); __r_; })
#define vshll_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1(((0x20f20a400L + 65536L * (p1)) + ((p1) == 32) * (0x2ea13800L - 0xf40a400L)), &__r_, &__a0); __r_; })
#define vshll_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1(((0x20f10a400L + 65536L * (p1)) + ((p1) == 16) * (0x2e613800L - 0xf20a400L)), &__r_, &__a0); __r_; })
#define vshrq_n_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x6f100400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x6f400400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x6f800400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x6f200400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x4f100400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4f400400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4f800400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrq_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4f200400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x222f100400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_u32(p0, p1) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x222f400400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x227f800400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x222f200400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x220f100400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_s32(p0, p1) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x220f400400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __r_; __builtin_ftl_n1((0x225f800400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshr_n_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x220f200400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x200f208400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x200f408400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x200f108400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x200f208400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x200f408400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vshrn_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x200f108400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vsli_n_p8(p0, p1, p2) __extension__ ({ poly8x8_t __a0 = (p0); poly8x8_t __a1 = (p1); poly8x8_t __r_; __builtin_ftl_n2((0x272f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_p16(p0, p1, p2) __extension__ ({ poly16x4_t __a0 = (p0); poly16x4_t __a1 = (p1); poly16x4_t __r_; __builtin_ftl_n2((0x272f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_p8(p0, p1, p2) __extension__ ({ poly8x16_t __a0 = (p0); poly8x16_t __a1 = (p1); poly8x16_t __r_; __builtin_ftl_n2((0x16f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_p16(p0, p1, p2) __extension__ ({ poly16x8_t __a0 = (p0); poly16x8_t __a1 = (p1); poly16x8_t __r_; __builtin_ftl_n2((0x16f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_u8(p0, p1, p2) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x16f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x16f205400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x16f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_u16(p0, p1, p2) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x16f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_s8(p0, p1, p2) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x16f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x16f205400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_s64(p0, p1, p2) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x16f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_s16(p0, p1, p2) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x16f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_u8(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_n2((0x272f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x272f205400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_u64(p0, p1, p2) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_n2((0x277f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_u16(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_n2((0x272f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_s8(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_n2((0x272f085400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x272f205400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_s64(p0, p1, p2) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_n2((0x277f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_s16(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_n2((0x272f105400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_u8(p0, p1, p2) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x16f101400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x16f401400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x16f801400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_u16(p0, p1, p2) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x16f201400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_s8(p0, p1, p2) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x14f101400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x14f401400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_s64(p0, p1, p2) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x14f801400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsraq_n_s16(p0, p1, p2) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x14f201400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_u8(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_n2((0x272f101400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x272f401400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_u64(p0, p1, p2) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_n2((0x277f801400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_u16(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_n2((0x272f201400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_s8(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_n2((0x270f101400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x270f401400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_s64(p0, p1, p2) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_n2((0x275f801400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsra_n_s16(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_n2((0x270f201400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_p8(p0, p1, p2) __extension__ ({ poly8x8_t __a0 = (p0); poly8x8_t __a1 = (p1); poly8x8_t __r_; __builtin_ftl_n2((0x272f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_p16(p0, p1, p2) __extension__ ({ poly16x4_t __a0 = (p0); poly16x4_t __a1 = (p1); poly16x4_t __r_; __builtin_ftl_n2((0x272f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_p8(p0, p1, p2) __extension__ ({ poly8x16_t __a0 = (p0); poly8x16_t __a1 = (p1); poly8x16_t __r_; __builtin_ftl_n2((0x16f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_p16(p0, p1, p2) __extension__ ({ poly16x8_t __a0 = (p0); poly16x8_t __a1 = (p1); poly16x8_t __r_; __builtin_ftl_n2((0x16f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_u8(p0, p1, p2) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x16f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x16f404400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x16f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_u16(p0, p1, p2) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x16f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_s8(p0, p1, p2) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x16f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x16f404400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_s64(p0, p1, p2) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x16f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_s16(p0, p1, p2) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x16f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_u8(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_n2((0x272f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x272f404400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_u64(p0, p1, p2) __extension__ ({ uint64x1_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_n2((0x277f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_u16(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_n2((0x272f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_s8(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_n2((0x272f104400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x272f404400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_s64(p0, p1, p2) __extension__ ({ int64x1_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_n2((0x277f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_s16(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_n2((0x272f204400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrdmlahq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x96f80d000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlah_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f2f80d000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlshq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x96f80f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlsh_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f2f80f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmulhq_lane_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x44f80c000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqdmulh_lane_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x260f80c000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrdmulhq_lane_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x44f80d000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrdmulh_lane_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x260f80d000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vdotq_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x16f80e000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdotq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x14f80e000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdot_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x16_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x272f80e000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdot_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int8x8_t __a1 = (p1); int8x16_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x270f80e000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsudotq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int8x16_t __a1 = (p1); uint8x16_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x14f00f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsudot_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int8x8_t __a1 = (p1); uint8x16_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x270f00f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vusdotq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); uint8x16_t __a1 = (p1); int8x16_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x14f80f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vusdot_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); uint8x8_t __a1 = (p1); int8x16_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x270f80f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vcvtq_n_f64_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); float64x2_t __r_; __builtin_ftl_n1((0x6f80e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_f64_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); float64x2_t __r_; __builtin_ftl_n1((0x4f80e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f64_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); float64x1_t __r_; __builtin_ftl_n1((0x227f80e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_f64_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); float64x1_t __r_; __builtin_ftl_n1((0x225f80e400L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_s64_f64(p0, p1) __extension__ ({ float64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4f80fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_s64_f64(p0, p1) __extension__ ({ float64x1_t __a0 = (p0); int64x1_t __r_; __builtin_ftl_n1((0x225f80fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvtq_n_u64_f64(p0, p1) __extension__ ({ float64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x6f80fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vcvt_n_u64_f64(p0, p1) __extension__ ({ float64x1_t __a0 = (p0); uint64x1_t __r_; __builtin_ftl_n1((0x227f80fc00L + -65536L * (p1)), &__r_, &__a0); __r_; })
#define vdupb_lane_p8(p0, p1) __extension__ ({ poly8x8_t __a0 = (p0); (poly8_t)__builtin_ftl_nr((0x20e013c00L + 131072L * (p1)), &__a0); })
#define vduph_lane_p16(p0, p1) __extension__ ({ poly16x4_t __a0 = (p0); (poly16_t)__builtin_ftl_nr((0x20e023c00L + 262144L * (p1)), &__a0); })
#define vdupb_lane_u8(p0, p1) __extension__ ({ uint8x8_t __a0 = (p0); (uint8_t)__builtin_ftl_nr((0x20e013c00L + 131072L * (p1)), &__a0); })
#define vdupd_lane_u64(p0, p1) __extension__ ({ uint64x1_t __a0 = (p0); (uint64_t)__builtin_ftl_nr((0x29e660000L + 0L * (p1)), &__a0); })
#define vduph_lane_u16(p0, p1) __extension__ ({ uint16x4_t __a0 = (p0); (uint16_t)__builtin_ftl_nr((0x20e023c00L + 262144L * (p1)), &__a0); })
#define vdupb_lane_s8(p0, p1) __extension__ ({ int8x8_t __a0 = (p0); (int8_t)__builtin_ftl_nr((0x20e012c00L + 131072L * (p1)), &__a0); })
#define vdupd_lane_s64(p0, p1) __extension__ ({ int64x1_t __a0 = (p0); (int64_t)__builtin_ftl_nr((0x29e660000L + 0L * (p1)), &__a0); })
#define vduph_lane_s16(p0, p1) __extension__ ({ int16x4_t __a0 = (p0); (int16_t)__builtin_ftl_nr((0x20e022c00L + 262144L * (p1)), &__a0); })
#define vdupq_lane_p64(p0, p1) __extension__ ({ poly64x1_t __a0 = (p0); poly64x2_t __r_; __builtin_ftl_n1((0x24e080400L + 0L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_lane_f64(p0, p1) __extension__ ({ float64x1_t __a0 = (p0); float64x2_t __r_; __builtin_ftl_n1((0x24e080400L + 0L * (p1)), &__r_, &__a0); __r_; })
#define vdupb_laneq_p8(p0, p1) __extension__ ({ poly8x16_t __a0 = (p0); (poly8_t)__builtin_ftl_nr((0xe013c00L + 131072L * (p1)), &__a0); })
#define vduph_laneq_p16(p0, p1) __extension__ ({ poly16x8_t __a0 = (p0); (poly16_t)__builtin_ftl_nr((0xe023c00L + 262144L * (p1)), &__a0); })
#define vdupb_laneq_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); (uint8_t)__builtin_ftl_nr((0xe013c00L + 131072L * (p1)), &__a0); })
#define vduph_laneq_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); (uint16_t)__builtin_ftl_nr((0xe023c00L + 262144L * (p1)), &__a0); })
#define vdupb_laneq_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); (int8_t)__builtin_ftl_nr((0xe012c00L + 131072L * (p1)), &__a0); })
#define vdups_laneq_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); (float32_t)__builtin_ftl_nf((0x405e040400L + 524288L * (p1)), &__a0); })
#define vduph_laneq_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); (int16_t)__builtin_ftl_nr((0xe022c00L + 262144L * (p1)), &__a0); })
#define vdup_laneq_p8(p0, p1) __extension__ ({ poly8x16_t __a0 = (p0); poly8x8_t __r_; __builtin_ftl_n1((0x200e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_p16(p0, p1) __extension__ ({ poly16x8_t __a0 = (p0); poly16x4_t __r_; __builtin_ftl_n1((0x200e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_p8(p0, p1) __extension__ ({ poly8x16_t __a0 = (p0); poly8x16_t __r_; __builtin_ftl_n1((0x4e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_p64(p0, p1) __extension__ ({ poly64x2_t __a0 = (p0); poly64x2_t __r_; __builtin_ftl_n1((0x4e080400L + 1048576L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_p16(p0, p1) __extension__ ({ poly16x8_t __a0 = (p0); poly16x8_t __r_; __builtin_ftl_n1((0x4e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x16_t __r_; __builtin_ftl_n1((0x4e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1((0x4e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_u64(p0, p1) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1((0x4e080400L + 1048576L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1((0x4e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x16_t __r_; __builtin_ftl_n1((0x4e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_f64(p0, p1) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __r_; __builtin_ftl_n1((0x4e080400L + 1048576L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __r_; __builtin_ftl_n1((0x4e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_f16(p0, p1) __extension__ ({ float16x8_t __a0 = (p0); float16x8_t __r_; __builtin_ftl_n1((0x4e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1((0x4e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_s64(p0, p1) __extension__ ({ int64x2_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1((0x4e080400L + 1048576L * (p1)), &__r_, &__a0); __r_; })
#define vdupq_laneq_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1((0x4e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint8x8_t __r_; __builtin_ftl_n1((0x200e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint32x2_t __r_; __builtin_ftl_n1((0x200e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint16x4_t __r_; __builtin_ftl_n1((0x200e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int8x8_t __r_; __builtin_ftl_n1((0x200e010400L + 131072L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_f32(p0, p1) __extension__ ({ float32x4_t __a0 = (p0); float32x2_t __r_; __builtin_ftl_n1((0x200e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_f16(p0, p1) __extension__ ({ float16x8_t __a0 = (p0); float16x4_t __r_; __builtin_ftl_n1((0x200e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __r_; __builtin_ftl_n1((0x200e040400L + 524288L * (p1)), &__r_, &__a0); __r_; })
#define vdup_laneq_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int16x4_t __r_; __builtin_ftl_n1((0x200e020400L + 262144L * (p1)), &__r_, &__a0); __r_; })
#define vfmaq_lane_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x1_t __a2 = (p2); float64x2_t __r_; __builtin_ftl_n3((0x94fc01000L + 0L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmaq_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x94f801000L + ((p3) >> 0 & 1) * 0x200000L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfma_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x2f0f801000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmaq_laneq_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __a2 = (p2); float64x2_t __r_; __builtin_ftl_n3((0x14fc01000L + 2048L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmaq_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x14f801000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfma_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x270f801000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmsq_lane_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x1_t __a2 = (p2); float64x2_t __r_; __builtin_ftl_n3((0x94fc05000L + 0L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmsq_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x94f805000L + ((p3) >> 0 & 1) * 0x200000L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfms_lane_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x2f0f805000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmsq_laneq_f64(p0, p1, p2, p3) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __a2 = (p2); float64x2_t __r_; __builtin_ftl_n3((0x14fc05000L + 2048L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfmsq_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x14f805000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vfms_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x270f805000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vget_lane_p64(p0, p1) __extension__ ({ poly64x1_t __a0 = (p0); (poly64_t)__builtin_ftl_nr((0x29e660000L + 0L * (p1)), &__a0); })
#define vmlaq_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x16f800000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlaq_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x14f801000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlaq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x16f800000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x272f800000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x270f801000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmla_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x272f800000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_high_lane_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x2_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x96f802000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_high_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x94f802000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_high_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x16f802000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_high_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x14f802000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x4_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x52f802000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x50f802000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x16f804000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __a2 = (p2); float32x4_t __r_; __builtin_ftl_n3((0x14f805000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x16f804000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x272f804000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_laneq_f32(p0, p1, p2, p3) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __a2 = (p2); float32x2_t __r_; __builtin_ftl_n3((0x270f805000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmls_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x272f804000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_high_lane_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x2_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x96f806000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_high_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x94f806000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_high_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x16f806000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_high_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x14f806000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_laneq_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x4_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0x52f806000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x50f806000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmul_lane_f64(p0, p1, p2) __extension__ ({ float64x1_t __a0 = (p0); float64x1_t __a1 = (p1); float64x1_t __r_; __builtin_ftl_n2((0x261e600800L + 0L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulq_lane_f64(p0, p1, p2) __extension__ ({ float64x2_t __a0 = (p0); float64x1_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_n2((0x44fc09000L + 0L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulq_laneq_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x4f808000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmulq_laneq_f64(p0, p1, p2) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_n2((0x4fc09000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulq_laneq_f32(p0, p1, p2) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_n2((0x4f809000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmulq_laneq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x4f808000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmul_laneq_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_n2((0x220f808000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmul_laneq_f32(p0, p1, p2) __extension__ ({ float32x2_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_n2((0x220f809000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmul_laneq_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x220f808000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmull_high_lane_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x46f80a000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmull_high_lane_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x44f80a000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmull_high_laneq_u32(p0, p1, p2) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x6f80a000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmull_high_laneq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x4f80a000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmull_laneq_u32(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint32x4_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0x22f80a000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmull_laneq_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x20f80a000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmulxq_lane_f64(p0, p1, p2) __extension__ ({ float64x2_t __a0 = (p0); float64x1_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_n2((0x46fc09000L + 0L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulxq_lane_f32(p0, p1, p2) __extension__ ({ float32x4_t __a0 = (p0); float32x2_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_n2((0x46f809000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulx_lane_f32(p0, p1, p2) __extension__ ({ float32x2_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_n2((0x262f809000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulxq_laneq_f64(p0, p1, p2) __extension__ ({ float64x2_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_n2((0x6fc09000L + 2048L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vmulxq_laneq_f32(p0, p1, p2) __extension__ ({ float32x4_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_n2((0x6f809000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vmulx_laneq_f32(p0, p1, p2) __extension__ ({ float32x2_t __a0 = (p0); float32x4_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_n2((0x222f809000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqdmlal_high_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x94f803000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlal_high_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x14f803000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlal_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x50f803000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlsl_high_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x94f807000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlsl_high_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x14f807000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmlsl_laneq_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0x50f807000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqdmulhq_laneq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x4f80c000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqdmulh_laneq_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x220f80c000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqdmull_high_lane_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x44f80b000L + 2097152L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqdmull_high_laneq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x4f80b000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqdmull_laneq_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_n2((0x20f80b000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqrdmulhq_laneq_s32(p0, p1, p2) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x4f80d000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqrdmulh_laneq_s32(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int32x4_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_n2((0x220f80d000L + ((p2) >> 0 & 1) * 0x200000L + ((p2) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_u32(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x36f209c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_u64(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x36f409c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_u16(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x36f109c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x34f209c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x34f409c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrn_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x34f109c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrun_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x36f208c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrun_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x36f408c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqrshrun_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x36f108c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_u32(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x36f209400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_u64(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x36f409400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_u16(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x36f109400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x34f209400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x34f409400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrn_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x34f109400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrun_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x36f208400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrun_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x36f408400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vqshrun_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x36f108400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_u32(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x34f208c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_u64(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x34f408c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_u16(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x34f108c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x34f208c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x34f408c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vrshrn_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x34f108c00L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshll_high_n_u8(p0, p1) __extension__ ({ uint8x16_t __a0 = (p0); uint16x8_t __r_; __builtin_ftl_n1(((0x6f08a400L + 65536L * (p1)) + ((p1) == 8) * (0x6e213800L - 0x6f10a400L)), &__r_, &__a0); __r_; })
#define vshll_high_n_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); uint64x2_t __r_; __builtin_ftl_n1(((0x6f20a400L + 65536L * (p1)) + ((p1) == 32) * (0x6ea13800L - 0x6f40a400L)), &__r_, &__a0); __r_; })
#define vshll_high_n_u16(p0, p1) __extension__ ({ uint16x8_t __a0 = (p0); uint32x4_t __r_; __builtin_ftl_n1(((0x6f10a400L + 65536L * (p1)) + ((p1) == 16) * (0x6e613800L - 0x6f20a400L)), &__r_, &__a0); __r_; })
#define vshll_high_n_s8(p0, p1) __extension__ ({ int8x16_t __a0 = (p0); int16x8_t __r_; __builtin_ftl_n1(((0x4f08a400L + 65536L * (p1)) + ((p1) == 8) * (0x6e213800L - 0x4f10a400L)), &__r_, &__a0); __r_; })
#define vshll_high_n_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); int64x2_t __r_; __builtin_ftl_n1(((0x4f20a400L + 65536L * (p1)) + ((p1) == 32) * (0x6ea13800L - 0x4f40a400L)), &__r_, &__a0); __r_; })
#define vshll_high_n_s16(p0, p1) __extension__ ({ int16x8_t __a0 = (p0); int32x4_t __r_; __builtin_ftl_n1(((0x4f10a400L + 65536L * (p1)) + ((p1) == 16) * (0x6e613800L - 0x4f20a400L)), &__r_, &__a0); __r_; })
#define vshrn_high_n_u32(p0, p1, p2) __extension__ ({ uint16x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_n2((0x34f208400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshrn_high_n_u64(p0, p1, p2) __extension__ ({ uint32x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_n2((0x34f408400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshrn_high_n_u16(p0, p1, p2) __extension__ ({ uint8x8_t __a0 = (p0); uint16x8_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_n2((0x34f108400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshrn_high_n_s32(p0, p1, p2) __extension__ ({ int16x4_t __a0 = (p0); int32x4_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_n2((0x34f208400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshrn_high_n_s64(p0, p1, p2) __extension__ ({ int32x2_t __a0 = (p0); int64x2_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_n2((0x34f408400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vshrn_high_n_s16(p0, p1, p2) __extension__ ({ int8x8_t __a0 = (p0); int16x8_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_n2((0x34f108400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsli_n_p64(p0, p1, p2) __extension__ ({ poly64x1_t __a0 = (p0); poly64x1_t __a1 = (p1); poly64x1_t __r_; __builtin_ftl_n2((0x277f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsliq_n_p64(p0, p1, p2) __extension__ ({ poly64x2_t __a0 = (p0); poly64x2_t __a1 = (p1); poly64x2_t __r_; __builtin_ftl_n2((0x16f405400L + 65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsri_n_p64(p0, p1, p2) __extension__ ({ poly64x1_t __a0 = (p0); poly64x1_t __a1 = (p1); poly64x1_t __r_; __builtin_ftl_n2((0x277f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsriq_n_p64(p0, p1, p2) __extension__ ({ poly64x2_t __a0 = (p0); poly64x2_t __a1 = (p1); poly64x2_t __r_; __builtin_ftl_n2((0x16f804400L + -65536L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vxarq_u64(p0, p1, p2) __extension__ ({ uint64x2_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_n2((0xce800000L + 1024L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vsm3tt1aq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x1ce408000L + 4096L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsm3tt1bq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x1ce408400L + 4096L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsm3tt2aq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x1ce408800L + 4096L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsm3tt2bq_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x1ce408c00L + 4096L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlahq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x16f80d000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlah_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x272f80d000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlshq_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x16f80f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vqrdmlsh_laneq_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x4_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x272f80f000L + ((p3) >> 0 & 1) * 0x200000L + ((p3) >> 1 & 1) * 0x800L), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdotq_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x4_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x8_t __a2 = (p2); uint32x4_t __r_; __builtin_ftl_n3((0x96f80e000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdotq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int8x16_t __a1 = (p1); int8x8_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x94f80e000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdot_lane_u32(p0, p1, p2, p3) __extension__ ({ uint32x2_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __a2 = (p2); uint32x2_t __r_; __builtin_ftl_n3((0x2f2f80e000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vdot_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f0f80e000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsudotq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); int8x16_t __a1 = (p1); uint8x8_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x94f00f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vsudot_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); int8x8_t __a1 = (p1); uint8x8_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f0f00f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vusdotq_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x4_t __a0 = (p0); uint8x16_t __a1 = (p1); int8x8_t __a2 = (p2); int32x4_t __r_; __builtin_ftl_n3((0x94f80f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vusdot_lane_s32(p0, p1, p2, p3) __extension__ ({ int32x2_t __a0 = (p0); uint8x8_t __a1 = (p1); int8x8_t __a2 = (p2); int32x2_t __r_; __builtin_ftl_n3((0x2f0f80f000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_lane_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0xd2f802000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlal_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0xd0f802000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_lane_u32(p0, p1, p2, p3) __extension__ ({ uint64x2_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __a2 = (p2); uint64x2_t __r_; __builtin_ftl_n3((0xd2f806000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmlsl_lane_s32(p0, p1, p2, p3) __extension__ ({ int64x2_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __a2 = (p2); int64x2_t __r_; __builtin_ftl_n3((0xd0f806000L + 2097152L * (p3)), &__r_, &__a0, &__a1, &__a2); __r_; })
#define vmulx_lane_f64(p0, p1, p2) __extension__ ({ float64x1_t __a0 = (p0); float64x1_t __a1 = (p1); float64x1_t __r_; __builtin_ftl_n2((0x265e60dc00L + 0L * (p2)), &__r_, &__a0, &__a1); __r_; })
#define vset_lane_p8(p0, p1, p2) __extension__ ({ poly8_t __a0 = (p0); poly8x8_t __a1 = (p1); poly8x8_t __r_; __builtin_ftl_ng((0x234e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_p16(p0, p1, p2) __extension__ ({ poly16_t __a0 = (p0); poly16x4_t __a1 = (p1); poly16x4_t __r_; __builtin_ftl_ng((0x234e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_p8(p0, p1, p2) __extension__ ({ poly8_t __a0 = (p0); poly8x16_t __a1 = (p1); poly8x16_t __r_; __builtin_ftl_ng((0x14e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_p16(p0, p1, p2) __extension__ ({ poly16_t __a0 = (p0); poly16x8_t __a1 = (p1); poly16x8_t __r_; __builtin_ftl_ng((0x14e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_u8(p0, p1, p2) __extension__ ({ uint8_t __a0 = (p0); uint8x16_t __a1 = (p1); uint8x16_t __r_; __builtin_ftl_ng((0x14e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_u32(p0, p1, p2) __extension__ ({ uint32_t __a0 = (p0); uint32x4_t __a1 = (p1); uint32x4_t __r_; __builtin_ftl_ng((0x14e041c00L + 524288L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_u64(p0, p1, p2) __extension__ ({ uint64_t __a0 = (p0); uint64x2_t __a1 = (p1); uint64x2_t __r_; __builtin_ftl_ng((0x14e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_u16(p0, p1, p2) __extension__ ({ uint16_t __a0 = (p0); uint16x8_t __a1 = (p1); uint16x8_t __r_; __builtin_ftl_ng((0x14e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_s8(p0, p1, p2) __extension__ ({ int8_t __a0 = (p0); int8x16_t __a1 = (p1); int8x16_t __r_; __builtin_ftl_ng((0x14e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_f32(p0, p1, p2) __extension__ ({ float32_t __a0 = (p0); float32x4_t __a1 = (p1); float32x4_t __r_; __builtin_ftl_nh((0x416e040400L + 524288L * (p2)), &__r_, &__a1, __a0); __r_; })
#define vsetq_lane_s32(p0, p1, p2) __extension__ ({ int32_t __a0 = (p0); int32x4_t __a1 = (p1); int32x4_t __r_; __builtin_ftl_ng((0x14e041c00L + 524288L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_s64(p0, p1, p2) __extension__ ({ int64_t __a0 = (p0); int64x2_t __a1 = (p1); int64x2_t __r_; __builtin_ftl_ng((0x14e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_s16(p0, p1, p2) __extension__ ({ int16_t __a0 = (p0); int16x8_t __a1 = (p1); int16x8_t __r_; __builtin_ftl_ng((0x14e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_u8(p0, p1, p2) __extension__ ({ uint8_t __a0 = (p0); uint8x8_t __a1 = (p1); uint8x8_t __r_; __builtin_ftl_ng((0x234e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_u32(p0, p1, p2) __extension__ ({ uint32_t __a0 = (p0); uint32x2_t __a1 = (p1); uint32x2_t __r_; __builtin_ftl_ng((0x234e041c00L + 524288L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_u64(p0, p1, p2) __extension__ ({ uint64_t __a0 = (p0); uint64x1_t __a1 = (p1); uint64x1_t __r_; __builtin_ftl_ng((0x234e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_u16(p0, p1, p2) __extension__ ({ uint16_t __a0 = (p0); uint16x4_t __a1 = (p1); uint16x4_t __r_; __builtin_ftl_ng((0x234e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_s8(p0, p1, p2) __extension__ ({ int8_t __a0 = (p0); int8x8_t __a1 = (p1); int8x8_t __r_; __builtin_ftl_ng((0x234e011c00L + 131072L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_f32(p0, p1, p2) __extension__ ({ float32_t __a0 = (p0); float32x2_t __a1 = (p1); float32x2_t __r_; __builtin_ftl_nh((0x636e040400L + 524288L * (p2)), &__r_, &__a1, __a0); __r_; })
#define vset_lane_s32(p0, p1, p2) __extension__ ({ int32_t __a0 = (p0); int32x2_t __a1 = (p1); int32x2_t __r_; __builtin_ftl_ng((0x234e041c00L + 524288L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_s64(p0, p1, p2) __extension__ ({ int64_t __a0 = (p0); int64x1_t __a1 = (p1); int64x1_t __r_; __builtin_ftl_ng((0x234e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_s16(p0, p1, p2) __extension__ ({ int16_t __a0 = (p0); int16x4_t __a1 = (p1); int16x4_t __r_; __builtin_ftl_ng((0x234e021c00L + 262144L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vset_lane_p64(p0, p1, p2) __extension__ ({ poly64_t __a0 = (p0); poly64x1_t __a1 = (p1); poly64x1_t __r_; __builtin_ftl_ng((0x234e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_p64(p0, p1, p2) __extension__ ({ poly64_t __a0 = (p0); poly64x2_t __a1 = (p1); poly64x2_t __r_; __builtin_ftl_ng((0x14e081c00L + 1048576L * (p2)), &__r_, &__a1, (long)__a0); __r_; })
#define vsetq_lane_f64(p0, p1, p2) __extension__ ({ float64_t __a0 = (p0); float64x2_t __a1 = (p1); float64x2_t __r_; __builtin_ftl_nh((0x16e080400L + 1048576L * (p2)), &__r_, &__a1, __a0); __r_; })
#define vset_lane_f64(p0, p1, p2) __extension__ ({ float64_t __a0 = (p0); float64x1_t __a1 = (p1); float64x1_t __r_; __builtin_ftl_nh((0x236e080400L + 1048576L * (p2)), &__r_, &__a1, __a0); __r_; })
__FN uint32x4_t vmlaq_n_u32(uint32x4_t a0, uint32x4_t a1, uint32_t a2) { return vmlaq_u32(a0, a1, vdupq_n_u32(a2)); }
__FN uint16x8_t vmlaq_n_u16(uint16x8_t a0, uint16x8_t a1, uint16_t a2) { return vmlaq_u16(a0, a1, vdupq_n_u16(a2)); }
__FN float32x4_t vmlaq_n_f32(float32x4_t a0, float32x4_t a1, float32_t a2) { return vmlaq_f32(a0, a1, vdupq_n_f32(a2)); }
__FN int32x4_t vmlaq_n_s32(int32x4_t a0, int32x4_t a1, int32_t a2) { return vmlaq_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int16x8_t vmlaq_n_s16(int16x8_t a0, int16x8_t a1, int16_t a2) { return vmlaq_s16(a0, a1, vdupq_n_s16(a2)); }
__FN uint32x2_t vmla_n_u32(uint32x2_t a0, uint32x2_t a1, uint32_t a2) { return vmla_u32(a0, a1, vdup_n_u32(a2)); }
__FN uint16x4_t vmla_n_u16(uint16x4_t a0, uint16x4_t a1, uint16_t a2) { return vmla_u16(a0, a1, vdup_n_u16(a2)); }
__FN float32x2_t vmla_n_f32(float32x2_t a0, float32x2_t a1, float32_t a2) { return vmla_f32(a0, a1, vdup_n_f32(a2)); }
__FN int32x2_t vmla_n_s32(int32x2_t a0, int32x2_t a1, int32_t a2) { return vmla_s32(a0, a1, vdup_n_s32(a2)); }
__FN int16x4_t vmla_n_s16(int16x4_t a0, int16x4_t a1, int16_t a2) { return vmla_s16(a0, a1, vdup_n_s16(a2)); }
__FN uint32x4_t vmlsq_n_u32(uint32x4_t a0, uint32x4_t a1, uint32_t a2) { return vmlsq_u32(a0, a1, vdupq_n_u32(a2)); }
__FN uint16x8_t vmlsq_n_u16(uint16x8_t a0, uint16x8_t a1, uint16_t a2) { return vmlsq_u16(a0, a1, vdupq_n_u16(a2)); }
__FN float32x4_t vmlsq_n_f32(float32x4_t a0, float32x4_t a1, float32_t a2) { return vmlsq_f32(a0, a1, vdupq_n_f32(a2)); }
__FN int32x4_t vmlsq_n_s32(int32x4_t a0, int32x4_t a1, int32_t a2) { return vmlsq_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int16x8_t vmlsq_n_s16(int16x8_t a0, int16x8_t a1, int16_t a2) { return vmlsq_s16(a0, a1, vdupq_n_s16(a2)); }
__FN uint32x2_t vmls_n_u32(uint32x2_t a0, uint32x2_t a1, uint32_t a2) { return vmls_u32(a0, a1, vdup_n_u32(a2)); }
__FN uint16x4_t vmls_n_u16(uint16x4_t a0, uint16x4_t a1, uint16_t a2) { return vmls_u16(a0, a1, vdup_n_u16(a2)); }
__FN float32x2_t vmls_n_f32(float32x2_t a0, float32x2_t a1, float32_t a2) { return vmls_f32(a0, a1, vdup_n_f32(a2)); }
__FN int32x2_t vmls_n_s32(int32x2_t a0, int32x2_t a1, int32_t a2) { return vmls_s32(a0, a1, vdup_n_s32(a2)); }
__FN int16x4_t vmls_n_s16(int16x4_t a0, int16x4_t a1, int16_t a2) { return vmls_s16(a0, a1, vdup_n_s16(a2)); }
__FN uint32x4_t vmulq_n_u32(uint32x4_t a0, uint32_t a1) { return vmulq_u32(a0, vdupq_n_u32(a1)); }
__FN uint16x8_t vmulq_n_u16(uint16x8_t a0, uint16_t a1) { return vmulq_u16(a0, vdupq_n_u16(a1)); }
__FN float32x4_t vmulq_n_f32(float32x4_t a0, float32_t a1) { return vmulq_f32(a0, vdupq_n_f32(a1)); }
__FN int32x4_t vmulq_n_s32(int32x4_t a0, int32_t a1) { return vmulq_s32(a0, vdupq_n_s32(a1)); }
__FN int16x8_t vmulq_n_s16(int16x8_t a0, int16_t a1) { return vmulq_s16(a0, vdupq_n_s16(a1)); }
__FN uint32x2_t vmul_n_u32(uint32x2_t a0, uint32_t a1) { return vmul_u32(a0, vdup_n_u32(a1)); }
__FN uint16x4_t vmul_n_u16(uint16x4_t a0, uint16_t a1) { return vmul_u16(a0, vdup_n_u16(a1)); }
__FN float32x2_t vmul_n_f32(float32x2_t a0, float32_t a1) { return vmul_f32(a0, vdup_n_f32(a1)); }
__FN int32x2_t vmul_n_s32(int32x2_t a0, int32_t a1) { return vmul_s32(a0, vdup_n_s32(a1)); }
__FN int16x4_t vmul_n_s16(int16x4_t a0, int16_t a1) { return vmul_s16(a0, vdup_n_s16(a1)); }
__FN uint64x2_t vmull_n_u32(uint32x2_t a0, uint32_t a1) { return vmull_u32(a0, vdup_n_u32(a1)); }
__FN uint32x4_t vmull_n_u16(uint16x4_t a0, uint16_t a1) { return vmull_u16(a0, vdup_n_u16(a1)); }
__FN int64x2_t vmull_n_s32(int32x2_t a0, int32_t a1) { return vmull_s32(a0, vdup_n_s32(a1)); }
__FN int32x4_t vmull_n_s16(int16x4_t a0, int16_t a1) { return vmull_s16(a0, vdup_n_s16(a1)); }
__FN int64x2_t vqdmlal_n_s32(int64x2_t a0, int32x2_t a1, int32_t a2) { return vqdmlal_s32(a0, a1, vdup_n_s32(a2)); }
__FN int32x4_t vqdmlal_n_s16(int32x4_t a0, int16x4_t a1, int16_t a2) { return vqdmlal_s16(a0, a1, vdup_n_s16(a2)); }
__FN int64x2_t vqdmlsl_n_s32(int64x2_t a0, int32x2_t a1, int32_t a2) { return vqdmlsl_s32(a0, a1, vdup_n_s32(a2)); }
__FN int32x4_t vqdmlsl_n_s16(int32x4_t a0, int16x4_t a1, int16_t a2) { return vqdmlsl_s16(a0, a1, vdup_n_s16(a2)); }
__FN int32x4_t vqdmulhq_n_s32(int32x4_t a0, int32_t a1) { return vqdmulhq_s32(a0, vdupq_n_s32(a1)); }
__FN int16x8_t vqdmulhq_n_s16(int16x8_t a0, int16_t a1) { return vqdmulhq_s16(a0, vdupq_n_s16(a1)); }
__FN int32x2_t vqdmulh_n_s32(int32x2_t a0, int32_t a1) { return vqdmulh_s32(a0, vdup_n_s32(a1)); }
__FN int16x4_t vqdmulh_n_s16(int16x4_t a0, int16_t a1) { return vqdmulh_s16(a0, vdup_n_s16(a1)); }
__FN int64x2_t vqdmull_n_s32(int32x2_t a0, int32_t a1) { return vqdmull_s32(a0, vdup_n_s32(a1)); }
__FN int32x4_t vqdmull_n_s16(int16x4_t a0, int16_t a1) { return vqdmull_s16(a0, vdup_n_s16(a1)); }
__FN int32x4_t vqrdmulhq_n_s32(int32x4_t a0, int32_t a1) { return vqrdmulhq_s32(a0, vdupq_n_s32(a1)); }
__FN int16x8_t vqrdmulhq_n_s16(int16x8_t a0, int16_t a1) { return vqrdmulhq_s16(a0, vdupq_n_s16(a1)); }
__FN int32x2_t vqrdmulh_n_s32(int32x2_t a0, int32_t a1) { return vqrdmulh_s32(a0, vdup_n_s32(a1)); }
__FN int16x4_t vqrdmulh_n_s16(int16x4_t a0, int16_t a1) { return vqrdmulh_s16(a0, vdup_n_s16(a1)); }
__FN float32x4_t vfmaq_n_f32(float32x4_t a0, float32x4_t a1, float32_t a2) { return vfmaq_f32(a0, a1, vdupq_n_f32(a2)); }
__FN float32x2_t vfma_n_f32(float32x2_t a0, float32x2_t a1, float32_t a2) { return vfma_f32(a0, a1, vdup_n_f32(a2)); }
__FN float64x2_t vfmaq_n_f64(float64x2_t a0, float64x2_t a1, float64_t a2) { return vfmaq_f64(a0, a1, vdupq_n_f64(a2)); }
__FN float64x2_t vfmsq_n_f64(float64x2_t a0, float64x2_t a1, float64_t a2) { return vfmsq_f64(a0, a1, vdupq_n_f64(a2)); }
__FN float32x4_t vfmsq_n_f32(float32x4_t a0, float32x4_t a1, float32_t a2) { return vfmsq_f32(a0, a1, vdupq_n_f32(a2)); }
__FN float32x2_t vfms_n_f32(float32x2_t a0, float32x2_t a1, float32_t a2) { return vfms_f32(a0, a1, vdup_n_f32(a2)); }
__FN float64x1_t vmul_n_f64(float64x1_t a0, float64_t a1) { return vmul_f64(a0, vdup_n_f64(a1)); }
__FN float64x2_t vmulq_n_f64(float64x2_t a0, float64_t a1) { return vmulq_f64(a0, vdupq_n_f64(a1)); }
__FN uint64x2_t vmull_high_n_u32(uint32x4_t a0, uint32_t a1) { return vmull_high_u32(a0, vdupq_n_u32(a1)); }
__FN uint32x4_t vmull_high_n_u16(uint16x8_t a0, uint16_t a1) { return vmull_high_u16(a0, vdupq_n_u16(a1)); }
__FN int64x2_t vmull_high_n_s32(int32x4_t a0, int32_t a1) { return vmull_high_s32(a0, vdupq_n_s32(a1)); }
__FN int32x4_t vmull_high_n_s16(int16x8_t a0, int16_t a1) { return vmull_high_s16(a0, vdupq_n_s16(a1)); }
__FN int64x2_t vqdmlal_high_n_s32(int64x2_t a0, int32x4_t a1, int32_t a2) { return vqdmlal_high_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int32x4_t vqdmlal_high_n_s16(int32x4_t a0, int16x8_t a1, int16_t a2) { return vqdmlal_high_s16(a0, a1, vdupq_n_s16(a2)); }
__FN int64x2_t vqdmlsl_high_n_s32(int64x2_t a0, int32x4_t a1, int32_t a2) { return vqdmlsl_high_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int32x4_t vqdmlsl_high_n_s16(int32x4_t a0, int16x8_t a1, int16_t a2) { return vqdmlsl_high_s16(a0, a1, vdupq_n_s16(a2)); }
__FN int64x2_t vqdmull_high_n_s32(int32x4_t a0, int32_t a1) { return vqdmull_high_s32(a0, vdupq_n_s32(a1)); }
__FN int32x4_t vqdmull_high_n_s16(int16x8_t a0, int16_t a1) { return vqdmull_high_s16(a0, vdupq_n_s16(a1)); }
__FN uint64x2_t vmlal_n_u32(uint64x2_t a0, uint32x2_t a1, uint32_t a2) { return vmlal_u32(a0, a1, vdup_n_u32(a2)); }
__FN uint32x4_t vmlal_n_u16(uint32x4_t a0, uint16x4_t a1, uint16_t a2) { return vmlal_u16(a0, a1, vdup_n_u16(a2)); }
__FN int64x2_t vmlal_n_s32(int64x2_t a0, int32x2_t a1, int32_t a2) { return vmlal_s32(a0, a1, vdup_n_s32(a2)); }
__FN int32x4_t vmlal_n_s16(int32x4_t a0, int16x4_t a1, int16_t a2) { return vmlal_s16(a0, a1, vdup_n_s16(a2)); }
__FN uint64x2_t vmlsl_n_u32(uint64x2_t a0, uint32x2_t a1, uint32_t a2) { return vmlsl_u32(a0, a1, vdup_n_u32(a2)); }
__FN uint32x4_t vmlsl_n_u16(uint32x4_t a0, uint16x4_t a1, uint16_t a2) { return vmlsl_u16(a0, a1, vdup_n_u16(a2)); }
__FN int64x2_t vmlsl_n_s32(int64x2_t a0, int32x2_t a1, int32_t a2) { return vmlsl_s32(a0, a1, vdup_n_s32(a2)); }
__FN int32x4_t vmlsl_n_s16(int32x4_t a0, int16x4_t a1, int16_t a2) { return vmlsl_s16(a0, a1, vdup_n_s16(a2)); }
__FN uint64x2_t vmlal_high_n_u32(uint64x2_t a0, uint32x4_t a1, uint32_t a2) { return vmlal_high_u32(a0, a1, vdupq_n_u32(a2)); }
__FN uint32x4_t vmlal_high_n_u16(uint32x4_t a0, uint16x8_t a1, uint16_t a2) { return vmlal_high_u16(a0, a1, vdupq_n_u16(a2)); }
__FN int64x2_t vmlal_high_n_s32(int64x2_t a0, int32x4_t a1, int32_t a2) { return vmlal_high_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int32x4_t vmlal_high_n_s16(int32x4_t a0, int16x8_t a1, int16_t a2) { return vmlal_high_s16(a0, a1, vdupq_n_s16(a2)); }
__FN uint64x2_t vmlsl_high_n_u32(uint64x2_t a0, uint32x4_t a1, uint32_t a2) { return vmlsl_high_u32(a0, a1, vdupq_n_u32(a2)); }
__FN uint32x4_t vmlsl_high_n_u16(uint32x4_t a0, uint16x8_t a1, uint16_t a2) { return vmlsl_high_u16(a0, a1, vdupq_n_u16(a2)); }
__FN int64x2_t vmlsl_high_n_s32(int64x2_t a0, int32x4_t a1, int32_t a2) { return vmlsl_high_s32(a0, a1, vdupq_n_s32(a2)); }
__FN int32x4_t vmlsl_high_n_s16(int32x4_t a0, int16x8_t a1, int16_t a2) { return vmlsl_high_s16(a0, a1, vdupq_n_s16(a2)); }
__FN float16x8_t vmulq_n_f16(float16x8_t a0, float16_t a1) { return vmulq_f16(a0, vdupq_n_f16(a1)); }
__FN float16x4_t vmul_n_f16(float16x4_t a0, float16_t a1) { return vmul_f16(a0, vdup_n_f16(a1)); }
#define vmlaq_lane_u16(p0, p1, p2, p3) vmlaq_u16(p0, p1, vdupq_lane_u16(p2, p3))
#define vmlaq_lane_s16(p0, p1, p2, p3) vmlaq_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vmla_lane_u16(p0, p1, p2, p3) vmla_u16(p0, p1, vdup_lane_u16(p2, p3))
#define vmla_lane_s16(p0, p1, p2, p3) vmla_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vmlsq_lane_u16(p0, p1, p2, p3) vmlsq_u16(p0, p1, vdupq_lane_u16(p2, p3))
#define vmlsq_lane_s16(p0, p1, p2, p3) vmlsq_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vmls_lane_u16(p0, p1, p2, p3) vmls_u16(p0, p1, vdup_lane_u16(p2, p3))
#define vmls_lane_s16(p0, p1, p2, p3) vmls_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vmulq_lane_u16(p0, p1, p2) vmulq_u16(p0, vdupq_lane_u16(p1, p2))
#define vmulq_lane_s16(p0, p1, p2) vmulq_s16(p0, vdupq_lane_s16(p1, p2))
#define vmul_lane_u16(p0, p1, p2) vmul_u16(p0, vdup_lane_u16(p1, p2))
#define vmul_lane_s16(p0, p1, p2) vmul_s16(p0, vdup_lane_s16(p1, p2))
#define vmull_lane_u16(p0, p1, p2) vmull_u16(p0, vdup_lane_u16(p1, p2))
#define vmull_lane_s16(p0, p1, p2) vmull_s16(p0, vdup_lane_s16(p1, p2))
#define vqdmlal_lane_s16(p0, p1, p2, p3) vqdmlal_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vqdmlsl_lane_s16(p0, p1, p2, p3) vqdmlsl_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vqdmull_lane_s16(p0, p1, p2) vqdmull_s16(p0, vdup_lane_s16(p1, p2))
#define vqrdmlahq_lane_s16(p0, p1, p2, p3) vqrdmlahq_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vqrdmlah_lane_s16(p0, p1, p2, p3) vqrdmlah_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vqrdmlshq_lane_s16(p0, p1, p2, p3) vqrdmlshq_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vqrdmlsh_lane_s16(p0, p1, p2, p3) vqrdmlsh_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vqdmulhq_lane_s16(p0, p1, p2) vqdmulhq_s16(p0, vdupq_lane_s16(p1, p2))
#define vqdmulh_lane_s16(p0, p1, p2) vqdmulh_s16(p0, vdup_lane_s16(p1, p2))
#define vqrdmulhq_lane_s16(p0, p1, p2) vqrdmulhq_s16(p0, vdupq_lane_s16(p1, p2))
#define vqrdmulh_lane_s16(p0, p1, p2) vqrdmulh_s16(p0, vdup_lane_s16(p1, p2))
#define vfmaq_lane_f16(p0, p1, p2, p3) vfmaq_f16(p0, p1, vdupq_lane_f16(p2, p3))
#define vfma_lane_f16(p0, p1, p2, p3) vfma_f16(p0, p1, vdup_lane_f16(p2, p3))
#define vfmaq_laneq_f16(p0, p1, p2, p3) vfmaq_f16(p0, p1, vdupq_laneq_f16(p2, p3))
#define vfma_laneq_f16(p0, p1, p2, p3) vfma_f16(p0, p1, vdup_laneq_f16(p2, p3))
__FN float16x8_t vfmaq_n_f16(float16x8_t a0, float16x8_t a1, float16_t a2) { return vfmaq_f16(a0, a1, vdupq_n_f16(a2)); }
__FN float16x4_t vfma_n_f16(float16x4_t a0, float16x4_t a1, float16_t a2) { return vfma_f16(a0, a1, vdup_n_f16(a2)); }
#define vfmsq_lane_f16(p0, p1, p2, p3) vfmsq_f16(p0, p1, vdupq_lane_f16(p2, p3))
#define vfms_lane_f16(p0, p1, p2, p3) vfms_f16(p0, p1, vdup_lane_f16(p2, p3))
#define vfmsq_laneq_f16(p0, p1, p2, p3) vfmsq_f16(p0, p1, vdupq_laneq_f16(p2, p3))
#define vfms_laneq_f16(p0, p1, p2, p3) vfms_f16(p0, p1, vdup_laneq_f16(p2, p3))
__FN float16x8_t vfmsq_n_f16(float16x8_t a0, float16x8_t a1, float16_t a2) { return vfmsq_f16(a0, a1, vdupq_n_f16(a2)); }
__FN float16x4_t vfms_n_f16(float16x4_t a0, float16x4_t a1, float16_t a2) { return vfms_f16(a0, a1, vdup_n_f16(a2)); }
#define vmulq_laneq_f16(p0, p1, p2) vmulq_f16(p0, vdupq_laneq_f16(p1, p2))
#define vmul_laneq_f16(p0, p1, p2) vmul_f16(p0, vdup_laneq_f16(p1, p2))
#define vmulxq_lane_f16(p0, p1, p2) vmulxq_f16(p0, vdupq_lane_f16(p1, p2))
#define vmulx_lane_f16(p0, p1, p2) vmulx_f16(p0, vdup_lane_f16(p1, p2))
#define vmulxq_laneq_f16(p0, p1, p2) vmulxq_f16(p0, vdupq_laneq_f16(p1, p2))
#define vmulx_laneq_f16(p0, p1, p2) vmulx_f16(p0, vdup_laneq_f16(p1, p2))
__FN float16x8_t vmulxq_n_f16(float16x8_t a0, float16_t a1) { return vmulxq_f16(a0, vdupq_n_f16(a1)); }
__FN float16x4_t vmulx_n_f16(float16x4_t a0, float16_t a1) { return vmulx_f16(a0, vdup_n_f16(a1)); }
#define vmlaq_laneq_u16(p0, p1, p2, p3) vmlaq_u16(p0, p1, vdupq_laneq_u16(p2, p3))
#define vmlaq_laneq_s16(p0, p1, p2, p3) vmlaq_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vmla_laneq_u16(p0, p1, p2, p3) vmla_u16(p0, p1, vdup_laneq_u16(p2, p3))
#define vmla_laneq_s16(p0, p1, p2, p3) vmla_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vmlal_high_lane_u16(p0, p1, p2, p3) vmlal_high_u16(p0, p1, vdupq_lane_u16(p2, p3))
#define vmlal_high_lane_s16(p0, p1, p2, p3) vmlal_high_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vmlal_high_laneq_u16(p0, p1, p2, p3) vmlal_high_u16(p0, p1, vdupq_laneq_u16(p2, p3))
#define vmlal_high_laneq_s16(p0, p1, p2, p3) vmlal_high_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vmlal_laneq_u16(p0, p1, p2, p3) vmlal_u16(p0, p1, vdup_laneq_u16(p2, p3))
#define vmlal_laneq_s16(p0, p1, p2, p3) vmlal_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vmlsq_laneq_u16(p0, p1, p2, p3) vmlsq_u16(p0, p1, vdupq_laneq_u16(p2, p3))
#define vmlsq_laneq_s16(p0, p1, p2, p3) vmlsq_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vmls_laneq_u16(p0, p1, p2, p3) vmls_u16(p0, p1, vdup_laneq_u16(p2, p3))
#define vmls_laneq_s16(p0, p1, p2, p3) vmls_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vmlsl_high_lane_u16(p0, p1, p2, p3) vmlsl_high_u16(p0, p1, vdupq_lane_u16(p2, p3))
#define vmlsl_high_lane_s16(p0, p1, p2, p3) vmlsl_high_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vmlsl_high_laneq_u16(p0, p1, p2, p3) vmlsl_high_u16(p0, p1, vdupq_laneq_u16(p2, p3))
#define vmlsl_high_laneq_s16(p0, p1, p2, p3) vmlsl_high_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vmlsl_laneq_u16(p0, p1, p2, p3) vmlsl_u16(p0, p1, vdup_laneq_u16(p2, p3))
#define vmlsl_laneq_s16(p0, p1, p2, p3) vmlsl_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vmulq_laneq_u16(p0, p1, p2) vmulq_u16(p0, vdupq_laneq_u16(p1, p2))
#define vmulq_laneq_s16(p0, p1, p2) vmulq_s16(p0, vdupq_laneq_s16(p1, p2))
#define vmul_laneq_u16(p0, p1, p2) vmul_u16(p0, vdup_laneq_u16(p1, p2))
#define vmul_laneq_s16(p0, p1, p2) vmul_s16(p0, vdup_laneq_s16(p1, p2))
#define vmull_high_lane_u16(p0, p1, p2) vmull_high_u16(p0, vdupq_lane_u16(p1, p2))
#define vmull_high_lane_s16(p0, p1, p2) vmull_high_s16(p0, vdupq_lane_s16(p1, p2))
#define vmull_high_laneq_u16(p0, p1, p2) vmull_high_u16(p0, vdupq_laneq_u16(p1, p2))
#define vmull_high_laneq_s16(p0, p1, p2) vmull_high_s16(p0, vdupq_laneq_s16(p1, p2))
#define vmull_laneq_u16(p0, p1, p2) vmull_u16(p0, vdup_laneq_u16(p1, p2))
#define vmull_laneq_s16(p0, p1, p2) vmull_s16(p0, vdup_laneq_s16(p1, p2))
#define vqdmlal_high_lane_s16(p0, p1, p2, p3) vqdmlal_high_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vqdmlal_high_laneq_s16(p0, p1, p2, p3) vqdmlal_high_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vqdmlal_laneq_s16(p0, p1, p2, p3) vqdmlal_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vqdmlsl_high_lane_s16(p0, p1, p2, p3) vqdmlsl_high_s16(p0, p1, vdupq_lane_s16(p2, p3))
#define vqdmlsl_high_laneq_s16(p0, p1, p2, p3) vqdmlsl_high_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vqdmlsl_laneq_s16(p0, p1, p2, p3) vqdmlsl_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vqdmulhq_laneq_s16(p0, p1, p2) vqdmulhq_s16(p0, vdupq_laneq_s16(p1, p2))
#define vqdmulh_laneq_s16(p0, p1, p2) vqdmulh_s16(p0, vdup_laneq_s16(p1, p2))
#define vqdmull_high_lane_s16(p0, p1, p2) vqdmull_high_s16(p0, vdupq_lane_s16(p1, p2))
#define vqdmull_high_laneq_s16(p0, p1, p2) vqdmull_high_s16(p0, vdupq_laneq_s16(p1, p2))
#define vqdmull_laneq_s16(p0, p1, p2) vqdmull_s16(p0, vdup_laneq_s16(p1, p2))
#define vqrdmulhq_laneq_s16(p0, p1, p2) vqrdmulhq_s16(p0, vdupq_laneq_s16(p1, p2))
#define vqrdmulh_laneq_s16(p0, p1, p2) vqrdmulh_s16(p0, vdup_laneq_s16(p1, p2))
#define vqrdmlahq_laneq_s16(p0, p1, p2, p3) vqrdmlahq_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vqrdmlah_laneq_s16(p0, p1, p2, p3) vqrdmlah_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vqrdmlshq_laneq_s16(p0, p1, p2, p3) vqrdmlshq_s16(p0, p1, vdupq_laneq_s16(p2, p3))
#define vqrdmlsh_laneq_s16(p0, p1, p2, p3) vqrdmlsh_s16(p0, p1, vdup_laneq_s16(p2, p3))
#define vcmlaq_lane_f64(p0, p1, p2, p3) vcmlaq_f64(p0, p1, vdupq_lane_f64(p2, p3))
#define vcmlaq_laneq_f64(p0, p1, p2, p3) vcmlaq_f64(p0, p1, vdupq_laneq_f64(p2, p3))
#define vcmlaq_rot180_lane_f64(p0, p1, p2, p3) vcmlaq_rot180_f64(p0, p1, vdupq_lane_f64(p2, p3))
#define vcmlaq_rot180_laneq_f64(p0, p1, p2, p3) vcmlaq_rot180_f64(p0, p1, vdupq_laneq_f64(p2, p3))
#define vcmlaq_rot270_lane_f64(p0, p1, p2, p3) vcmlaq_rot270_f64(p0, p1, vdupq_lane_f64(p2, p3))
#define vcmlaq_rot270_laneq_f64(p0, p1, p2, p3) vcmlaq_rot270_f64(p0, p1, vdupq_laneq_f64(p2, p3))
#define vcmlaq_rot90_lane_f64(p0, p1, p2, p3) vcmlaq_rot90_f64(p0, p1, vdupq_lane_f64(p2, p3))
#define vcmlaq_rot90_laneq_f64(p0, p1, p2, p3) vcmlaq_rot90_f64(p0, p1, vdupq_laneq_f64(p2, p3))
#define vmulq_lane_f16(p0, p1, p2) vmulq_f16(p0, vdupq_lane_f16(p1, p2))
#define vmul_lane_f16(p0, p1, p2) vmul_f16(p0, vdup_lane_f16(p1, p2))
#define vmlal_lane_u16(p0, p1, p2, p3) vmlal_u16(p0, p1, vdup_lane_u16(p2, p3))
#define vmlal_lane_s16(p0, p1, p2, p3) vmlal_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vmlsl_lane_u16(p0, p1, p2, p3) vmlsl_u16(p0, p1, vdup_lane_u16(p2, p3))
#define vmlsl_lane_s16(p0, p1, p2, p3) vmlsl_s16(p0, p1, vdup_lane_s16(p2, p3))
#define vget_lane_f64(p0, p1) __extension__ ({ float64x1_t __g_ = (p0); (float64_t)__g_[(p1)]; })
#define vdup_lane_f64(p0, p1) vdup_n_f64(vget_lane_f64(p0, p1))
#define vdup_laneq_f64(p0, p1) vdup_n_f64(vgetq_lane_f64(p0, p1))
#define vgetq_lane_u32(p0, p1) __extension__ ({ uint32x4_t __a0 = (p0); (uint32_t)__builtin_ftl_nr((0xe043c00L + 0x80000L * (p1)), &__a0); })
#define vgetq_lane_s32(p0, p1) __extension__ ({ int32x4_t __a0 = (p0); (int32_t)__builtin_ftl_nr((0xe043c00L + 0x80000L * (p1)), &__a0); })
#define vget_lane_f32(p0, p1) __extension__ ({ float32x2_t __a0 = (p0); (float32_t)__builtin_ftl_nf((0x5e040400L + 0x80000L * (p1)) | 0x4200000000L, &__a0); })
#define vgetq_lane_f64(p0, p1) __extension__ ({ float64x2_t __a0 = (p0); __builtin_ftl_nf((0x5e080400L + 0x100000L * (p1)), &__a0); })
#define vdups_lane_f32(p0, p1) vget_lane_f32(p0, p1)
#define vdupd_laneq_f64(p0, p1) vgetq_lane_f64(p0, p1)
#define vdupd_lane_f64(p0, p1) vget_lane_f64(p0, p1)
#define vdups_laneq_u32(p0, p1) vgetq_lane_u32(p0, p1)
#define vdups_laneq_s32(p0, p1) vgetq_lane_s32(p0, p1)
#define vdup_lane_u64(p0, p1) vdup_n_u64(vget_lane_u64(p0, p1))
#define vdup_laneq_u64(p0, p1) vdup_n_u64(vgetq_lane_u64(p0, p1))
#define vdup_lane_s64(p0, p1) vdup_n_s64(vget_lane_s64(p0, p1))
#define vdup_laneq_s64(p0, p1) vdup_n_s64(vgetq_lane_s64(p0, p1))
#define vdup_lane_p64(p0, p1) vdup_n_p64(vget_lane_p64(p0, p1))
#define vdup_laneq_p64(p0, p1) vdup_n_p64(vgetq_lane_p64(p0, p1))
__FN float32_t vaddvq_f32(float32x4_t a) { return vaddv_f32(vget_low_f32(vpaddq_f32(a, a))); }
__FN int16_t vaddlvq_s8(int8x16_t a) { return vaddvq_s16(vpaddlq_s8(a)); }
__FN int16_t vaddlv_s8(int8x8_t a) { return vaddv_s16(vpaddl_s8(a)); }
__FN float32x4_t vcvt_high_f32_f16(float16x8_t a) { return vcvt_f32_f16(vget_high_f16(a)); }
__FN float64x1_t vfma_f64(float64x1_t a, float64x1_t b, float64x1_t c) { return vget_low_f64(vfmaq_f64(vcombine_f64(a, a), vcombine_f64(b, b), vcombine_f64(c, c))); }
__FN float64x1_t vfma_n_f64(float64x1_t a, float64x1_t b, float64_t c) { return vfma_f64(a, b, vdup_n_f64(c)); }
#define vfma_lane_f64(p0, p1, p2, p3) vfma_f64(p0, p1, vdup_lane_f64(p2, p3))
#define vfma_laneq_f64(p0, p1, p2, p3) vfma_f64(p0, p1, vdup_laneq_f64(p2, p3))
__FN float64x1_t vfms_f64(float64x1_t a, float64x1_t b, float64x1_t c) { return vget_low_f64(vfmsq_f64(vcombine_f64(a, a), vcombine_f64(b, b), vcombine_f64(c, c))); }
__FN float64x1_t vfms_n_f64(float64x1_t a, float64x1_t b, float64_t c) { return vfms_f64(a, b, vdup_n_f64(c)); }
#define vfms_lane_f64(p0, p1, p2, p3) vfms_f64(p0, p1, vdup_lane_f64(p2, p3))
#define vfms_laneq_f64(p0, p1, p2, p3) vfms_f64(p0, p1, vdup_laneq_f64(p2, p3))
__FN float64x1_t vmla_f64(float64x1_t a, float64x1_t b, float64x1_t c) { return vfma_f64(a, b, c); }
__FN float64x1_t vmls_f64(float64x1_t a, float64x1_t b, float64x1_t c) { return vfms_f64(a, b, c); }
__FN uint32x4_t vsha1cq_u32(uint32x4_t a, uint32_t e, uint32x4_t w) { uint32x4_t r_, x = vdupq_n_u32(e); __builtin_ftl_n3(0x15e000000L, &r_, &a, &x, &w); return r_; }
__FN uint32x4_t vsha1pq_u32(uint32x4_t a, uint32_t e, uint32x4_t w) { uint32x4_t r_, x = vdupq_n_u32(e); __builtin_ftl_n3(0x15e001000L, &r_, &a, &x, &w); return r_; }
__FN uint32x4_t vsha1mq_u32(uint32x4_t a, uint32_t e, uint32x4_t w) { uint32x4_t r_, x = vdupq_n_u32(e); __builtin_ftl_n3(0x15e002000L, &r_, &a, &x, &w); return r_; }
#undef __FN
