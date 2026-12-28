// Pixels read and written at 2 * i, 4 * i and i << 2, the counter an int and the length known only when the program runs.
#include <stdio.h>
#include <string.h>
#define NI __attribute__((noinline))
typedef unsigned char u8; typedef unsigned u32;
NI void swap4(u8*d,const u8*s,int n){ for(int i=0;i<n;i++){ d[4*i]=s[4*i+2]; d[4*i+1]=s[4*i+1]; d[4*i+2]=s[4*i]; d[4*i+3]=s[4*i+3]; } }
NI void gray4(u8*d,const u8*s,int n){ for(int i=0;i<n;i++) d[i]=(s[4*i]*77+s[4*i+1]*150+s[4*i+2]*29)>>8; }
NI void gain4(float*d,const float*s,const float*g,int n){ for(int i=0;i<n;i++) for(int c=0;c<4;c++) d[4*i+c]=s[4*i+c]*g[c]; }
NI void stereo(short*d,const short*s,int n){ for(int i=0;i<n;i++){ int l=s[2*i],r=s[2*i+1]; d[2*i]=(l+r)>>1; d[2*i+1]=(l-r)>>1; } }
NI void from(u8*d,const u8*s,int a,int n){ for(int i=a;i<n;i++){ d[(i<<2)+1]=s[i<<2]; d[i<<2]=s[(i<<2)+1]; d[(i<<2)+2]=0; d[(i<<2)+3]=255; } }
NI void wraps(u8*d,const u8*s,u32 a,int n){ for(int i=0;i<n;i++) d[i]=s[(a+i)*4u&255]; }
NI u32 sum4(const u32*a,int n){ u32 s=0; for(int i=0;i<n;i++) s+=a[4*i]-a[4*i+3]; return s; }
static u8 A[1200], D[1200]; static float F[300], G[300]; static u32 h;
static void hash(const char*name,const void*p,int n){ const u8*c=p; h=2166136261u; while(n--) h=(h^*c++)*16777619u; printf("%s %08x\n",name,h); memset(D,0,sizeof D); }
int main(void){
  u32 r=1; for(int i=0;i<1200;i++) r=r*1103515245+12345, A[i]=r>>16; for(int i=0;i<300;i++) F[i]=(A[i]-100)/8.0f;
  static const int lengths[]={-3,0,1,2,3,7,8,9,15,16,17,31,33,64,75};
  for(int k=0;k<15;k++){ int n=lengths[k]; printf("%d\n",n);
    swap4(D,A,n); hash("swap4",D,1200); gray4(D,A,n); hash("gray4",D,1200); memset(G,0,sizeof G); gain4(G,F,F+3,n); hash("gain4",G,1200);
    stereo((short*)D,(short*)A,n); hash("stereo",D,1200); from(D+300,A+300,3,n); hash("from",D,1200); wraps(D,A,4294967290u,n); hash("wraps",D,1200);
    printf("sum4 %u\n",sum4((u32*)F,n)); memcpy(D,A,1200); swap4(D+8,D,n); hash("over",D,1200); swap4(D,D,n); memcpy(D,A,1200); swap4(D,D,n); hash("same",D,1200); }
  return 0; }
