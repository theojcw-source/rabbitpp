// One loop per function: integer and float, widening, narrowing, sums, overlapping pointers.
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define NI __attribute__((noinline))
typedef uint8_t u8; typedef int8_t s8; typedef uint16_t u16; typedef int16_t s16; typedef uint32_t u32; typedef int32_t s32; typedef uint64_t u64; typedef int64_t s64;
NI void f_add8(u8*d,const u8*a,const u8*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]+b[i]; }
NI void f_blend8(u8*d,const u8*a,const u8*b,long n){ for(long i=0;i<n;i++){ unsigned v=a[i]*b[i]+d[i]*(255-b[i])+128; d[i]=(v+(v>>8))>>8; } }
NI void f_avg8(u8*d,const u8*a,const u8*b,long n){ for(long i=0;i<n;i++) d[i]=(a[i]+b[i]+1)>>1; }
NI void f_sat8(u8*d,const u8*a,const u8*b,long n){ for(long i=0;i<n;i++){ int v=a[i]+b[i]; d[i]=v>255?255:v; } }
NI void f_abs8(u8*d,const u8*a,const u8*b,long n){ for(long i=0;i<n;i++){ int v=a[i]-b[i]; d[i]=v<0?-v:v; } }
NI void f_s8(s8*d,const s8*a,const s8*b,long n){ for(long i=0;i<n;i++) d[i]=(s8)((a[i]*b[i])>>3); }
NI void f_16(u16*d,const u16*a,const u8*b,long n){ for(long i=0;i<n;i++) d[i]=(u16)(a[i]*3+b[i]); }
NI void f_s16(s16*d,const s16*a,const s16*b,long n){ for(long i=0;i<n;i++) d[i]=(s16)((a[i]*b[i])>>15); }
NI void f_32(s32*d,const s32*a,const s32*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]*b[i]+(a[i]>>3)-(b[i]<<2); }
NI void f_u32(u32*d,const u32*a,const u32*b,long n){ for(long i=0;i<n;i++) d[i]=(a[i]>>5)^(b[i]&0xff00ff)|(a[i]<b[i]); }
NI void f_64(s64*d,const s64*a,const s64*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]+(b[i]>>7)-(a[i]&b[i]); }
NI void f_widen(s32*d,const u8*a,const s16*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]*b[i]-1000; }
NI void f_narrow(u8*d,const s32*a,long n){ for(long i=0;i<n;i++) d[i]=(u8)(a[i]>>4); }
NI void f_w64(s64*d,const s32*a,const u32*b,long n){ for(long i=0;i<n;i++) d[i]=(s64)a[i]+b[i]; }
NI void f_sel(s32*d,const s32*a,const s32*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]>b[i]?a[i]-b[i]:b[i]; }
NI void f_usel(u32*d,const u32*a,const u32*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]>=b[i]?a[i]:b[i]+1; }
NI void f_iv(s32*d,long n){ for(long i=0;i<n;i++) d[i]=(s32)(i*i+3); }
NI void f_iv8(u8*d,const u8*a,long n){ for(long i=0;i<n;i++) d[i]=a[i]+(u8)i; }
NI void f_inv(u8*d,const u8*a,int k,long n){ for(long i=0;i<n;i++) d[i]=(u8)((a[i]*k)>>6); }
NI void f_ff(float*d,const float*a,const float*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]*b[i]+a[i]/(b[i]+3.5f)-b[i]; }
NI void f_dd(double*d,const double*a,const double*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]*b[i]-a[i]/(b[i]*b[i]+1.25); }
NI void f_fclamp(float*d,const float*a,long n){ for(long i=0;i<n;i++){ float v=a[i]*1.7f-0.3f; d[i]=v<0?0:v>1?1:v; } }
NI void f_f2u8(u8*d,const float*a,long n){ for(long i=0;i<n;i++){ float v=a[i]; v=v<0?0:v>1?1:v; d[i]=(u8)(v*255.0f+0.5f); } }
NI void f_u82f(float*d,const u8*a,long n){ for(long i=0;i<n;i++) d[i]=a[i]*(1.0f/255.0f); }
NI void f_i2d(double*d,const s32*a,long n){ for(long i=0;i<n;i++) d[i]=a[i]*0.5; }
NI void f_d2i(s32*d,const double*a,long n){ for(long i=0;i<n;i++) d[i]=(s32)(a[i]*100.0); }
NI void f_f2d(double*d,const float*a,long n){ for(long i=0;i<n;i++) d[i]=(double)a[i]*a[i]; }
NI void f_d2f(float*d,const double*a,long n){ for(long i=0;i<n;i++) d[i]=(float)(a[i]*1.1); }
NI void f_sqrt(float*d,const float*a,long n){ for(long i=0;i<n;i++) d[i]=__builtin_sqrtf(a[i]<0?-a[i]:a[i]); }
NI void f_u2f(float*d,const u32*a,long n){ for(long i=0;i<n;i++) d[i]=(float)a[i]; }
NI long f_sum8(const u8*a,long n){ long s=0; for(long i=0;i<n;i++) s+=a[i]; return s; }
NI int f_sum32(const s32*a,long n){ int s=7; for(long i=0;i<n;i++) s+=a[i]*3; return s; }
NI long f_sum2(const s16*a,const s16*b,long n){ long s=0; for(long i=0;i<n;i++){ s+=a[i]; s-=b[i]; } return s; }
NI int f_count(const s32*a,long n){ int c=0; for(long i=0;i<n;i++) c+=(a[i]&7)==3; return c; }
NI int f_countf(const float*a,long n){ int c=0; for(long i=0;i<n;i++) if(a[i]>0.5f) c++; return c; }
NI long f_dot16(const s16*a,const s16*b,long n){ long s=0; for(long i=0;i<n;i++) s+=a[i]*b[i]; return s; }
NI void f_off(s32*d,const s32*a,long n){ for(long i=1;i<n-1;i++) d[i]=a[i-1]+a[i]*2+a[i+1]; }
NI void f_self(s32*a,long n){ for(long i=0;i<n;i++) a[i]=a[i]*5+1; }
NI void f_fwd(s32*a,long n){ for(long i=0;i<n-1;i++) a[i]=a[i+1]+1; }
NI void f_back(s32*a,long n){ for(long i=1;i<n;i++) a[i]=a[i-1]+1; }
NI void f_two(u8*d,u8*e,const u8*a,long n){ for(long i=0;i<n;i++){ d[i]=a[i]+1; e[i]=d[i]^a[i]; } }
NI void f_uni(s32*d,const s32*a,const s32*k,long n){ for(long i=0;i<n;i++) d[i]=a[i]*k[0]+k[1]; }
NI void f_ptr(u8*d,const u8*a,long n){ const u8*p=a; u8*q=d; for(long i=0;i<n;i++){ *q++=*p++ + 3; } }
NI void f_int(s32*d,const s32*a,int n){ for(int i=0;i<n;i++) d[i]=a[i]+i; }
NI long f_last(s32*d,const s32*a,long n){ long t=0; for(long i=0;i<n;i++){ t=(s32)((u32)a[i]*2); d[i]=(s32)t; } return t; }
static u8 B[4][600]; static u64 seed=88172645463325252ull;
static void fill(void){ for(int k=0;k<4;k++) for(int i=0;i<600;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; B[k][i]=(u8)(seed>>32); } }
static void fillf(void){ for(int k=0;k<4;k++){ float*f=(float*)B[k]; for(int i=0;i<150;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; f[i]=(float)((int)(seed>>40)%4001-2000)/1000.0f; } } }
static void filld(void){ for(int k=0;k<4;k++){ double*f=(double*)B[k]; for(int i=0;i<75;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; f[i]=(double)((int)(seed>>40)%4001-2000)/1000.0; } } }
static u64 H; static void sum(void){ for(int k=0;k<4;k++) for(int i=0;i<600;i++) H=(H^B[k][i])*1099511628211ull; }
#define RUN(name,fillit,call) { H=1469598103934665603ull; for(long n=0;n<=41;n++) for(int v=0;v<6;v++){ fillit(); long o=v==0?0:v==1?8:v==2?1:v==3?64:v==4?4:16; void*D=B[0]+64,*A=v<3?(void*)B[1]:(void*)(B[0]+64-o+(v==5?2*o:0)),*Bb=v==1?(void*)(B[0]+64+o):(void*)B[2]; (void)A;(void)Bb;(void)D; call; sum(); } printf("%-8s %016llx\n",name,(unsigned long long)H); }
int main(void){
 RUN("add8",fill,f_add8(D,A,Bb,n)) RUN("blend8",fill,f_blend8(D,A,Bb,n)) RUN("avg8",fill,f_avg8(D,A,Bb,n)) RUN("sat8",fill,f_sat8(D,A,Bb,n)) RUN("abs8",fill,f_abs8(D,A,Bb,n)) RUN("s8",fill,f_s8(D,A,Bb,n))
 RUN("16",fill,f_16(D,A,Bb,n)) RUN("s16",fill,f_s16(D,A,Bb,n)) RUN("32",fill,f_32(D,A,Bb,n)) RUN("u32",fill,f_u32(D,A,Bb,n)) RUN("64",fill,f_64(D,A,Bb,n)) RUN("widen",fill,f_widen(D,A,Bb,n)) RUN("narrow",fill,f_narrow(D,A,n)) RUN("w64",fill,f_w64(D,A,Bb,n))
 RUN("sel",fill,f_sel(D,A,Bb,n)) RUN("usel",fill,f_usel(D,A,Bb,n)) RUN("iv",fill,f_iv(D,n)) RUN("iv8",fill,f_iv8(D,A,n)) RUN("inv",fill,f_inv(D,A,(int)n*7-5,n))
 RUN("ff",fillf,f_ff(D,A,Bb,n)) RUN("dd",filld,f_dd(D,A,Bb,n)) RUN("fclamp",fillf,f_fclamp(D,A,n)) RUN("f2u8",fillf,f_f2u8(D,A,n)) RUN("u82f",fill,f_u82f(D,A,n)) RUN("i2d",fill,f_i2d(D,A,n)) RUN("d2i",filld,f_d2i(D,A,n)) RUN("f2d",fillf,f_f2d(D,A,n)) RUN("d2f",filld,f_d2f(D,A,n)) RUN("sqrt",fillf,f_sqrt(D,A,n)) RUN("u2f",fill,f_u2f(D,A,n))
 RUN("sum8",fill,H+=f_sum8(A,n)) RUN("sum32",fill,H+=f_sum32(A,n)) RUN("sum2",fill,H+=f_sum2(A,Bb,n)) RUN("count",fill,H+=f_count(A,n)) RUN("countf",fillf,H+=f_countf(A,n)) RUN("dot16",fill,H+=f_dot16(A,Bb,n))
 RUN("off",fill,f_off(D,A,n)) RUN("self",fill,f_self(D,n)) RUN("fwd",fill,f_fwd(D,n)) RUN("back",fill,f_back(D,n)) RUN("two",fill,f_two(D,Bb,A,n)) RUN("uni",fill,f_uni(D,A,Bb,n)) RUN("ptr",fill,f_ptr(D,A,n)) RUN("int",fill,f_int(D,A,(int)n)) RUN("last",fill,H+=f_last(D,A,n))
 return 0; }
