// Products added to a place that moves (a[i++] += b * c), or whose factors are calls: still rounded once.
extern "C" int printf(const char*,...);
volatile float q[4]={0.1f,0.3f,-0.7f,1.1f};
__attribute__((noinline)) float id(float x){return x;}
template<class T> struct A{T v[4]; T& operator[](int i){return v[i];}};
struct P{float x; double d;};
int main(){ float a[4]={q[0],q[1],q[2],q[3]}; int i=0; float u=q[0],w=q[1];
 a[i++]+=u*w; a[i++]-=u*w; a[i++]+=-(u*w); a[i++]-=-(u*w); printf("%a %a %a %a\n",a[0],a[1],a[2],a[3]);
 float s=q[2]; s+=id(u)*id(w); s-=id(w)*u; printf("%a\n",s); float*p=a; *p++ += u*w; *p++ -= u*(w*u); printf("%a %a\n",a[0],a[1]);
 double d[2]={q[0],q[1]}; double*e=d; *e++ += u*w; *e += (double)u*w; printf("%a %a\n",d[0],d[1]);
 A<float> z{{q[0],q[1],q[2],q[3]}}; int k=0; z[k++]+=u*w; z[k++]+=u*w+w*w; printf("%a %a\n",z[0],z[1]);
 int n=3; a[n--]+=u*w; long c=5; c+=u*w*100; P t{q[0],q[1]}; P*tp=&t; (tp++)->x+=u*w; printf("%a %ld %a\n",a[3],c,t.x);
}
