// Times one loop per function. Prints: name, length, nanoseconds per turn (the best of several rounds), checksum of the result.
#include <stdio.h>
#include <string.h>
#include <time.h>
#define N __attribute__((noinline))
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
N void add_u8(u8*restrict d,const u8*restrict a,const u8*restrict b,int n){for(int i=0;i<n;i++)d[i]=(a[i]+b[i]+1)>>1;}
N void blend_u8(u8*restrict d,const u8*restrict a,const u8*restrict b,int n){for(int i=0;i<n;i++)d[i]=(a[i]*77+b[i]*179)>>8;}
N int sum_i32(const int*a,int n){int s=0;for(int i=0;i<n;i++)s+=a[i];return s;}
N u32 sum_u8(const u8*a,int n){u32 s=0;for(int i=0;i<n;i++)s+=a[i];return s;}
N float dotf_ordered(const float*a,const float*b,int n){float s=0;for(int i=0;i<n;i++)s+=a[i]*b[i];return s;}
N double dotd_ordered(const double*a,const double*b,int n){double s=0;for(int i=0;i<n;i++)s+=a[i]*b[i];return s;}
N void axpy(float*restrict y,const float*restrict x,float a,int n){for(int i=0;i<n;i++)y[i]+=a*x[i];}
N void rgba_gray(u8*restrict d,const u8*restrict s,int n){for(int i=0;i<n;i++)d[i]=(s[4*i]*77+s[4*i+1]*150+s[4*i+2]*29)>>8;}
N void rgba_swap(u8*restrict d,const u8*restrict s,int n){for(int i=0;i<n;i++){d[4*i]=s[4*i+2];d[4*i+1]=s[4*i+1];d[4*i+2]=s[4*i];d[4*i+3]=s[4*i+3];}}
N void rgbaf_gain(float*restrict d,const float*restrict s,const float*g,int n){for(int i=0;i<n;i++)for(int c=0;c<4;c++)d[4*i+c]=s[4*i+c]*g[c];}
N void rgbf_matrix(float*restrict d,const float*restrict s,const float*restrict m,int n){for(int i=0;i<n;i++){float r=s[3*i],g=s[3*i+1],b=s[3*i+2];d[3*i]=m[0]*r+m[1]*g+m[2]*b;d[3*i+1]=m[3]*r+m[4]*g+m[5]*b;d[3*i+2]=m[6]*r+m[7]*g+m[8]*b;}}
N void u8_to_f(float*restrict d,const u8*restrict s,int n){for(int i=0;i<n;i++)d[i]=s[i]*(1.0f/255);}
N void f_to_u8(u8*restrict d,const float*restrict s,int n){for(int i=0;i<n;i++){float v=s[i]*255+0.5f;d[i]=v<0?0:v>255?255:(u8)v;}}
N void clamp16(short*restrict d,const int*restrict s,int n){for(int i=0;i<n;i++){int v=s[i]>>3;d[i]=v<-32768?-32768:v>32767?32767:v;}}
N int max_i32(const int*a,int n){int m=a[0];for(int i=1;i<n;i++)if(a[i]>m)m=a[i];return m;}
N int count_eq(const u8*a,int k,int n){int c=0;for(int i=0;i<n;i++)c+=a[i]==k;return c;}
N u32 sad(const u8*a,const u8*b,int n){u32 s=0;for(int i=0;i<n;i++){int d=a[i]-b[i];s+=d<0?-d:d;}return s;}
N void sel_f(float*restrict d,const float*restrict a,const float*restrict b,int n){for(int i=0;i<n;i++)d[i]=a[i]>b[i]?a[i]:b[i]*2;}
N void noalias_unk(int*d,const int*a,const int*b,int n){for(int i=0;i<n;i++)d[i]=a[i]^b[i];}
static u8 A[4096], B[4096], D[8192]; static float F[4096], G[4096], H[4096]; static double X[1024], Y[1024], Q; static int I[1024], J[1024], K[1024]; static short T[1024];
static long long R;
N static void t_add_u8(int n) { add_u8(D,A,B,n); }
N static void t_blend_u8(int n) { blend_u8(D,A,B,n); }
N static void t_sum_i32(int n) { R=sum_i32(I,n); }
N static void t_sum_u8(int n) { R=sum_u8(A,n); }
N static void t_dotf_ordered(int n) { Q=dotf_ordered(F,G,n); }
N static void t_dotd_ordered(int n) { Q=dotd_ordered(X,Y,n); }
N static void t_axpy(int n) { axpy(H,F,0.0001f,n); }
N static void t_rgba_gray(int n) { rgba_gray(D,A,n); }
N static void t_rgba_swap(int n) { rgba_swap(D,A,n); }
N static void t_rgbaf_gain(int n) { rgbaf_gain(H,F,G,n); }
N static void t_rgbf_matrix(int n) { rgbf_matrix(H,F,G,n); }
N static void t_u8_to_f(int n) { u8_to_f(H,A,n); }
N static void t_f_to_u8(int n) { f_to_u8(D,F,n); }
N static void t_clamp16(int n) { clamp16(T,I,n); }
N static void t_max_i32(int n) { R=max_i32(I,n); }
N static void t_count_eq(int n) { R=count_eq(A,7,n); }
N static void t_sad(int n) { R=sad(A,B,n); }
N static void t_sel_f(int n) { sel_f(H,F,G,n); }
N static void t_noalias_unk(int n) { noalias_unk(K,I,J,n); }
static const struct { const char* name; void (*f)(int); const void* out; int size; } L[] = {
  {"add_u8", t_add_u8, D, sizeof D},
  {"blend_u8", t_blend_u8, D, sizeof D},
  {"sum_i32", t_sum_i32, &R, sizeof R},
  {"sum_u8", t_sum_u8, &R, sizeof R},
  {"dotf_ordered", t_dotf_ordered, &Q, sizeof Q},
  {"dotd_ordered", t_dotd_ordered, &Q, sizeof Q},
  {"axpy", t_axpy, H, sizeof H},
  {"rgba_gray", t_rgba_gray, D, sizeof D},
  {"rgba_swap", t_rgba_swap, D, sizeof D},
  {"rgbaf_gain", t_rgbaf_gain, H, sizeof H},
  {"rgbf_matrix", t_rgbf_matrix, H, sizeof H},
  {"u8_to_f", t_u8_to_f, H, sizeof H},
  {"f_to_u8", t_f_to_u8, D, sizeof D},
  {"clamp16", t_clamp16, T, sizeof T},
  {"max_i32", t_max_i32, &R, sizeof R},
  {"count_eq", t_count_eq, &R, sizeof R},
  {"sad", t_sad, &R, sizeof R},
  {"sel_f", t_sel_f, H, sizeof H},
  {"noalias_unk", t_noalias_unk, K, sizeof K},
};
static double now(void) { struct timespec t; clock_gettime(CLOCK_MONOTONIC, &t); return t.tv_sec * 1e9 + t.tv_nsec; }
int main(void) {
  u32 r = 1;
  for (int i = 0; i < 4096; i++) {
    r = r * 1103515245 + 12345; A[i] = r >> 16; B[i] = r >> 21; F[i] = (int)(r >> 8) % 997 / 300.0f - 1; G[i] = (int)(r >> 9) % 991 / 300.0f - 1;
    if (i < 1024) X[i] = F[i], Y[i] = G[i], I[i] = r ^ (r >> 7), J[i] = r * 7;
  }
  static const int lengths[] = {1001, 20};
  for (int k = 0; k < 2; k++)
    for (unsigned l = 0; l < sizeof L / sizeof *L; l++) {
      int n = lengths[k];
      void (*volatile f)(int) = L[l].f;  // so that no call is moved out of the loop that repeats it
      memset(D, 0, sizeof D); memset(H, 0, sizeof H); memset(K, 0, sizeof K); memset(T, 0, sizeof T); R = 0; Q = 0;
      f(n);
      u32 h = 2166136261u;
      for (int i = 0; i < L[l].size; i++) h = (h ^ ((const u8*)L[l].out)[i]) * 16777619u;
      long reps = 16;
      for (;; reps *= 2) { double t = now(); for (long i = 0; i < reps; i++) f(n); if (now() - t > 2e6) break; }
      double best = 1e30;
      for (int round = 0; round < 9; round++) { double t = now(); for (long i = 0; i < reps; i++) f(n); t = now() - t; if (t < best) best = t; }
      printf("%s %d %.4f %08x\n", L[l].name, n, best / reps / n, h);
    }
  return 0;
}
