#include <arm_neon.h>
#include <cstdio>
#include <cmath>
#include <cstdlib>
__attribute__((noinline)) double ext(double a){char s[64];snprintf(s,64,"%.6f",a);return strtod(s,0);}
__attribute__((noinline)) void use8(double a){double p=a,q=a+1,r=a+2,t=a+3,u=a+4,v=a+5,w=a+6,x=a+7;for(int i=0;i<2;i++){double k=ext(p);p=q+k;q=r*.5;r=t+1;t=u-k;u=v*.5;v=w+k;w=x-1;x=p*.25;}printf("%.3f ",p+q+r+t+u+v+w+x);}
__attribute__((noinline)) double g(float64x2_t a,float64x2_t b,int n,const double*l){double s=0;double p=l[0],q=l[1],r=l[2],t=l[3],u=l[4],v=l[5],w=l[6];
for(int i=0;i<n;i++){double k=ext(p+q);p=q*.5+k;q=r+k;r=t-k;t=u*.25;u=v+1;v=w-p;w=k*.125;}
s=p+q+r+t+u+v+w;
for(int i=0;i<n;i++){use8(i);double x=vaddvq_f64(vmulq_n_f64(vaddq_f64(a,b),i+1.));int64_t z=(int64_t)(x*100);printf("%lld ",(long long)z);double y=vgetq_lane_f64(a,1)*vgetq_lane_f64(b,1)-vgetq_lane_f64(b,0);printf("%lld ",(long long)(y*100));}return s;}
int main(){double l[8]={0,.5,1,.25,.125,.75,.3,.9};double a[2]={1.5,-3.25},b[2]={7,11};printf("%.9g\n",g(vld1q_f64(a),vld1q_f64(b),5,l));}
