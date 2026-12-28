#include <algorithm>
#include <cstdio>
#include <string>
double f(int k,double a,double b){switch(k){case 1:return std::min(a,b);case 2:return a+b-a*b;case 3:return f(4,b,a);case 4:return b<=.5?std::max(a*2*b,.1):f(2,a,2*b-1);case 9:{double t[3]={a,b,a+b};return f(1,std::max(t[0],t[1]),*std::max_element(t,t+3));}default:return k>9?f(k-1,std::min(b,a)+1,std::max(a,b)*.5):b;}}
static const double* dernier; __attribute__((noinline)) double garde(const double&x){double r=dernier?*dernier:0;dernier=&x;return r;}
double g(int n,double a){double v=garde(a);if(n==0)return v;return g(n-1,a+v+1);}
__attribute__((noinline)) int len(const char*s){int n=0;while(*s++)n++;return n;}
int h(int n,int s){char b[16];for(int i=0;i<n%15;i++)b[i]='a'+i;b[n%15]=0;if(!n)return s;return h(n-1,s*3+len(b));}
int m(const int*p,int n){int x=n;if(p)x+=*p;if(n==0)return x;return m(&x,n-1);}
int main(int c,char**){double s=0;for(int i=0;i<30;i++)s=s*.5+f(i,c*.3+i*.01,c*.7);printf("%.17g %.17g %d %d %d\n",s,g(20,c),h(2000,1),h(17,c),m(nullptr,9));}
