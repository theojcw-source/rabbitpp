// Sums of floats in order, values read after the loop, loops that end without a scalar turn.
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#define NI __attribute__((noinline))
typedef uint8_t u8; typedef uint64_t u64;
NI float h_dot(const float*a,const float*b,long n){ float s=0.25f; for(long i=0;i<n;i++) s+=a[i]*b[i]; return s; }
NI double h_ddot(const double*a,const double*b,long n){ double s=0; for(long i=0;i<n;i++) s+=a[i]*b[i]; return s; }
NI double h_fd(const float*a,const float*b,long n){ double s=1; for(long i=0;i<n;i++) s+=a[i]*b[i]; return s; }
NI float h_sq(const float*a,long n){ float s=0; for(long i=0;i<n;i++){ s+=a[i]*a[i]; s-=a[i]*0.5f; } return s; }
NI float h_two(const float*a,const float*b,long n,float*o){ float s=0,t=3; for(long i=0;i<n;i++){ s+=a[i]*b[i]; t=b[i]*1.5f+t; } *o=t; return s; }
NI float h_mix(const float*a,const u8*b,long n){ float s=0; for(long i=0;i<n;i++) s+=a[i]*(float)b[i]; return s; }
NI float h_inv(const float*a,float k,long n){ float s=0; for(long i=0;i<n;i++){ s+=a[i]*k; s+=k; } return s; }
NI float h_store(float*d,const float*a,long n){ float s=0; for(long i=0;i<n;i++){ d[i]=a[i]*2.0f; s+=a[i]*a[i]; } return s; }
NI long h_last(u8*d,const u8*a,long n){ long i; for(i=0;i<n;i++) d[i]=a[i]+1; return i; }
NI int h_lastv(u8*d,const u8*a,long n){ int v=-1; for(long i=0;i<n;i++){ v=a[i]*3; d[i]=(u8)v; } return v; }
NI long h_isum(const u8*a,long n,long*cnt){ long s=0,c=7; for(long i=0;i<n;i++){ s+=a[i]; c+=3; } *cnt=c; return s; }
NI float h_k8(const float*a,const float*b){ float s=0; for(long i=0;i<8;i++) s+=a[i]*b[i]; return s; }
NI void h_c16(u8*d,const u8*a){ for(long i=0;i<16;i++) d[i]=a[i]^0x5a; }
NI void h_c32(float*d,const float*a){ for(long i=0;i<32;i++) d[i]=a[i]*a[i]+1.0f; }
NI double h_dsub(const double*a,long n){ double s=100; for(long i=0;i<n;i++) s-=a[i]*a[i]; return s; }
static u8 B[4][1024]; static u64 seed=88172645463325252ull;
static u64 rnd(void){ seed^=seed<<13; seed^=seed>>7; seed^=seed<<17; return seed; }
static void fill(void){ for(int k=0;k<4;k++) for(int i=0;i<1024;i++) B[k][i]=(u8)(rnd()>>32); }
static void fillf(void){ for(int k=0;k<4;k++){ float*f=(float*)B[k]; for(int i=0;i<256;i++) f[i]=(float)((int)(rnd()>>40)%4001-2000)/1000.0f; } }
static void filld(void){ for(int k=0;k<4;k++){ double*f=(double*)B[k]; for(int i=0;i<128;i++) f[i]=(double)((int)(rnd()>>40)%4001-2000)/1000.0; } }
static u64 H; static void sum(void){ for(int k=0;k<4;k++) for(int i=0;i<1024;i++) H=(H^B[k][i])*1099511628211ull; }
static void mixf(float x){ unsigned u; memcpy(&u,&x,4); H=(H^u)*1099511628211ull; } static void mixd(double x){ u64 u; memcpy(&u,&x,8); H=(H^u)*1099511628211ull; }
#define RUN(name,fillit,call) { H=1469598103934665603ull; for(long n=0;n<=41;n++){ fillit(); void*D=B[0]+128,*A=B[1],*Bb=B[2]; (void)A;(void)Bb;(void)D; call; sum(); } printf("%-10s %016llx\n",name,(unsigned long long)H); }
int main(void){ float o; long c;
 RUN("dot",fillf,mixf(h_dot(A,Bb,n))) RUN("ddot",filld,mixd(h_ddot(A,Bb,n))) RUN("fd",fillf,mixd(h_fd(A,Bb,n))) RUN("sq",fillf,mixf(h_sq(A,n))) RUN("two",fillf,(mixf(h_two(A,Bb,n,&o)),mixf(o)))
 RUN("mix",fillf,mixf(h_mix(A,Bb,n))) RUN("inv",fillf,mixf(h_inv(A,1.25f,n))) RUN("store",fillf,mixf(h_store(D,A,n))) RUN("last",fill,H+=h_last(D,A,n)) RUN("lastv",fill,H+=h_lastv(D,A,n))
 RUN("isum",fill,(H+=h_isum(A,n,&c),H+=c)) RUN("k8",fillf,mixf(h_k8(A,Bb))) RUN("c16",fill,h_c16(D,A)) RUN("c32",fillf,h_c32(D,A)) RUN("dsub",filld,mixd(h_dsub(A,n)))
 return 0; }
