# sonde.py : compile chaque fonction de <arm_neon.h> seule avec clang et relève l'unique instruction produite -> sonde.json
import re,subprocess,json,struct,sys
from concurrent.futures import ThreadPoolExecutor
H=subprocess.run(['clang','-print-resource-dir'],capture_output=True,text=True).stdout.strip()+'/include/arm_neon.h'
s=open(H).read()
F={}
for m in re.finditer(r'__ai (?:__attribute__\(\(target\("([^"]*)"\)\)\) )?(\w+) (v\w+)\(([^)]*)\) \{',s):
    if m[3] not in F: F[m[3]]=(m[2],[re.sub(r'\s*__p\d+$','',a).strip() for a in m[4].split(',')] if m[4].strip() not in('','void') else [],None)
for m in re.finditer(r'#define (v\w+)\(([^)]*)\) __extension__ \(\{ \\\n(.*?)\n\}\)',s,re.S):
    if m[1] in F: continue
    ps=[p.strip() for p in m[2].split(',')];b=m[3]
    r=re.search(r'^\s*(\w+) __ret\w*;',b,re.M);r=r[1] if r else 'void';a=[]
    for p in ps:
        q=re.search(r'(\w+) __s\d+\w* = %s;'%re.escape(p),b);a.append(q[1] if q else None)
    F[m[1]]=(r,a,a.index(None) if a.count(None)==1 else None if None not in a else -1)
V=re.compile(r'^(float|int|uint|poly)(8|16|32|64)x(\d+)_t$');SC=re.compile(r'^(u?int|float|poly)(8|16|32|64)_t$')
def half(t): m=V.match(t);return int(m[2])*int(m[3])==64
def usable(r,a):
    return all(V.match(x) or SC.match(x) for x in a if x) and (V.match(r) or SC.match(r)) and not any('128' in x or 'bfloat' in x for x in a+[r] if x)
J={k:v for k,v in F.items() if usable(v[0],v[1]) and v[2]!=-1}
MA='-march=armv8.6-a+fp16+fp16fml+dotprod+i8mm+aes+sha2+sha3+crypto'
def obj(name,src):
    f='o/%s'%name;open(f+'.c','w').write('#include <arm_neon.h>\n'+src)
    r=subprocess.run(['clang','--target=arm64-apple-macos14',MA,'-O1','-w','-c',f+'.c','-o',f+'.o','-ferror-limit=0'],capture_output=True,text=True)
    if r.returncode: return None,r.stderr
    d=subprocess.run(['otool','-tV','-j',f+'.o'],capture_output=True,text=True).stdout;c={};cur=None
    for l in d.split('\n'):
        m=re.match(r'^_(\w+):$',l)
        if m: cur=c.setdefault(m[1],[]);continue
        m=re.match(r'^[0-9a-f]{16}\s+([0-9a-f]{8})\s+(.*)$',l)
        if m and cur is not None: cur.append((int(m[1],16),m[2]))
    return c,''
def fn(tag,name,sig,imm=None,extra=False):
    r,a,k=sig;p=[];c=[]
    if extra: p+=['float32x4_t zv','long zx']
    for i,t in enumerate(a):
        if i==k: c.append(str(imm));continue
        p.append('%s a%d'%(t,i));c.append('a%d'%i)
    return '%s %s(%s){return %s(%s);}\n'%(r,tag,','.join(p) or 'void',name,','.join(c))
def batch(item):
    bi,names=item;src='';out={}
    for n in names:
        src+=fn('A_'+n,n,J[n])+fn('B_'+n,n,J[n],extra=True)
    c,e=obj('b%d'%bi,src)
    if c is None:
        if len(names)==1: return {names[0]:None}
        h=len(names)//2;o=batch((bi*2+1000,names[:h]));o.update(batch((bi*2+1001,names[h:])));return o
    for n in names: out[n]=[c.get('A_'+n),c.get('B_'+n)]
    return out
def imms(n):
    r,a,k=J[n];lo=0;res={}
    vals=list(range(0,65));src=''.join('#line %d\n'%(v+1)+fn('I%d_'%v+n,n,J[n],v) for v in vals)
    f='o/i_'+n
    c,e=obj('i_'+n,src)
    if c is None:
        bad={int(x)-1 for x in re.findall(r'\.c:(\d+):\d+: error',e)}
        vals=[v for v in vals if v not in bad]
        if not vals: return n,None
        c,e=obj('i_'+n,''.join(fn('I%d_'%v+n,n,J[n],v) for v in vals))
        if c is None: return n,None
    b,e=obj('j_'+n,fn('B_'+n,n,J[n],vals[len(vals)//2],True)+fn('A_'+n,n,J[n],vals[len(vals)//2]))
    return n,{'v':{v:c['I%d_'%v+n] for v in vals},'A':b['A_'+n],'B':b['B_'+n],'last':vals[len(vals)//2]}
import os;os.makedirs('o',exist_ok=True)
P=[n for n in J if J[n][2] is None];I=[n for n in J if J[n][2] is not None]
print(len(F),'fonctions,',len(P),'sans immédiat,',len(I),'avec')
R={}
with ThreadPoolExecutor(6) as p:
    for o in p.map(batch,[(i,P[i*60:i*60+60]) for i in range((len(P)+59)//60)]): R.update(o)
    X=dict(p.map(imms,I)) if len(sys.argv)<2 else {}
json.dump({'sig':J,'plain':R,'imm':X,'all':sorted(F)},open('sonde.json','w'))
print(sum(v is None for v in R.values()),'non compilées ;',sum(1 for v in R.values() if v and v[0] and len(v[0])==2),'en une instruction ; immédiats',sum(v is not None for v in X.values()))
