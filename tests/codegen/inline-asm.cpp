// asm statements: operands, labels, saved registers and NEON instructions, against clang.
extern "C" int printf(const char*,...);
typedef unsigned long long u64;
struct P{int a;short b;unsigned char c;P*n;};
static long sum(const int*p,long n){long s=0,t;__asm__ volatile("cbz %x[n], 2f\n1: ldr %w[t], [%[p]], #4\nadd %[s], %[s], %x[t]\nsubs %x[n], %x[n], #1\nb.ne 1b\n2:":[s]"+&r"(s),[p]"+r"(p),[n]"+r"(n),[t]"=&r"(t)::"cc","memory");return s;}
template<class T> T dbl(T x){T y;asm("add %0, %1, %1":"=r"(y):"r"(x));return y;}
static int k; static int*next(){k++;return &k+0;}
double fp(double a,double b){double c=a*3,d=b*5,e=a-b; double t[2]={a,b},r[2]; asm volatile("ldr q8, [%0]\nfadd v9.2d, v8.2d, v8.2d\nmovi v10.16b, #0\nmovi v15.16b, #0xff\nstr q9, [%1]"::"r"(t),"r"(r):"memory","v8","v9","v10","v15");return c+d*2+e*4+r[0]*8+r[1]*16;}
long many(long a,long b,long c,long d,long e,long f,long g,long h){long r;asm("add x19, %1, %2\nadd x28, %3, %4\nadd x9, %5, %6\nadd x1, %7, %8\nadd x19, x19, x28, lsl #1\nadd x9, x9, x1, lsl #2\nadd %0, x19, x9":"=r"(r):"r"(a),"r"(b),"r"(c),"r"(d),"r"(e),"r"(f),"r"(g),"r"(h):"x19","x28","x9","x1");return r+a+b*2+h;}
int main(int argc,char**){int v[7]={1,-2,3,40,5,-60,7};printf("%ld %ld\n",sum(v,7),sum(v,0));printf("%d %d %u %lld\n",dbl(21),dbl((short)-3),dbl((unsigned char)200),dbl(1LL<<40));
 P p{1,2,3,0};asm("mov %0, #7\nmov %w1, #300":"=r"(p.b),"=r"(p.c));asm("add %w0, %w1, #1":"=r"(p.a):"0"(p.a+argc));int*q=v;asm("add %0, %0, #8":"+r"(q));printf("%d %d %d %d\n",p.a,p.b,p.c,*q);
 int z=5;asm("add %w0, %w0, #1":"+r"(*next()));printf("%d\n",k);printf("%a %ld\n",fp(1.5,2.25),many(1,2,3,4,5,6,7,8));
 bool b;asm("mov %w0, #1":"=r"(b));int s=0;for(int i=0;i<5;i++){int t=i;asm volatile("mul %w0, %w0, %w0":"+r"(t));s+=t;}printf("%d %d\n",b,s);
 auto l=[&](int x){asm("lsl %w0, %w0, #3":"+r"(x));return x+z;};printf("%d\n",l(4));
 long un=1;asm volatile("// rien ; ici\nnop":::"memory");asm("":"+r"(un));printf("%ld\n",un);}
