// Loops with branches: those that only choose values, and those that must keep their branches.
#include <stdio.h>
#include <string.h>
#include <math.h>
#define NI __attribute__((noinline))
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32; typedef long long s64;
NI void sel(float*d,const float*a,const float*b,int n){ for(int i=0;i<n;i++) d[i]=a[i]>b[i]?a[i]:b[i]*2; }
NI void to8(u8*d,const float*s,int n){ for(int i=0;i<n;i++){ float v=s[i]*25+0.5f; d[i]=v<0?0:v>255?255:(u8)v; } }
NI void to8m(u8*d,const float*s,long n){ for(long i=0;i<n;i++){ float v=s[i]*25; if(!(v>0)) v=0; if(v>255) v=255; d[i]=(u8)(v+0.5f); } }
NI void nested(float*d,const float*a,const float*b,int n){ for(int i=0;i<n;i++){ float r; if(a[i]>0){ if(b[i]>1) r=a[i]*b[i]; else if(b[i]<-1) r=a[i]-b[i]; else r=0.25f; } else { r=b[i]+1; if(r>2) r*=a[i]; } d[i]=r-a[i]; } }
NI void both(float*d,const float*a,const float*b,int n){ for(int i=0;i<n;i++) d[i]=a[i]>0&&b[i]<1?a[i]+b[i]:a[i]*0.5f; }
NI void either(double*d,const double*a,const double*b,long n){ for(long i=0;i<n;i++) d[i]=a[i]>1||b[i]<-1?a[i]/3:b[i]-a[i]; }
NI void srgb(float*d,const float*a,int n){ for(int i=0;i<n;i++) d[i]=a[i]<=0.04f?a[i]/12.92f:(a[i]*0.3f+0.68f)*a[i]*a[i]; }
NI void swit(int*d,const int*a,int n){ for(int i=0;i<n;i++){ int v=a[i]&3,r; switch(v){ case 0: r=a[i]>>1; break; case 1: r=7; break; case 2: r=a[i]^5; break; default: r=-1; } d[i]=r; } }
NI u32 sums(const u8*a,const u8*b,int n){ u32 s=0; for(int i=0;i<n;i++){ if(a[i]>b[i]) s+=a[i]*3; else if(b[i]&1) s+=b[i]; else s-=1; } return s; }
NI float fsum(const float*a,int n){ float s=0; for(int i=0;i<n;i++){ float v=a[i]*a[i]; if(v>3) v=3+(v-3)*0.1f; s+=v; } return s; }
NI float lastv(float*d,const float*a,int n){ float v=-1; for(int i=0;i<n;i++){ v=a[i]>0?a[i]*2:a[i]-1; d[i]=v; } return v; }
NI int upto(float*d,const float*a,int n){ int i; for(i=0;i<n;i++){ if(a[i]>11) break; d[i]=a[i]<0?-a[i]*2:a[i]; } return i; }
NI void divs(int*d,const int*a,const int*b,int n){ for(int i=0;i<n;i++) d[i]=b[i]?a[i]/b[i]:0; }
NI void guarded(int*d,const int*a,const int*ix,int n){ for(int i=0;i<n;i++) d[i]=ix[i]>=0?a[i]:5; }
NI void maybe(int*d,const int*p,int n){ for(int i=0;i<n;i++){ int v=0; if(p) v=p[i]*2; d[i]=v+i; } }
NI void some(float*d,const float*a,int n){ for(int i=0;i<n;i++) if(a[i]>0) d[i]=a[i]*2; }
NI void twice(float*d,const float*a,int n){ for(int i=0;i<n;i++){ d[i]=a[i]*2; float v=d[i]>1?a[i]+1:d[i]*0.5f; d[i]=v; } }
NI void chans(u8*d,const u8*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<3;c++){ float v=s[4*i+c]*g[c]; d[4*i+c]=v<0?0:v>255?255:(u8)v; } }
NI void mix16(u16*d,const u16*a,const u16*b,int n){ for(int i=0;i<n;i++){ int v=a[i]-b[i]; if(v<0) v=-v*2; else if(v>1000) v=1000+(v>>3); d[i]=v; } }
static u8 A[1200],B[1200],D[1200]; static float F[300],G[300],O[300]; static double X[300],Y[300],Z[300]; static int I[300],J[300]; static u16 S[300],T[300]; static u32 h;
static void hash(const char*name,void*p,int n){ const u8*c=p; h=2166136261u; for(int i=0;i<n;i++) h=(h^c[i])*16777619u; printf("%s %08x\n",name,h); memset(p,0,n); }
int main(void){
  u32 r=1; for(int i=0;i<1200;i++) r=r*1103515245+12345,A[i]=r>>16,B[i]=r>>21;
  for(int i=0;i<300;i++){ r=r*1103515245+12345; F[i]=(int)(r>>9)%997/80.0f; G[i]=(int)(r>>11)%991/200.0f-2.5f; if(i%3==1) F[i]=-F[i]; X[i]=F[i]/3,Y[i]=G[i]; I[i]=(int)r>>7; J[i]=(int)(r>>13)%7-3; S[i]=r>>12,T[i]=r>>15; }
  F[37]=INFINITY; F[41]=-INFINITY; F[43]=-0.0f; F[45]=0.0f; G[50]=INFINITY;
  static const int lengths[]={-3,0,1,2,3,4,5,7,8,9,15,16,17,31,33,64,75};
  for(int k=0;k<17;k++){ int n=lengths[k]; printf("%d\n",n);
    sel(O,F,G,n); hash("sel",O,1200); to8(D,F,n); hash("to8",D,1200); to8m(D,F,n); hash("to8m",D,1200); nested(O,F,G,n<37?n:37); hash("nested",O,1200);
    both(O,F,G,n); hash("both",O,1200); either(Z,X,Y,n); hash("either",Z,2400); srgb(O,G,n); hash("srgb",O,1200); int*o=(int*)O; swit(o,I,n); hash("swit",o,1200);
    printf("sums %u\n",sums(A,B,n)); printf("fsum %a\n",fsum(G,n<50?n:50)); printf("last %a\n",lastv(O,F+60,n)); hash("lastd",O,1200);
    printf("upto %d\n",upto(O,F,n)); hash("uptod",O,1200); divs(o,I,J,n); hash("divs",o,1200); guarded(o,I,J,n); hash("guarded",o,1200);
    maybe(o,0,n); hash("maybe0",o,1200); maybe(o,J,n); hash("maybe",o,1200); some(O,F,n); hash("some",O,1200); twice(O,F,n); hash("twice",O,1200);
    chans(D,A,G+100,n); hash("chans",D,1200); mix16((u16*)D,S,T,n); hash("mix16",D,1200);
    memcpy(O,F,1200); sel(O+1,O,G,n); hash("over",O,1200); memcpy(O,F,1200); sel(O,O,G,n); hash("same",O,1200); }
  float N[20]; for(int i=0;i<20;i++) N[i]=i%3?F[i]:NAN; sel(O,N,G,20); for(int i=0;i<20;i++) printf("%d",O[i]==G[i]*2); to8m(D,N,20); hash("\nnan",D,1200);
  return 0; }
