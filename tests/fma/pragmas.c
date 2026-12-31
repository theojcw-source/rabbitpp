// #pragma STDC FP_CONTRACT and #pragma clang fp contract, and products of constants.
int printf(const char*,...);
#define F(n,a,b,c) {float x=a,y=b,z=c;float r=x*y+z;double u=a,v=b,w=c;double s=w-u*v;printf(#n " %a %a\n",r,s);}
static inline float lerp(float a,float b,float t){return a+(b-a)*t;}
#pragma STDC FP_CONTRACT OFF
float off1(float a,float b,float c){return a*b+c;}
#pragma STDC FP_CONTRACT ON
float on1(float a,float b,float c){return a*b+c;}
float blk(float a,float b,float c){float r;{
#pragma clang fp contract(off)
 r=a*b+c;} return r-(a*b+c);}
#pragma clang fp contract(off)
float off2(float a,float b,float c){c+=a*b;return c;}
int main(void){F(1,0.1f,0.1f,-0.01f)F(2,1e30f,1e30f,1)F(3,3,7,-21)F(4,1.1,1.3,-1.43)F(5,-0.1f,0.3f,0.03f)F(6,1e-30f,1e-30f,-1e-40f)
 volatile float a=0.1f,b=0.1f,c=-0.01f; printf("%a %a %a %a %a\n",off1(a,b,c),on1(a,b,c),blk(a,b,c),off2(a,b,c),lerp(0.1f,0.7f,0.3f));return 0;}
