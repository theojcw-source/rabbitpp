// Interleaved accesses: the channels of pixels, stereo samples, pairs and triples.
#include <stdio.h>
#include <stdint.h>
#define NI __attribute__((noinline))
typedef uint8_t u8; typedef int16_t s16; typedef uint16_t u16; typedef uint32_t u32; typedef int32_t s32; typedef uint64_t u64;
NI void g_rgba_over(u8*q,const u8*p,long n){ for(long i=0;i<n;i++){ unsigned a=p[i*4+3],na=255-a; for(int c=0;c<3;c++){ unsigned v=p[i*4+c]*a+q[i*4+c]*na+128; q[i*4+c]=(v+(v>>8))>>8; } q[i*4+3]=a+((q[i*4+3]*na+128)>>8); } }
NI void g_rgb_gray(u8*d,const u8*p,long n){ for(long i=0;i<n;i++) d[i]=(u8)((p[i*3]*77+p[i*3+1]*150+p[i*3+2]*29)>>8); }
NI void g_gray_rgb(u8*d,const u8*p,long n){ for(long i=0;i<n;i++){ d[i*3]=p[i]; d[i*3+1]=p[i]>>1; d[i*3+2]=255-p[i]; } }
NI void g_bgr(u8*d,const u8*p,long n){ for(long i=0;i<n;i++){ d[i*3]=p[i*3+2]; d[i*3+1]=p[i*3+1]; d[i*3+2]=p[i*3]; } }
NI void g_rgba_bgra(u8*d,const u8*p,long n){ for(long i=0;i<n;i++){ d[i*4]=p[i*4+2]; d[i*4+1]=p[i*4+1]; d[i*4+2]=p[i*4]; d[i*4+3]=p[i*4+3]; } }
NI void g_rgb_rgba(u8*d,const u8*p,long n){ for(long i=0;i<n;i++){ d[i*4]=p[i*3]; d[i*4+1]=p[i*3+1]; d[i*4+2]=p[i*3+2]; d[i*4+3]=255; } }
NI void g_stereo(s16*d,const s16*p,long n){ for(long i=0;i<n;i++){ int l=p[i*2],r=p[i*2+1]; d[i*2]=(s16)((l+r)>>1); d[i*2+1]=(s16)((l-r)>>1); } }
NI void g_mono(s16*d,const s16*p,long n){ for(long i=0;i<n;i++) d[i]=(s16)((p[i*2]+p[i*2+1])/2); }
NI void g_cplx(float*d,const float*a,const float*b,long n){ for(long i=0;i<n;i++){ float ar=a[i*2],ai=a[i*2+1],br=b[i*2],bi=b[i*2+1]; d[i*2]=ar*br-ai*bi; d[i*2+1]=ar*bi+ai*br; } }
NI void g_yuv(u8*o,const float*p,float g,long n){ for(long i=0;i<n;i++){ float R=p[i*3]*g,G=p[i*3+1]*g,B=p[i*3+2]*g; float Y=0.2126f*R+0.7152f*G+0.0722f*B,U=(B-Y)*0.5389f+0.5f,V=(R-Y)*0.635f+0.5f; Y=Y<0?0:Y>1?1:Y; U=U<0?0:U>1?1:U; V=V<0?0:V>1?1:V; o[i*3]=(u8)(Y*255.0f+0.5f); o[i*3+1]=(u8)(U*255.0f+0.5f); o[i*3+2]=(u8)(V*255.0f+0.5f); } }
NI void g_rgbaf(float*d,const u8*p,long n){ for(long i=0;i<n;i++){ float a=p[i*4+3]*(1.0f/255.0f); d[i*4]=p[i*4]*a; d[i*4+1]=p[i*4+1]*a; d[i*4+2]=p[i*4+2]*a; d[i*4+3]=a; } }
NI void g_rgb16(u16*d,const u16*p,long n){ for(long i=0;i<n;i++){ d[i*3]=(u16)(p[i*3]>>1); d[i*3+1]=(u16)(p[i*3+1]+p[i*3+2]); d[i*3+2]=(u16)(p[i*3+2]^p[i*3]); } }
NI void g_rgb32(s32*d,const s32*p,long n){ for(long i=0;i<n;i++){ d[i*3]=p[i*3+1]; d[i*3+1]=p[i*3+2]-p[i*3]; d[i*3+2]=p[i*3]*3; } }
NI void g_xyz(double*d,const double*p,long n){ for(long i=0;i<n;i++){ d[i*2]=p[i*2+1]*0.5; d[i*2+1]=p[i*2]+1.0; } }
NI long g_sumr(const u8*p,long n){ long s=0; for(long i=0;i<n;i++) s+=p[i*4]+p[i*4+2]; return s; }
NI void g_inplace(u8*q,long n){ for(long i=0;i<n;i++){ u8 r=q[i*3],g=q[i*3+1],b=q[i*3+2]; q[i*3]=g; q[i*3+1]=b; q[i*3+2]=r; } }
NI void g_swapord(u8*q,long n){ for(long i=0;i<n;i++){ q[i*2]=q[i*2+1]; q[i*2+1]=q[i*2]; } }
NI void g_next(u8*q,long n){ for(long i=0;i<n;i++){ q[i*2]=q[i*2+2]; q[i*2+1]=q[i*2+3]+1; } }
NI void g_prev(u8*q,long n){ for(long i=1;i<n;i++){ q[i*2]=q[i*2-2]; q[i*2+1]=q[i*2-1]+1; } }
static u8 B[4][1024]; static u64 seed=88172645463325252ull;
static void fill(void){ for(int k=0;k<4;k++) for(int i=0;i<1024;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; B[k][i]=(u8)(seed>>32); } }
static void fillf(void){ for(int k=0;k<4;k++){ float*f=(float*)B[k]; for(int i=0;i<256;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; f[i]=(float)((int)(seed>>40)%4001-2000)/1000.0f; } } }
static void filld(void){ for(int k=0;k<4;k++){ double*f=(double*)B[k]; for(int i=0;i<128;i++){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; f[i]=(double)((int)(seed>>40)%4001-2000)/1000.0; } } }
static u64 H; static void sum(void){ for(int k=0;k<4;k++) for(int i=0;i<1024;i++) H=(H^B[k][i])*1099511628211ull; }
#define RUN(name,fillit,call) { H=1469598103934665603ull; for(long n=0;n<=41;n++) for(int v=0;v<6;v++){ fillit(); long o=v==0?0:v==1?8:v==2?1:v==3?64:v==4?4:16; void*D=B[0]+128,*A=v<3?(void*)B[1]:(void*)(B[0]+128-o+(v==5?2*o:0)),*Bb=v==1?(void*)(B[0]+128+o):(void*)B[2]; (void)A;(void)Bb;(void)D; call; sum(); } printf("%-10s %016llx\n",name,(unsigned long long)H); }
int main(void){
 RUN("rgba_over",fill,g_rgba_over(D,A,n)) RUN("rgb_gray",fill,g_rgb_gray(D,A,n)) RUN("gray_rgb",fill,g_gray_rgb(D,A,n)) RUN("bgr",fill,g_bgr(D,A,n)) RUN("rgba_bgra",fill,g_rgba_bgra(D,A,n)) RUN("rgb_rgba",fill,g_rgb_rgba(D,A,n))
 RUN("stereo",fill,g_stereo(D,A,n)) RUN("mono",fill,g_mono(D,A,n)) RUN("cplx",fillf,g_cplx(D,A,Bb,n)) RUN("yuv",fillf,g_yuv(D,A,1.01f,n)) RUN("rgbaf",fill,g_rgbaf(D,A,n)) RUN("rgb16",fill,g_rgb16(D,A,n)) RUN("rgb32",fill,g_rgb32(D,A,n)) RUN("xyz",filld,g_xyz(D,A,n))
 RUN("sumr",fill,H+=g_sumr(A,n)) RUN("inplace",fill,g_inplace(D,n)) RUN("swapord",fill,g_swapord(D,n)) RUN("next",fill,g_next(D,n)) RUN("prev",fill,g_prev(D,n))
 return 0; }
