# compare.py : chaque fonction de notre arm_neon.h contre celle de clang, mêmes entrées, résultats octet pour octet.
# compare.py [-Ox] [motif]
import json,re,subprocess,sys,os,collections,struct
from concurrent.futures import ThreadPoolExecutor
O=next((a for a in sys.argv[1:] if a.startswith('-O')),'-O2');mo=next((a for a in sys.argv[1:] if a[0]!='-'),'')
d=json.load(open('sonde.json'));S=d['sig'];fa=set(json.load(open('faites.json')));V=re.compile(r'^(float|int|uint|poly)(8|16|32|64)x(\d+)(x(\d))?_t$')
MA='-march=armv8.6-a+fp16+fp16fml+dotprod+i8mm+aes+sha2+sha3+crypto';D='c'+O;os.makedirs(D,exist_ok=True)
T=[]  # nom, r, args, k, imm
for n,(r,a,k) in S.items():
    if n not in fa or mo not in n or re.match('v(ld|st)[1234]',n): continue
    if k is None: T.append((n,r,a,k,None));continue
    vs=[int(x) for x in d['imm'][n]['v']] if d['imm'].get(n) else []
    # clang accepte des voies et des décalages qui n'existent pas ; leur résultat n'est pas défini
    if '_lane' in n: vs=[v for v in vs if v<int(V.match([x for x in a if x and V.match(x)][-1])[3])]
    if n.startswith('vshll'): vs=[v for v in vs if v<=int(re.search(r'\d+$',n)[0])]
    for v in vs if len(vs)<=8 else sorted({vs[0],vs[1],vs[len(vs)//3],vs[len(vs)//2],vs[-2],vs[-1]}): T.append((n,r,a,k,v))
# vecteurs multiples et mémoire, d'après les noms
E={'s8':'int8','u8':'uint8','p8':'poly8','s16':'int16','u16':'uint16','p16':'poly16','s32':'int32','u32':'uint32','s64':'int64','u64':'uint64','f16':'float16','f32':'float32','f64':'float64'}
M=[]
for n in sorted(fa):
    if mo not in n: continue
    m=re.match(r'v(ld|st)([1234])(q?)(_lane|_dup)?_(\w\d+)(_x(\d))?$',n)
    if m and m[5] in E:
        e=E[m[5]];N=(128 if m[3] else 64)//int(re.search(r'\d+',e)[0]);x=int(m[7] or m[2]);t='%sx%d%s_t'%(e,N,'x%d'%x if x>1 else '');M.append((n,m[1],m[4],t,e+'_t',N));continue
    m=re.match(r'v(trn|zip|uzp)(q?)_(\w\d+)$',n)
    if m and m[3] in E: e=E[m[3]];N=(128 if m[2] else 64)//int(re.search(r'\d+',e)[0]);t='%sx%d_t'%(e,N);T.append((n,'%sx%dx2_t'%(e,N),[t,t],None,None));continue
    m=re.match(r'v(q?)tb([lx])([1234])(q?)_([sup]8)$',n)
    if m and n not in S:
        e=E[m[5]];w='x16' if m[1] else 'x8';R=e+('x16_t' if m[4] else 'x8_t');t=e+w+('x%s_t'%m[3] if m[3]!='1' else '_t');I=('int8' if m[5]=='s8' and not m[1] else 'uint8')+('x16_t' if m[4] else 'x8_t');T.append((n,R,([R] if m[2]=='x' else [])+[t,I],None,None))
def corps(i,t):
    n,r,a,k,v=t
    s='static void t%d(void){ for (int i = 0; i < 24; ++i) { '%i;c=[]
    for j,x in enumerate(a):
        if j==k: c.append(str(v));continue
        s+='%s a%d; donne(&a%d, sizeof a%d, %d, i, %d); '%(x,j,j,j,j,typ(x));c.append('a%d'%j)
    return s+'%s r = %s(%s); note(&r, sizeof r, %d); } }\n'%(r,n,', '.join(c),typ(r))
def typ(x):
    b=re.match(r'(float|int|uint|poly)(\d+)',x);return int(b[2]) if b[1]=='float' else 0
def corpsm(i,t):
    n,ls,l,ty,e,N=t;b=typ(e)
    s='static void t%d(void){ for (int i = 0; i < 24; ++i) { %s m[72]; %s v; donne(m, sizeof m, 0, i, %d); donne(&v, sizeof v, 1, i, %d); '%(i,e,ty,b,b)
    if ls=='ld': s+=('v = %s(m + 1, v, %d); '%(n,N-1) if l=='_lane' else 'v = %s(m + 1); '%n)
    else: s+=('%s(m + 1, v, %d); '%(n,N-1) if l=='_lane' else '%s(m + 1, v); '%n)
    return s+'note(&v, sizeof v, %d); note(m, sizeof m, %d); } }\n'%(b,b)
P=r'''#include <arm_neon.h>
#include <stdio.h>
#include <string.h>
#include <signal.h>
#include <setjmp.h>
static sigjmp_buf J; static void ill(int s) { siglongjmp(J, 1); }
static unsigned long long g = 88172645463325252ull, H;
static unsigned long long al(void){ g ^= g << 13; g ^= g >> 7; g ^= g << 17; return g; }
static const unsigned long long lim[8] = {0, ~0ull, 0x8000800080008000ull, 0x7fff7fff7fff7fffull, 0x8080808080808080ull, 0x7f7f7f7f7f7f7f7full, 0x0000000100000001ull, 0x8000000000000000ull};
static __attribute__((noinline)) void donne(void* p, int n, int arg, int i, int f) {
  unsigned char* o = (unsigned char*)p;
  for (int k = 0; k < n; k += 8) {
    unsigned long long x = i < 8 ? lim[(i + arg * 3) & 7] : i < 12 ? al() & 0x0f0f0f0f0f0f0f0full : al();
    if (f == 32 && i >= 6) { float y[2] = {(int)al() / (i & 1 ? 65536.f : 3e8f), (int)al() / 1e7f}; memcpy(&x, y, 8); }
    if (f == 64 && i >= 6) { double y = (long long)al() / (i & 1 ? 1e15 : 1e18); memcpy(&x, &y, 8); }
    if (f == 16 && i >= 6) x &= 0xbfffbfffbfffbfffull;
    memcpy(o + k, &x, n - k < 8 ? n - k : 8);
  }
}
/* un « pas un nombre » en vaut un autre */
static __attribute__((noinline)) void note(const void* p, int n, int f) {
  unsigned char o[1200]; memcpy(o, p, n);
  if (f == 32) for (int k = 0; k + 4 <= n; k += 4) { unsigned u; memcpy(&u, o + k, 4); if ((u & 0x7fffffff) > 0x7f800000) u = 1, memcpy(o + k, &u, 4); }
  if (f == 64) for (int k = 0; k + 8 <= n; k += 8) { unsigned long long u; memcpy(&u, o + k, 8); if ((u << 1) > 0xffe0000000000000ull) u = 1, memcpy(o + k, &u, 8); }
  if (f == 16) for (int k = 0; k + 2 <= n; k += 2) { unsigned short u; memcpy(&u, o + k, 2); if ((u & 0x7fff) > 0x7c00) u = 1, memcpy(o + k, &u, 2); }
  for (int k = 0; k < n; ++k) H = (H ^ o[k]) * 1099511628211ull;
}
'''
L=[(t,corps) for t in T]+[(t,corpsm) for t in M];Z=250
def lot(b):
    part=L[b*Z:b*Z+Z];src=P+''.join(f(i,t) for i,(t,f) in enumerate(part))+'int main(void){ signal(SIGILL, ill);\n'+''.join('H = %d; g = %dull; if (sigsetjmp(J, 1)) puts("%d absente"); else { t%d(); printf("%d %%016llx\\n", H); }\n'%(i+7,88172645463325252+i,i,i,i) for i in range(len(part)))+'}\n'
    f='%s/%d'%(D,b);open(f+'.c','w').write(src);o={}
    for c,cmd in(('clang',['clang',MA]),('nous',['../f.sh'])):
        r=subprocess.run(cmd+[O,'-w',f+'.c','-o',f+'.'+c],capture_output=True,text=True)
        if r.returncode: o[c]=r.stderr[:1500];continue
        x=subprocess.run([f+'.'+c],capture_output=True,text=True,timeout=60);o[c]=dict(l.split() for l in x.stdout.split('\n') if l)
        if x.returncode: o[c]='code %d après %d'%(x.returncode,len(o[c]))
    return part,o
bon=abs_=0;faux=[]
with ThreadPoolExecutor(4) as p:
    for part,o in p.map(lot,range((len(L)+Z-1)//Z)):
        if isinstance(o['clang'],str) or isinstance(o['nous'],str): print('LOT EN PANNE',{k:v[:300] for k,v in o.items() if isinstance(v,str)});continue
        for i,(t,_) in enumerate(part):
            if o['clang'].get(str(i))==o['nous'].get(str(i)) and str(i) in o['nous']: bon+=1;abs_+=o['nous'][str(i)]=='absente'
            else: faux.append(t)
print(O,len(L),'comparaisons ;',bon,'identiques (dont',abs_,'absentes de ce processeur) ;',len(faux),'différentes');json.dump(faux,open('faux%s.json'%O,'w'))
c=collections.defaultdict(list)
for t in faux: c[t[0]].append(t[4])
print(' '.join('%s%s'%(n,v if v!=[None] else '') for n,v in list(c.items())[:120]))
