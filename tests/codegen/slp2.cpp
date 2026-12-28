#include <cstdio>
#include <cstring>
#include <cmath>
typedef unsigned long long U; static U h=1469598103934665603ull; template<class T> static void H(const T*p,int n){for(int i=0;i<n;i++){U u=0;memcpy(&u,p+i,sizeof(T));h=(h^u)*1099511628211ull;h^=h>>29;}}
#define NI __attribute__((noinline))
NI void copie(float*d,const float*s_){float s[4]={s_[0],s_[1],s_[2],s_[3]};d[0]=s[0];d[1]=s[1];d[2]=s[2];d[3]=s[3];}
NI void inverse(float*d,const float*s){float a=s[0],b=s[1],c=s[2],e=s[3];d[0]=e;d[1]=c;d[2]=b;d[3]=a;}
NI void mel(float*d,const float*a,const float*b,float t){float a_[4]={a[0],a[1],a[2],a[3]},b_[4]={b[0],b[1],b[2],b[3]};a=a_;b=b_;for(int k=0;k<4;k++)d[k]=a[k]+(b[k]-a[k])*t;}
NI void quatre(float*d,float a,float b,float c,float e,const float*m_){float m[4]={m_[0],m_[1],m_[2],m_[3]};d[0]=a*m[0];d[1]=b*m[1];d[2]=c*m[2];d[3]=e/m[3];}
NI void cons(float*d,const float*s_){float s[4]={s_[0],s_[1],s_[2],s_[3]};d[0]=s[0]*.5f;d[1]=s[1]*.25f;d[2]=s[2]+3;d[3]=s[3]-1;for(int k=0;k<4;k++)d[4+k]=s[k]*(k+.5f);}
NI void d4(double*d,const double*a,const double*b,double f){double a_[4]={a[0],a[1],a[2],a[3]},b_[4]={b[0],b[1],b[2],b[3]};a=a_;b=b_;for(int k=0;k<4;k++)d[k]=a[k]+(b[k]-a[k])*f;}
struct Q{double r,g,b,a;}; NI Q deg(const Q&a_,const Q&b_,double f){Q a=a_,b=b_;return{a.r+(b.r-a.r)*f,a.g+(b.g-a.g)*f,a.b+(b.b-a.b)*f,a.a+(b.a-a.a)*f};}
NI double som(const double*a,const double*b,int n){double s=0,t=0;for(int i=0;i+1<n;i+=2){s+=a[i]*b[i];t+=a[i+1]*b[i+1];}return s-t;}
NI double hor(const double*a){double x=a[0]*a[2]+a[1]*a[3];double y=a[0]/a[2],z=a[1]/a[3];return x+y+z;}
NI void swap2(double*a,double*b){double x=a[0],y=a[1];a[0]=b[0];a[1]=b[1];b[0]=x;b[1]=y;}
NI void chev(double*a){double x=a[0],y=a[1];a[1]=x*2;a[2]=y*2;}
NI void mat(double*o,const double*m,const double*n){for(int i=0;i<2;i++)for(int j=0;j<2;j++)o[i*2+j]=m[i*2]*n[j]+m[i*2+1]*n[2+j];}
NI void rot(double*p,double c,double s,int n){for(int i=0;i<n;i++){double x=p[2*i],y=p[2*i+1];p[2*i]=x*c-y*s;p[2*i+1]=x*s+y*c;}}
NI void iter(double*p,int n){double x=p[0],y=p[1];for(int i=0;i<n;i++){x=x*.5+1;y=y*.5-1;if(i&1)y+=x*.125;}p[0]=x;p[1]=y;}
int main(){float f[64],g[64];double a[64],b[64];U s=5;auto r=[&]{s=s*6364136223846793005ull+1442695040888963407ull;return (double)((long)s>>20)/(double)(1l<<36);};
for(int t=0;t<200000;t++){for(int i=0;i<16;i++)f[i]=(float)r(),g[i]=(float)r(),a[i]=r(),b[i]=r();if(t%97==0)f[t%16]=-0.f,a[t%16]=INFINITY;
int o=t%5;copie(f+o,g);copie(g+1,g+o);inverse(f,g+o);mel(f+4,f,g,(float)a[1]);quatre(g+o,f[0],f[3],f[1],f[2],g+8);cons(f+o,g+o);H(f,16);H(g,16);
d4(a+o,a,b,a[7]);*(Q*)(b+4)=deg(*(Q*)a,*(Q*)b,a[3]);double q[2]={som(a,b,16-o),hor(a+o)};for(double&x:q)if(x!=x)x=0;H(q,2);swap2(a+o,b);chev(a+o);mat(b+8,a,b);rot(a,b[0],b[1],8);iter(b+o,t%9);for(int i=0;i<16;i++){if(a[i]!=a[i])a[i]=0;if(b[i]!=b[i])b[i]=0;}H(a,16);H(b,16);}
printf("%016llx\n",h);}
