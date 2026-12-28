// Pixels whose channels are all computed alike, and some where one channel is not.
#include <stdio.h>
#include <string.h>
#define NI __attribute__((noinline))
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
NI void gain(float*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]*g[c]; }
NI void gain_at(float*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]*g[c+3]+g[c]; }
NI void gain_mixed(float*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++){ d[4*i]=s[4*i]*g[1]; d[4*i+1]=s[4*i+1]*g[0]; d[4*i+2]=s[4*i+2]*g[2]; d[4*i+3]=s[4*i+3]*g[3]; } }
NI void gain_same(float*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]*g[0]; }
NI void lerp(float*d,const float*a,const float*b,float t,long n){ for(long i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=a[4*i+c]+(b[4*i+c]-a[4*i+c])*t; }
NI void curve(float*d,const float*a,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++){ float v=a[4*i+c]*g[c]; d[4*i+c]=v<0?0:v>1?1:v*v; } }
NI void opaque(float*d,const float*a,const float*g,int n){ for(int i=0;i<n;i++){ d[4*i]=a[4*i]*g[0]; d[4*i+1]=a[4*i+1]*g[1]; d[4*i+2]=a[4*i+2]*g[2]; d[4*i+3]=a[4*i+3]; } }
NI void premul(float*d,const float*a,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=a[4*i+c]*a[4*i+3]; }
NI void turned(float*d,const float*a,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=a[4*i+3-c]+1; }
NI void mix8(u8*d,const u8*a,const u8*b,int k,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=(a[4*i+c]*k+b[4*i+c]*(256-k))>>8; }
NI void avg8(u8*d,const u8*a,const u8*b,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=(a[4*i+c]+b[4*i+c]+1)>>1; }
NI void pair(short*d,const short*s,int n){ for(int i=0;i<n;i++){ d[2*i]=s[2*i]>>2; d[2*i+1]=s[2*i+1]>>2; } }
NI void pair_f(double*d,const float*s,int n){ for(int i=0;i<n;i++){ d[2*i]=s[2*i]*3.0; d[2*i+1]=s[2*i+1]*3.0; } }
NI void to_f(float*d,const u8*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]*g[c]; }
NI void to_8(u8*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++){ float v=s[4*i+c]*g[c]; d[4*i+c]=v<0?0:v>255?255:(u8)v; } }
NI void count(int*d,const int*s,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]+i; }
static u8 A[1200],B[1200]; static union { u8 b[2400]; float f[600]; short s[1200]; double d[300]; int i[600]; } D; static float F[300],G[300]; static u32 h;
static void hash(const char*name){ h=2166136261u; for(int i=0;i<2400;i++) h=(h^D.b[i])*16777619u; printf("%s %08x\n",name,h); memset(&D,0,sizeof D); }
int main(void){
  u32 r=1; for(int i=0;i<1200;i++) r=r*1103515245+12345,A[i]=r>>16,B[i]=r>>21; for(int i=0;i<300;i++) F[i]=(A[i]-100)/64.0f,G[i]=(B[i]-90)/32.0f;
  static const int lengths[]={-1,0,1,2,3,4,5,7,8,9,15,16,17,31,33,64,70};
  for(int k=0;k<17;k++){ int n=lengths[k]; printf("%d\n",n);
    gain(D.f,F,G,n); hash("gain"); gain_at(D.f,F,G,n); hash("gain_at"); gain_mixed(D.f,F,G,n); hash("mixed"); gain_same(D.f,F,G,n); hash("same");
    lerp(D.f,F,G,0.3f,n); hash("lerp"); curve(D.f,F,G,n); hash("curve"); opaque(D.f,F,G,n); hash("opaque"); premul(D.f,F,n); hash("premul"); turned(D.f,F,n); hash("turned");
    mix8(D.b,A,B,77,n); hash("mix8"); avg8(D.b,A,B,n); hash("avg8"); pair(D.s,(short*)A,n); hash("pair"); pair_f(D.d,F,n); hash("pair_f");
    to_f(D.f,A,G,n); hash("to_f"); to_8(D.b,F,G+9,n); hash("to_8"); count(D.i,(int*)A,n); hash("count");
    memcpy(&D,F,1200); gain(D.f,D.f,G,n); hash("in place"); memcpy(&D,F,1200); gain(D.f+4,D.f,G,n); hash("over"); memcpy(&D,F,1200); gain(D.f+2,D.f,G,n); hash("over2");
    memcpy(&D,F,1200); gain(D.f,F,D.f+5,n); hash("over gain"); memcpy(&D,A,1200); mix8(D.b+4,D.b,B,200,n); hash("over8"); memcpy(&D,A,1200); avg8(D.b,D.b,D.b+4,n); hash("ahead"); }
  return 0; }
