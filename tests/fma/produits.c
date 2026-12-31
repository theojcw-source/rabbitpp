// Products that go into a sum, in scalars, loops and vectors: rounded once, as clang does with -ffp-contract=on.
// Left out: a sum of products over a loop, whose products clang rounds on their own once it vectorizes the loop.
typedef unsigned U;typedef unsigned long long L;
int printf(const char*,...);void*memcpy(void*,const void*,unsigned long);
static U s=12345;static U rn(void){s=s*1664525u+1013904223u;return s>>7;}
static float fmul(float a,float b){return a*b;} static float fmad(float a,float b,float c){return a*b+c;}
static float fx(void){return (float)((int)(rn()%200001)-100000)/(float)(rn()%997+1);}
__attribute__((noinline)) float f0(float a,float b,float c,float d,int k){float r;r=a*b+c; return r;}
__attribute__((noinline)) float f1(float a,float b,float c,float d,int k){float r;r=c+a*b; return r;}
__attribute__((noinline)) float f2(float a,float b,float c,float d,int k){float r;r=a*b-c; return r;}
__attribute__((noinline)) float f3(float a,float b,float c,float d,int k){float r;r=c-a*b; return r;}
__attribute__((noinline)) float f4(float a,float b,float c,float d,int k){float r;r=a*b+c*d; return r;}
__attribute__((noinline)) float f5(float a,float b,float c,float d,int k){float r;r=a*b-c*d; return r;}
__attribute__((noinline)) float f6(float a,float b,float c,float d,int k){float r;r=-(a*b)+c; return r;}
__attribute__((noinline)) float f7(float a,float b,float c,float d,int k){float r;r=-a*b+c; return r;}
__attribute__((noinline)) float f8(float a,float b,float c,float d,int k){float r;r=c+(-(a*b)); return r;}
__attribute__((noinline)) float f9(float a,float b,float c,float d,int k){float r;r=c-(-(a*b)); return r;}
__attribute__((noinline)) float f10(float a,float b,float c,float d,int k){float r;r=(float)(a*b)+c; return r;}
__attribute__((noinline)) float f11(float a,float b,float c,float d,int k){float r;r=(1,a*b)+c; return r;}
__attribute__((noinline)) float f12(float a,float b,float c,float d,int k){float r;r=+(a*b)+c; return r;}
__attribute__((noinline)) float f13(float a,float b,float c,float d,int k){float r;r=a*(b+c); return r;}
__attribute__((noinline)) float f14(float a,float b,float c,float d,int k){float r;r=a*b+c*d+a*d; return r;}
__attribute__((noinline)) float f15(float a,float b,float c,float d,int k){float r;r=(a+b)*c+d; return r;}
__attribute__((noinline)) float f16(float a,float b,float c,float d,int k){float r;r=a*b*c+d; return r;}
__attribute__((noinline)) float f17(float a,float b,float c,float d,int k){float r;r=a+b*c-d*a; return r;}
__attribute__((noinline)) float f18(float a,float b,float c,float d,int k){float r;r=1-a*a; return r;}
__attribute__((noinline)) float f19(float a,float b,float c,float d,int k){float r;r=a*a-b*b; return r;}
__attribute__((noinline)) float f20(float a,float b,float c,float d,int k){float r;r=2*a+b; return r;}
__attribute__((noinline)) float f21(float a,float b,float c,float d,int k){float r;r=a*3-1; return r;}
__attribute__((noinline)) float f22(float a,float b,float c,float d,int k){float r;r=(a*b+c)*d+a; return r;}
__attribute__((noinline)) float f23(float a,float b,float c,float d,int k){float r;r=(k?a*b:b)+c; return r;}
__attribute__((noinline)) float f24(float a,float b,float c,float d,int k){float r;r=a/b+c*d; return r;}
__attribute__((noinline)) float f25(float a,float b,float c,float d,int k){float r;r=(a-b)*(c-d)-(a+c)*(b+d); return r;}
__attribute__((noinline)) float f26(float a,float b,float c,float d,int k){float r;r=-(a*b+c); return r;}
__attribute__((noinline)) float f27(float a,float b,float c,float d,int k){float r;r=-(a*b)-c; return r;}
__attribute__((noinline)) float f28(float a,float b,float c,float d,int k){float r;float t=a*b; r=t+c; return r;}
__attribute__((noinline)) float f29(float a,float b,float c,float d,int k){float r;r=c; r+=a*b; return r;}
__attribute__((noinline)) float f30(float a,float b,float c,float d,int k){float r;r=c; r-=a*b; return r;}
__attribute__((noinline)) float f31(float a,float b,float c,float d,int k){float r;float t; r=(t=a*b)+c; return r;}
__attribute__((noinline)) float f32(float a,float b,float c,float d,int k){float r;r=c*a; r+=1; return r;}
__attribute__((noinline)) float f33(float a,float b,float c,float d,int k){float r;r=0; for(int i=0;i<4;i++) r+=a*b*i+d; return r;}
__attribute__((noinline)) float f34(float a,float b,float c,float d,int k){float r;float v[4]={a,b,c,d},w[4]={d,c,b,a}; r=0; for(int i=0;i<4;i++) r+=v[i]*w[i]; return r;}
__attribute__((noinline)) float f35(float a,float b,float c,float d,int k){float r;r=a; r*=b; r=r+c; return r;}
__attribute__((noinline)) float f36(float a,float b,float c,float d,int k){float r;r=c; r+=(a*b)+d; return r;}
__attribute__((noinline)) float f37(float a,float b,float c,float d,int k){float r;r=fmul(a,b)+c; return r;}
__attribute__((noinline)) float f38(float a,float b,float c,float d,int k){float r;r=fmad(a,b,c); return r;}
__attribute__((noinline)) float f39(float a,float b,float c,float d,int k){float r;r=c; r=r*a+b; r=r*a+c; r=r*a+d; return r;}
static double dmul(double a,double b){return a*b;} static double dmad(double a,double b,double c){return a*b+c;}
static double dx(void){return (double)((int)(rn()%200001)-100000)/(double)(rn()%997+1);}
__attribute__((noinline)) double d0(double a,double b,double c,double d,int k){double r;r=a*b+c; return r;}
__attribute__((noinline)) double d1(double a,double b,double c,double d,int k){double r;r=c+a*b; return r;}
__attribute__((noinline)) double d2(double a,double b,double c,double d,int k){double r;r=a*b-c; return r;}
__attribute__((noinline)) double d3(double a,double b,double c,double d,int k){double r;r=c-a*b; return r;}
__attribute__((noinline)) double d4(double a,double b,double c,double d,int k){double r;r=a*b+c*d; return r;}
__attribute__((noinline)) double d5(double a,double b,double c,double d,int k){double r;r=a*b-c*d; return r;}
__attribute__((noinline)) double d6(double a,double b,double c,double d,int k){double r;r=-(a*b)+c; return r;}
__attribute__((noinline)) double d7(double a,double b,double c,double d,int k){double r;r=-a*b+c; return r;}
__attribute__((noinline)) double d8(double a,double b,double c,double d,int k){double r;r=c+(-(a*b)); return r;}
__attribute__((noinline)) double d9(double a,double b,double c,double d,int k){double r;r=c-(-(a*b)); return r;}
__attribute__((noinline)) double d10(double a,double b,double c,double d,int k){double r;r=(double)(a*b)+c; return r;}
__attribute__((noinline)) double d11(double a,double b,double c,double d,int k){double r;r=(1,a*b)+c; return r;}
__attribute__((noinline)) double d12(double a,double b,double c,double d,int k){double r;r=+(a*b)+c; return r;}
__attribute__((noinline)) double d13(double a,double b,double c,double d,int k){double r;r=a*(b+c); return r;}
__attribute__((noinline)) double d14(double a,double b,double c,double d,int k){double r;r=a*b+c*d+a*d; return r;}
__attribute__((noinline)) double d15(double a,double b,double c,double d,int k){double r;r=(a+b)*c+d; return r;}
__attribute__((noinline)) double d16(double a,double b,double c,double d,int k){double r;r=a*b*c+d; return r;}
__attribute__((noinline)) double d17(double a,double b,double c,double d,int k){double r;r=a+b*c-d*a; return r;}
__attribute__((noinline)) double d18(double a,double b,double c,double d,int k){double r;r=1-a*a; return r;}
__attribute__((noinline)) double d19(double a,double b,double c,double d,int k){double r;r=a*a-b*b; return r;}
__attribute__((noinline)) double d20(double a,double b,double c,double d,int k){double r;r=2*a+b; return r;}
__attribute__((noinline)) double d21(double a,double b,double c,double d,int k){double r;r=a*3-1; return r;}
__attribute__((noinline)) double d22(double a,double b,double c,double d,int k){double r;r=(a*b+c)*d+a; return r;}
__attribute__((noinline)) double d23(double a,double b,double c,double d,int k){double r;r=(k?a*b:b)+c; return r;}
__attribute__((noinline)) double d24(double a,double b,double c,double d,int k){double r;r=a/b+c*d; return r;}
__attribute__((noinline)) double d25(double a,double b,double c,double d,int k){double r;r=(a-b)*(c-d)-(a+c)*(b+d); return r;}
__attribute__((noinline)) double d26(double a,double b,double c,double d,int k){double r;r=-(a*b+c); return r;}
__attribute__((noinline)) double d27(double a,double b,double c,double d,int k){double r;r=-(a*b)-c; return r;}
__attribute__((noinline)) double d28(double a,double b,double c,double d,int k){double r;double t=a*b; r=t+c; return r;}
__attribute__((noinline)) double d29(double a,double b,double c,double d,int k){double r;r=c; r+=a*b; return r;}
__attribute__((noinline)) double d30(double a,double b,double c,double d,int k){double r;r=c; r-=a*b; return r;}
__attribute__((noinline)) double d31(double a,double b,double c,double d,int k){double r;double t; r=(t=a*b)+c; return r;}
__attribute__((noinline)) double d32(double a,double b,double c,double d,int k){double r;r=c*a; r+=1; return r;}
__attribute__((noinline)) double d33(double a,double b,double c,double d,int k){double r;r=0; for(int i=0;i<4;i++) r+=a*b*i+d; return r;}
__attribute__((noinline)) double d34(double a,double b,double c,double d,int k){double r;double v[4]={a,b,c,d},w[4]={d,c,b,a}; r=0; for(int i=0;i<4;i++) r+=v[i]*w[i]; return r;}
__attribute__((noinline)) double d35(double a,double b,double c,double d,int k){double r;r=a; r*=b; r=r+c; return r;}
__attribute__((noinline)) double d36(double a,double b,double c,double d,int k){double r;r=c; r+=(a*b)+d; return r;}
__attribute__((noinline)) double d37(double a,double b,double c,double d,int k){double r;r=dmul(a,b)+c; return r;}
__attribute__((noinline)) double d38(double a,double b,double c,double d,int k){double r;r=dmad(a,b,c); return r;}
__attribute__((noinline)) double d39(double a,double b,double c,double d,int k){double r;r=c; r=r*a+b; r=r*a+c; r=r*a+d; return r;}
typedef float V4 __attribute__((vector_size(16)));typedef float V2 __attribute__((vector_size(8)));typedef double D2 __attribute__((vector_size(16)));typedef float V8 __attribute__((vector_size(32)));
static float A[67],B[67],C[67],R[67];static double AD[67],BD[67],CD[67],RD[67];static float X[4][64];
static L h;static void add(const void*p,unsigned long n){const unsigned char*q=p;while(n--)h=(h^*q++)*1099511628211ull;}
static void fill(void){for(int i=0;i<67;i++)A[i]=fx(),B[i]=fx(),C[i]=fx(),R[i]=fx(),AD[i]=dx(),BD[i]=dx(),CD[i]=dx(),RD[i]=dx();for(int j=0;j<4;j++)for(int i=0;i<64;i++)X[j][i]=fx();}

__attribute__((noinline)) void l0(int n,float k){int i;for(i=0;i<n;i++)R[i]=A[i]*B[i]+C[i];}
__attribute__((noinline)) void l1(int n,float k){int i;for(i=0;i<n;i++)R[i]+=A[i]*B[i];}
__attribute__((noinline)) void l2(int n,float k){int i;for(i=0;i<n;i++)R[i]-=A[i]*B[i];}
__attribute__((noinline)) void l3(int n,float k){int i;for(i=0;i<n;i++)R[i]=A[i]*k-C[i];}
__attribute__((noinline)) void l4(int n,float k){int i;for(i=0;i<n;i++)R[i]=C[i]-A[i]*B[i];}
__attribute__((noinline)) void l5(int n,float k){int i;double s=0;for(i=0;i<n;i++)s+=A[i]*B[i];RD[0]=s;}
__attribute__((noinline)) void l6(int n,float k){int i;for(i=0;i<n;i++)RD[i]=AD[i]*BD[i]+CD[i]*k;}
__attribute__((noinline)) void l7(int n,float k){int i;for(i=0;i<n;i++)RD[i]-=AD[i]*k;}
__attribute__((noinline)) void l8(int n,float k){int i;for(i=0;i<n;i++)R[i]=A[i]>B[i]?A[i]*B[i]+C[i]:C[i];}
__attribute__((noinline)) void l9(int n,float k){int i;for(i=0;i<n;i++)R[i]=A[i]*0.299f+B[i]*0.587f+C[i]*0.114f;}
__attribute__((noinline)) void l10(int n,float k){int i;for(i=0;i<n;i++)R[i]=(A[i]-B[i])*k+B[i];}
__attribute__((noinline)) void l11(int n,float k){int i;for(i=0;i+3<n;i+=4){R[i]=A[i]*k+B[0];R[i+1]=A[i+1]*k+B[1];R[i+2]=A[i+2]*k+B[2];R[i+3]=A[i+3]*k+B[3];}}
__attribute__((noinline)) void l12(int n,float k){int i;for(i=0;i<16;i++){float s=0;for(int j=0;j<4;j++)s+=X[0][(i&12)+j]*X[1][j*4+(i&3)];R[i]=s;}}
__attribute__((noinline)) void l13(int n,float k){int i;for(i=0;i<n;i++){double x=AD[i];RD[i]=((x*3+2)*x-1)*x+0.5;}}
__attribute__((noinline)) void l14(int n,float k){int i;for(i=1;i<n;i++)R[i]=R[i-1]*0.9f+A[i]*0.1f;}
__attribute__((noinline)) void l15(int n,float k){int i;for(i=0;i<n;i++)R[i]=A[i]*(float)i+k;}
__attribute__((noinline)) void l16(int n,float k){int i;for(i=0;i<n;i++)((int*)R)[i]=(int)(A[i]*0.5f+0.5f);}
__attribute__((noinline)) void l17(int n,float k){int i;for(i=0;i<n;i++)((unsigned char*)R)[i]=(unsigned char)(int)(i*0.37f+0.5f);}
__attribute__((noinline)) void l18(int n,float k){int i;for(i=0;i<n;i++)R[n-1-i]=A[i]*B[n-1-i]-1.0f;}
__attribute__((noinline)) void l19(int n,float k){int i;for(i=0;i*4+3<n;i++){float r=A[i*4],g=A[i*4+1],b=A[i*4+2];R[i*4]=r*B[0]+g*B[1]+b*B[2]+B[3];R[i*4+1]=r*B[4]+g*B[5]+b*B[6]+B[7];R[i*4+2]=r*B[8]+g*B[9]+b*B[10]+B[11];R[i*4+3]=A[i*4+3];}}
__attribute__((noinline)) void l20(int n,float k){int i;for(i=0;i<n;i++)R[i]=-(A[i]*B[i])-C[i];}
__attribute__((noinline)) void l21(int n,float k){int i;for(i=0;i<n;i++)if(B[i]>0)R[i]+=A[i]*k;}
__attribute__((noinline)) void l22(int n,float k){int i;for(i=0;i<n;i++)R[i]=__builtin_sqrtf(A[i]*A[i]+B[i]*B[i]);}
__attribute__((noinline)) void l23(int n,float k){int i;float m=0;for(i=0;i<n;i++){float t=A[i]*B[i]-C[i];if(t>m)m=t;}R[0]=m;}
__attribute__((noinline)) void p0(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c;}
__attribute__((noinline)) void p1(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=c-a*b;}
__attribute__((noinline)) void p2(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b-c;}
__attribute__((noinline)) void p3(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c*d;}
__attribute__((noinline)) void p4(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=-(a*b)+c;}
__attribute__((noinline)) void p5(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*2.0f+c;}
__attribute__((noinline)) void p6(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=c+a*b[0];}
__attribute__((noinline)) void p7(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b;}
__attribute__((noinline)) void p8(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=(a-b)*c+d;}
__attribute__((noinline)) void p9(const V4*x,V4*y){V4 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+1.0f;}
__attribute__((noinline)) void q0(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c;}
__attribute__((noinline)) void q1(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=c-a*b;}
__attribute__((noinline)) void q2(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b-c;}
__attribute__((noinline)) void q3(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c*d;}
__attribute__((noinline)) void q4(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=-(a*b)+c;}
__attribute__((noinline)) void q5(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*2.0f+c;}
__attribute__((noinline)) void q6(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=c+a*b[0];}
__attribute__((noinline)) void q7(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b;}
__attribute__((noinline)) void q8(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=(a-b)*c+d;}
__attribute__((noinline)) void q9(const V2*x,V2*y){V2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+1.0f;}
__attribute__((noinline)) void u0(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c;}
__attribute__((noinline)) void u1(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=c-a*b;}
__attribute__((noinline)) void u2(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b-c;}
__attribute__((noinline)) void u3(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c*d;}
__attribute__((noinline)) void u4(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=-(a*b)+c;}
__attribute__((noinline)) void u5(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*2.0+c;}
__attribute__((noinline)) void u6(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=c+a*b[0];}
__attribute__((noinline)) void u7(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b;}
__attribute__((noinline)) void u8(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=(a-b)*c+d;}
__attribute__((noinline)) void u9(const D2*x,D2*y){D2 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+1.0;}
__attribute__((noinline)) void w0(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c;}
__attribute__((noinline)) void w1(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=c-a*b;}
__attribute__((noinline)) void w2(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b-c;}
__attribute__((noinline)) void w3(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+c*d;}
__attribute__((noinline)) void w4(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=-(a*b)+c;}
__attribute__((noinline)) void w5(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*2.0f+c;}
__attribute__((noinline)) void w6(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=c+a*b[0];}
__attribute__((noinline)) void w7(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b;}
__attribute__((noinline)) void w8(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=(a-b)*c+d;}
__attribute__((noinline)) void w9(const V8*x,V8*y){V8 a=x[0],b=x[1],c=x[2],d=x[3];*y=a*b+1.0f;}
int main(void){
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f0(a,b,c,d,i&2);add(&r,sizeof r);}printf("f0 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f1(a,b,c,d,i&2);add(&r,sizeof r);}printf("f1 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f2(a,b,c,d,i&2);add(&r,sizeof r);}printf("f2 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f3(a,b,c,d,i&2);add(&r,sizeof r);}printf("f3 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f4(a,b,c,d,i&2);add(&r,sizeof r);}printf("f4 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f5(a,b,c,d,i&2);add(&r,sizeof r);}printf("f5 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f6(a,b,c,d,i&2);add(&r,sizeof r);}printf("f6 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f7(a,b,c,d,i&2);add(&r,sizeof r);}printf("f7 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f8(a,b,c,d,i&2);add(&r,sizeof r);}printf("f8 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f9(a,b,c,d,i&2);add(&r,sizeof r);}printf("f9 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f10(a,b,c,d,i&2);add(&r,sizeof r);}printf("f10 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f11(a,b,c,d,i&2);add(&r,sizeof r);}printf("f11 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f12(a,b,c,d,i&2);add(&r,sizeof r);}printf("f12 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f13(a,b,c,d,i&2);add(&r,sizeof r);}printf("f13 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f14(a,b,c,d,i&2);add(&r,sizeof r);}printf("f14 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f15(a,b,c,d,i&2);add(&r,sizeof r);}printf("f15 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f16(a,b,c,d,i&2);add(&r,sizeof r);}printf("f16 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f17(a,b,c,d,i&2);add(&r,sizeof r);}printf("f17 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f18(a,b,c,d,i&2);add(&r,sizeof r);}printf("f18 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f19(a,b,c,d,i&2);add(&r,sizeof r);}printf("f19 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f20(a,b,c,d,i&2);add(&r,sizeof r);}printf("f20 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f21(a,b,c,d,i&2);add(&r,sizeof r);}printf("f21 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f22(a,b,c,d,i&2);add(&r,sizeof r);}printf("f22 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f23(a,b,c,d,i&2);add(&r,sizeof r);}printf("f23 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f24(a,b,c,d,i&2);add(&r,sizeof r);}printf("f24 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f25(a,b,c,d,i&2);add(&r,sizeof r);}printf("f25 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f26(a,b,c,d,i&2);add(&r,sizeof r);}printf("f26 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f27(a,b,c,d,i&2);add(&r,sizeof r);}printf("f27 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f28(a,b,c,d,i&2);add(&r,sizeof r);}printf("f28 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f29(a,b,c,d,i&2);add(&r,sizeof r);}printf("f29 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f30(a,b,c,d,i&2);add(&r,sizeof r);}printf("f30 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f31(a,b,c,d,i&2);add(&r,sizeof r);}printf("f31 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f32(a,b,c,d,i&2);add(&r,sizeof r);}printf("f32 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f33(a,b,c,d,i&2);add(&r,sizeof r);}printf("f33 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f34(a,b,c,d,i&2);add(&r,sizeof r);}printf("f34 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f35(a,b,c,d,i&2);add(&r,sizeof r);}printf("f35 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f36(a,b,c,d,i&2);add(&r,sizeof r);}printf("f36 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f37(a,b,c,d,i&2);add(&r,sizeof r);}printf("f37 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f38(a,b,c,d,i&2);add(&r,sizeof r);}printf("f38 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){float a=fx(),b=fx(),c=fx(),d=fx();if(i&1)c=-a*b;float r=f39(a,b,c,d,i&2);add(&r,sizeof r);}printf("f39 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d0(a,b,c,d,i&2);add(&r,sizeof r);}printf("d0 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d1(a,b,c,d,i&2);add(&r,sizeof r);}printf("d1 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d2(a,b,c,d,i&2);add(&r,sizeof r);}printf("d2 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d3(a,b,c,d,i&2);add(&r,sizeof r);}printf("d3 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d4(a,b,c,d,i&2);add(&r,sizeof r);}printf("d4 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d5(a,b,c,d,i&2);add(&r,sizeof r);}printf("d5 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d6(a,b,c,d,i&2);add(&r,sizeof r);}printf("d6 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d7(a,b,c,d,i&2);add(&r,sizeof r);}printf("d7 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d8(a,b,c,d,i&2);add(&r,sizeof r);}printf("d8 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d9(a,b,c,d,i&2);add(&r,sizeof r);}printf("d9 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d10(a,b,c,d,i&2);add(&r,sizeof r);}printf("d10 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d11(a,b,c,d,i&2);add(&r,sizeof r);}printf("d11 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d12(a,b,c,d,i&2);add(&r,sizeof r);}printf("d12 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d13(a,b,c,d,i&2);add(&r,sizeof r);}printf("d13 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d14(a,b,c,d,i&2);add(&r,sizeof r);}printf("d14 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d15(a,b,c,d,i&2);add(&r,sizeof r);}printf("d15 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d16(a,b,c,d,i&2);add(&r,sizeof r);}printf("d16 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d17(a,b,c,d,i&2);add(&r,sizeof r);}printf("d17 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d18(a,b,c,d,i&2);add(&r,sizeof r);}printf("d18 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d19(a,b,c,d,i&2);add(&r,sizeof r);}printf("d19 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d20(a,b,c,d,i&2);add(&r,sizeof r);}printf("d20 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d21(a,b,c,d,i&2);add(&r,sizeof r);}printf("d21 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d22(a,b,c,d,i&2);add(&r,sizeof r);}printf("d22 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d23(a,b,c,d,i&2);add(&r,sizeof r);}printf("d23 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d24(a,b,c,d,i&2);add(&r,sizeof r);}printf("d24 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d25(a,b,c,d,i&2);add(&r,sizeof r);}printf("d25 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d26(a,b,c,d,i&2);add(&r,sizeof r);}printf("d26 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d27(a,b,c,d,i&2);add(&r,sizeof r);}printf("d27 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d28(a,b,c,d,i&2);add(&r,sizeof r);}printf("d28 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d29(a,b,c,d,i&2);add(&r,sizeof r);}printf("d29 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d30(a,b,c,d,i&2);add(&r,sizeof r);}printf("d30 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d31(a,b,c,d,i&2);add(&r,sizeof r);}printf("d31 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d32(a,b,c,d,i&2);add(&r,sizeof r);}printf("d32 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d33(a,b,c,d,i&2);add(&r,sizeof r);}printf("d33 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d34(a,b,c,d,i&2);add(&r,sizeof r);}printf("d34 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d35(a,b,c,d,i&2);add(&r,sizeof r);}printf("d35 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d36(a,b,c,d,i&2);add(&r,sizeof r);}printf("d36 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d37(a,b,c,d,i&2);add(&r,sizeof r);}printf("d37 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d38(a,b,c,d,i&2);add(&r,sizeof r);}printf("d38 %llx\n",h);
h=14695981039346656037ull;for(int i=0;i<400;i++){double a=dx(),b=dx(),c=dx(),d=dx();if(i&1)c=-a*b;double r=d39(a,b,c,d,i&2);add(&r,sizeof r);}printf("d39 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l0(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l0 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l1(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l1 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l2(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l2 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l3(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l3 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l4(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l4 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l5(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l5 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l6(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l6 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l7(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l7 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l8(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l8 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l9(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l9 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l10(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l10 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l11(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l11 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l12(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l12 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l13(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l13 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l14(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l14 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l15(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l15 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l16(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l16 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l17(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l17 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l18(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l18 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l19(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l19 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l20(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l20 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l21(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l21 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l22(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l22 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<67;j+=3){fill();l23(j,fx());add(R,sizeof R);add(RD,sizeof RD);}printf("l23 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p0(x,&y);add(&y,sizeof y);}printf("p0 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p1(x,&y);add(&y,sizeof y);}printf("p1 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p2(x,&y);add(&y,sizeof y);}printf("p2 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p3(x,&y);add(&y,sizeof y);}printf("p3 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p4(x,&y);add(&y,sizeof y);}printf("p4 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p5(x,&y);add(&y,sizeof y);}printf("p5 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p6(x,&y);add(&y,sizeof y);}printf("p6 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p7(x,&y);add(&y,sizeof y);}printf("p7 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p8(x,&y);add(&y,sizeof y);}printf("p8 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V4 x[4],y;fill();memcpy(x,X[1],sizeof x);p9(x,&y);add(&y,sizeof y);}printf("p9 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q0(x,&y);add(&y,sizeof y);}printf("q0 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q1(x,&y);add(&y,sizeof y);}printf("q1 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q2(x,&y);add(&y,sizeof y);}printf("q2 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q3(x,&y);add(&y,sizeof y);}printf("q3 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q4(x,&y);add(&y,sizeof y);}printf("q4 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q5(x,&y);add(&y,sizeof y);}printf("q5 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q6(x,&y);add(&y,sizeof y);}printf("q6 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q7(x,&y);add(&y,sizeof y);}printf("q7 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q8(x,&y);add(&y,sizeof y);}printf("q8 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V2 x[4],y;fill();memcpy(x,X[1],sizeof x);q9(x,&y);add(&y,sizeof y);}printf("q9 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u0(x,&y);add(&y,sizeof y);}printf("u0 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u1(x,&y);add(&y,sizeof y);}printf("u1 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u2(x,&y);add(&y,sizeof y);}printf("u2 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u3(x,&y);add(&y,sizeof y);}printf("u3 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u4(x,&y);add(&y,sizeof y);}printf("u4 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u5(x,&y);add(&y,sizeof y);}printf("u5 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u6(x,&y);add(&y,sizeof y);}printf("u6 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u7(x,&y);add(&y,sizeof y);}printf("u7 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u8(x,&y);add(&y,sizeof y);}printf("u8 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){D2 x[4],y;fill();memcpy(x,AD,sizeof x);u9(x,&y);add(&y,sizeof y);}printf("u9 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w0(x,&y);add(&y,sizeof y);}printf("w0 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w1(x,&y);add(&y,sizeof y);}printf("w1 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w2(x,&y);add(&y,sizeof y);}printf("w2 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w3(x,&y);add(&y,sizeof y);}printf("w3 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w4(x,&y);add(&y,sizeof y);}printf("w4 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w5(x,&y);add(&y,sizeof y);}printf("w5 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w6(x,&y);add(&y,sizeof y);}printf("w6 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w7(x,&y);add(&y,sizeof y);}printf("w7 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w8(x,&y);add(&y,sizeof y);}printf("w8 %llx\n",h);
h=14695981039346656037ull;for(int j=0;j<60;j++){V8 x[4],y;fill();memcpy(x,X[1],sizeof x);w9(x,&y);add(&y,sizeof y);}printf("w9 %llx\n",h);
return 0;}