#include <cmath>
#include <cstdio>
#include <cstdint>
#include <cstring>
typedef unsigned long long U; static U h=1469598103934665603ull; static void H(U x){h=(h^x)*1099511628211ull;h^=h>>29;}
static U B(double d){U u;memcpy(&u,&d,8);return d!=d?1:u;} static U B(float d){unsigned u;memcpy(&u,&d,4);return d!=d?1:u;}
template<class F> __attribute__((noinline)) void one(F x){
  H((U)(long)x);H((unsigned)(int)x);
  if(x>-1&&x<18446744073709551616.0)H((U)x); if(x>-1&&x<4294967296.0)H((unsigned)x);
  H(B(std::round(x)));H(B(std::floor(x)));H(B(std::ceil(x)));H(B(std::trunc(x)));H(B(std::nearbyint(x)));H(B(std::rint(x)));
  H(std::lround(x));H(std::llround(x));H((unsigned)(int)std::floor(x));H((U)(long)std::floor(x));H((U)(long)std::ceil(x));H((unsigned)(int)std::ceil(x));H((unsigned)(int)std::round(x));H((U)(long)std::nearbyint(x));H(std::lrint(x));
  if(x>-129&&x<128)H((unsigned char)(signed char)x);
}
template<class T> __attribute__((noinline)) double sum(const T*p,int n){double s=0;for(int i=0;i<n;i++)s=s*0.75+(double)p[i];return s;}
template<class T> __attribute__((noinline)) float sumf(const T*p,int n){float s=0;for(int i=0;i<n;i++)s=s*0.75f+(float)p[i];return s;}
template<class T> void ints(){T v[64];U s=7;for(int r=0;r<2000;r++){for(auto&x:v){s=s*6364136223846793005ull+1442695040888963407ull;x=(T)(s>>(s>>58&31)>>3);}H(B(sum(v,64)));H(B(sumf(v,64)));}}
int main(){
  double e[]={0,-0.0,.5,-.5,.49999999999999994,-.49999999999999994,1.5,2.5,-2.5,254.5,255.5,2147483647.0,2147483647.5,2147483648.0,-2147483648.0,-2147483648.5,-2147483649.0,4294967295.0,4294967295.5,4294967296.0,4503599627370495.5,4503599627370497.0,9007199254740993.0,9223372036854774784.0,9223372036854775808.0,1.8e19,1e300,-1e300,-9223372036854775808.0,INFINITY,-INFINITY,NAN,5e-324};
  for(double x:e){one(x);one((float)x);} printf("bords %016llx\n",h);
  U s=99;for(int i=0;i<3000000;i++){s=s*6364136223846793005ull+1442695040888963407ull;double d;U u=s;if(i&1)u=(u&~(0x7ffull<<52))|(U)(1015+(s>>7)%60)<<52;memcpy(&d,&u,8);one(d);one((float)d);} printf("hasard %016llx\n",h);
  ints<unsigned char>();ints<signed char>();ints<unsigned short>();ints<short>();ints<int>();ints<unsigned>();ints<long>();ints<unsigned long>();printf("entiers %016llx\n",h);
  constexpr int k=(int)254.7; H(k);H((unsigned)(int)std::round(2.5));H((U)1e19);H(std::lround(-2.5)); printf("constantes %016llx\n",h);
}
