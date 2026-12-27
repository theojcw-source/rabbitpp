# ecrit.py : sonde.json -> arm_neon.h (types et noms de l'ACLE d'Arm ; encodages relevés par sonde.py)
import json,re,collections
d=json.load(open('sonde.json'));S=d['sig'];V=re.compile(r'^(float|int|uint|poly)(8|16|32|64)x(\d+)_t$');SC=re.compile(r'^(u?int|float|poly)(8|16|32|64)_t$')
ACC=1<<32;HA=lambda k:1<<(33+k);HR=1<<37;F32=1<<38
half=lambda t:(lambda m:int(m[2])*int(m[3])==64)(V.match(t))
isf=lambda t:t.startswith('float')
out=[];done=set();why=collections.Counter();lost=[]
def emit(n,l): 
    if l.startswith('#define '):
        t,c=l.split(')',1);l=t+')'+re.sub(r'\b(a\d|[a-z]+_)(?=\W)',r'__\1',c)
    if n not in done: done.add(n);out.append(l)
def inl(n,r,ps,body): emit(n,'__FN %s %s(%s) { %s }'%(r,n,', '.join(ps) or 'void',body))
def base(A,B):
    """(encodage sans registres, acc, [indices d'arguments des champs]) ou None"""
    if not A or not B or len(A)!=2: return None
    a=A[0][0]
    if len(B)==2: b,shift,acc=B[0][0],1,False
    elif len(B)==3 and re.match(r'(mov\.16b\tv0, v1|fmov\t[dsh]0, [dsh]1|mov\.8b\tv0, v1)$',B[0][1]): b,shift,acc=B[1][0],1,True
    else: return None
    if b&31 or a&31: return None
    f=[]
    x=a^b
    for pos in(5,16):
        if (b>>pos&31)==(a>>pos&31)+1 : f.append((pos,a>>pos&31))
        elif (x>>pos)&31: return None
    e=a
    for pos,_ in f: e&=~(31<<pos)
    chk=b&~31
    for pos,_ in f: chk&=~(31<<pos)
    if chk!=e: return None
    return e,acc,[i for _,i in f],[p for p,_ in f]
def call(n,r,a,k,enc,acc,idx,pos):
    """corps C ; enc est une expression texte"""
    va=[i for i in range(len(a)) if i!=k];kinds=[('v' if V.match(a[i]) else 'f' if isf(a[i]) else 'g') for i in va]
    if pos not in([5],[5,16]) : return None
    # numéro de registre -> argument : vecteurs et flottants d'un côté, entiers de l'autre
    vr=[i for i,t in zip(va,kinds) if t!='g'];gr=[i for i,t in zip(va,kinds) if t=='g']
    ty=lambda i:a[i]
    fl=0
    if 'g' in kinds or 'f' in kinds:
        if V.match(r) is None: return None
        if half(r): fl|=HR
        if len(va)==1:
            i=va[0]
            if kinds==['g']: return '%s r_; __builtin_ftl_nd(%s, &r_, (long)a%d); r_'%(r,enc(fl),i)
            if ty(i)=='float16_t': return None
            return '%s r_; __builtin_ftl_ne(%s, &r_, a%d); r_'%(r,enc(fl|(F32 if ty(i)=='float32_t' else 0)),i)
        return None
    ops=([vr[0]] if acc else [])+[vr[j] if j<len(vr) else None for j in idx]
    if None in ops or len(set(ops))!=len(vr): return None
    for q,i in enumerate(ops):
        if half(a[i]): fl|=HA(q)
    if acc: fl|=ACC
    if V.match(r):
        if half(r): fl|=HR
        return '%s r_; __builtin_ftl_n%d(%s, &r_, %s); r_'%(r,len(ops),enc(fl),', '.join('&a%d'%i for i in ops))
    if len(ops)!=1: return None
    if isf(r):
        if r=='float16_t': return None
        return '(%s)__builtin_ftl_nf(%s, &a%d)'%(r,enc(fl|(F32 if r=='float32_t' else 0)),ops[0])
    return '(%s)__builtin_ftl_nr(%s, &a%d)'%(r,enc(fl),ops[0])
def fonction(n,r,a,b):
    *st,last=b.split('; ');inl(n,r,['%s a%d'%(t,i) for i,t in enumerate(a)],''.join(x+'; ' for x in st)+'return '+last+';')
def macro(n,r,a,k,b):
    o='#define %s(%s) __extension__ ({ '%(n,', '.join('p%d'%i for i in range(len(a))))
    o+=''.join('%s a%d = (p%d); '%(t,i,i) for i,t in enumerate(a) if i!=k)
    emit(n,o+b.replace('@K@','(p%d)'%k)+'; })')
# --- types
E=[('int8','signed char',8),('uint8','unsigned char',8),('poly8','unsigned char',8),('int16','short',16),('uint16','unsigned short',16),('poly16','unsigned short',16),('int32','int',32),('uint32','unsigned',32),('int64','long long',64),('uint64','unsigned long long',64),('poly64','unsigned long long',64),('float16','__fp16',16),('float32','float',32),('float64','double',64)]
suf=lambda e:{'int':'s','uint':'u','poly':'p','float':'f'}[re.match('[a-z]+',e)[0]]+re.search(r'\d+',e)[0]
T=[]
for e,c,b in E:
    if e[0] in 'pf': T.append('typedef %s %s_t;'%(c,e))
    for tot in(64,128):
        v='%sx%d'%(e,tot//b);T.append('typedef %s %s_t __attribute__((vector_size(%d)));'%('unsigned short' if e=='float16' else c,v,tot//8))
        for x in(2,3,4): T.append('typedef struct %sx%d_t { %s_t val[%d]; } %sx%d_t;'%(v,x,v,x,v,x))
# --- écrit à la main : déplacements, tables, entrelacements
for e,c,b in E:
    s=suf(e);et=e+'_t'
    for q,tot in(('',64),('q',128)):
        N=tot//b;t='%sx%d_t'%(e,N);mv='__builtin_ftl_n%s(0, &r_, '%('m' if q else 'q')
        inl('vld1%s_%s'%(q,s),t,['const %s* p'%et],'%s r_; %sp); return r_;'%(t,mv))
        inl('vst1%s_%s'%(q,s),'void',['%s* p'%et,t+' a'],'__builtin_ftl_n%s(0, p, &a);'%('m' if q else 'q'))
        for e2,_,b2 in E:
            if e2!=e: inl('vreinterpret%s_%s_%s'%(q,s,suf(e2)),t,['%sx%d_t a'%(e2,tot//b2)],'%s r_; %s&a); return r_;'%(t,mv))
        for x in(2,3,4):
            tx='%sx%dx%d_t'%(e,N,x)
            inl('vld1%s_%s_x%d'%(q,s,x),tx,['const %s* p'%et],'%s r_; '%tx+' '.join('r_.val[%d] = vld1%s_%s(p + %d);'%(i,q,s,i*N) for i in range(x))+' return r_;')
            inl('vst1%s_%s_x%d'%(q,s,x),'void',['%s* p'%et,tx+' a'],' '.join('vst1%s_%s(p + %d, a.val[%d]);'%(q,s,i*N,i) for i in range(x)))
            inl('vld%d%s_%s'%(x,q,s),tx,['const %s* p'%et],
                '%s a = vld1%s_%s(p), b = vld1%s_%s(p + %d); %s r_; r_.val[0] = vuzp1%s_%s(a, b); r_.val[1] = vuzp2%s_%s(a, b); return r_;'%(t,q,s,q,s,N,tx,q,s,q,s) if x==2 and N>1
                else '%s r_; for (int i = 0; i < %d; ++i) for (int j = 0; j < %d; ++j) ((%s*)&r_.val[j])[i] = p[i * %d + j]; return r_;'%(tx,N,x,et,x))
            inl('vst%d%s_%s'%(x,q,s),'void',['%s* p'%et,tx+' a'],
                'vst1%s_%s(p, vzip1%s_%s(a.val[0], a.val[1])); vst1%s_%s(p + %d, vzip2%s_%s(a.val[0], a.val[1]));'%(q,s,q,s,q,s,N,q,s) if x==2 and N>1
                else 'for (int i = 0; i < %d; ++i) for (int j = 0; j < %d; ++j) p[i * %d + j] = ((%s*)&a.val[j])[i];'%(N,x,x,et))
            inl('vld%d%s_dup_%s'%(x,q,s),tx,['const %s* p'%et],'%s r_; '%tx+' '.join('r_.val[%d] = vld1%s_dup_%s(p + %d);'%(i,q,s,i) for i in range(x))+' return r_;')
            emit('vld%d%s_lane_%s'%(x,q,s),'#define vld%d%s_lane_%s(p0, p1, p2) __extension__ ({ const %s* q_ = (p0); %s l_ = (p1); '%(x,q,s,et,tx)+' '.join('l_.val[%d] = vld1%s_lane_%s(q_ + %d, l_.val[%d], p2);'%(i,q,s,i,i) for i in range(x))+' l_; })')
            emit('vst%d%s_lane_%s'%(x,q,s),'#define vst%d%s_lane_%s(p0, p1, p2) __extension__ ({ %s* q_ = (p0); %s l_ = (p1); '%(x,q,s,et,tx)+' '.join('vst1%s_lane_%s(q_ + %d, l_.val[%d], p2);'%(q,s,i,i) for i in range(x))+' })')
        inl('vld1%s_dup_%s'%(q,s),t,['const %s* p'%et],'return vdup%s_n_%s(*p);'%(q,s))
        emit('vld1%s_lane_%s'%(q,s),'#define vld1%s_lane_%s(p0, p1, p2) __extension__ ({ const %s* lp_ = (p0); vset%s_lane_%s(*lp_, p1, p2); })'%(q,s,et,q,s))
        emit('vst1%s_lane_%s'%(q,s),'#define vst1%s_lane_%s(p0, p1, p2) __extension__ ({ %s* sp_ = (p0); *sp_ = vget%s_lane_%s(p1, p2); })'%(q,s,et,q,s))
        if N>1:
            for o in('trn','uzp','zip'):
                tx='%sx%dx2_t'%(e,N)
                if b<64: inl('v%s%s_%s'%(o,q,s),tx,[t+' a',t+' b'],'%s r_; r_.val[0] = v%s1%s_%s(a, b); r_.val[1] = v%s2%s_%s(a, b); return r_;'%(tx,o,q,s,o,q,s))
        for q2,tot2 in(('',64),('q',128)):
            t2='%sx%d_t'%(e,tot2//b)
            emit('vcopy%s_lane%s_%s'%(q,q2,s),'#define vcopy%s_lane%s_%s(p0, p1, p2, p3) __extension__ ({ %s c_ = (p2); vset%s_lane_%s(vget%s_lane_%s(c_, p3), p0, p1); })'%(q,q2,s,t2,q,s,q2,s))
        if e=='float16':
            inl('vdup%s_n_f16'%q,t,['float16_t a'],'unsigned short u; __builtin_memcpy(&u, &a, 2); return vreinterpret%s_f16_u16(vdup%s_n_u16(u));'%(q,q));inl('vmov%s_n_f16'%q,t,['float16_t a'],'return vdup%s_n_f16(a);'%q)
            emit('vget%s_lane_f16'%q,'#define vget%s_lane_f16(p0, p1) __extension__ ({ unsigned short gu_ = vget%s_lane_u16(vreinterpret%s_u16_f16(p0), p1); float16_t gf_; __builtin_memcpy(&gf_, &gu_, 2); gf_; })'%(q,q,q))
            emit('vset%s_lane_f16'%q,'#define vset%s_lane_f16(p0, p1, p2) __extension__ ({ float16_t sf_ = (p0); unsigned short su_; __builtin_memcpy(&su_, &sf_, 2); vreinterpret%s_f16_u16(vset%s_lane_u16(su_, vreinterpret%s_u16_f16(p1), p2)); })'%(q,q,q,q))
    h='%sx%d_t'%(e,64//b);Q='%sx%d_t'%(e,128//b)
    inl('vget_low_'+s,h,[Q+' a'],'%s r_; __builtin_ftl_nq(0, &r_, &a); return r_;'%h)
    inl('vcreate_'+s,h,['uint64_t a'],'%s r_; __builtin_ftl_nq(0, &r_, &a); return r_;'%h)
for s,e in(('s8','int8'),('u8','uint8'),('p8','poly8')):
    I='uint8x8_t';h=e+'x8_t';Q=e+'x16_t'
    for q,R,IX,st in(('',h,I,''),('q',Q,'uint8x16_t','q')):
        for x in(2,3,4):
            tx=e+'x16x%d_t'%x
            inl('vqtbl%d%s_%s'%(x,q,s),R,[tx+' t',IX+' i'],'%s r_ = vqtbl1%s_%s(t.val[0], i); '%(R,q,s)+' '.join('r_ = vorr%s_%s(r_, vqtbl1%s_%s(t.val[%d], vsub%s_u8(i, vdup%s_n_u8(%d))));'%(q,'u8' if s=='p8' else s,q,s,k,q,q,16*k) for k in range(1,x))+' return r_;')
            inl('vqtbx%d%s_%s'%(x,q,s),R,[R+' a',tx+' t',IX+' i'],'return vbsl%s_%s(vclt%s_u8(i, vdup%s_n_u8(%d)), vqtbl%d%s_%s(t, i), a);'%(q,s,q,q,16*x,x,q,s))
    I2=e+'x8_t' if s!='p8' else I;cv='vreinterpret_u8_s8(i)' if s=='s8' else 'i'
    inl('vtbl1_'+s,h,[h+' t',I2+' i'],'return vqtbl1_%s(vcombine_%s(t, vdup_n_%s(0)), %s);'%(s,s,s,cv))
    inl('vtbx1_'+s,h,[h+' a',h+' t',I2+' i'],'return vbsl_%s(vclt_u8(%s, vdup_n_u8(8)), vtbl1_%s(t, i), a);'%(s,cv,s))
    for x in(2,3,4):
        tx=e+'x8x%d_t'%x;c='%sx16x2_t u; u.val[0] = vcombine_%s(t.val[0], t.val[1]); u.val[1] = vcombine_%s(%s, %s);'%(e,s,s,'t.val[2]' if x>2 else 'vdup_n_%s(0)'%s,'t.val[3]' if x>3 else 'vdup_n_%s(0)'%s)
        inl('vtbl%d_%s'%(x,s),h,[tx+' t',I2+' i'],c+' return vqtbl2_%s(u, %s);'%(s,cv))
        inl('vtbx%d_%s'%(x,s),h,[h+' a',tx+' t',I2+' i'],'return vbsl_%s(vclt_u8(%s, vdup_n_u8(%d)), vtbl%d_%s(t, i), a);'%(s,cv,8*x,x,s))
for q,tot in(('',64),('q',128)):
    for e,c,b in E:
        s=suf(e);t='%sx%d_t'%(e,tot//b)
        emit('vext%s_%s'%(q,s),'#define vext%s_%s(p0, p1, p2) __extension__ ({ %s a0 = (p0); %s a1 = (p1); %s r_; __builtin_ftl_n2((0x%xL + %dL * (p2)), &r_, &a0, &a1); r_; })'%(q,s,t,t,t,(0x6e000000 if q else 0x2e000000|HA(0)|HA(1)|HR),(b//8)<<11))
for o in('dup','mov'): inl('v%s_n_f64'%o,'float64x1_t',['float64_t a'],'float64x1_t r_; __builtin_ftl_nq(0, &r_, &a); return r_;')
for t,_,b in E:
    s=suf(t)
    if t[0] in 'pf': continue
    tt='%sx%d_t'%(t,128//b)
    inl('veor3q_'+s,tt,[tt+' a',tt+' b',tt+' c'],'return veorq_%s(veorq_%s(a, b), c);'%(s,s));inl('vbcaxq_'+s,tt,[tt+' a',tt+' b',tt+' c'],'return veorq_%s(a, vbicq_%s(b, c));'%(s,s))
# une voie de vcmla est un nombre complexe, donc deux éléments
for q in('','q'):
    for rot in('','_rot90','_rot180','_rot270'):
        for e,c in(('f16','u32'),('f32','u64')):
            for l in('','q'):
                n='vcmla%s%s_lane%s_%s'%(q,rot,l,e)
                emit(n,'#define %s(p0, p1, p2, p3) vcmla%s%s_%s(p0, p1, vreinterpret%s_%s_%s(vdup%s_lane%s_%s(vreinterpret%s_%s_%s(p2), p3)))'%(n,q,rot,e,q,e,c,q,l,c,l,c,e))
for x,ty_ in(('u64','uint64'),('s64','int64'),('p64','poly64')): emit('vgetq_lane_'+x,'#define vgetq_lane_%s(p0, p1) __extension__ ({ %sx2_t a0 = (p0); (%s_t)__builtin_ftl_nr((0x4e083c00L + 0x100000L * (p1)), &a0); })'%(x,ty_,ty_))
for x,ty_ in(('u32','uint32'),('s32','int32')): emit('vget_lane_'+x,'#define vget_lane_%s(p0, p1) __extension__ ({ %sx2_t a0 = (p0); (%s_t)__builtin_ftl_nr((0x0e043c00L + 0x80000L * (p1)) | 0x%xL, &a0); })'%(x,ty_,ty_,HA(0)))
for o in('vmul','vmulx'): emit(o+'_laneq_f64','#define %s_laneq_f64(p0, p1, p2) %s_f64(p0, vdup_laneq_f64(p1, p2))'%(o,o))
manual=set(done)
# --- une instruction
def lit(e): return lambda fl:'0x%xL'%(e|fl)
for n,v in d['plain'].items():
    if n in done or not v: continue
    r,a,k=S[n];A,B=v;ok=None
    b=base(A,B)
    if b: ok=call(n,r,a,None,lit(b[0]),b[1],b[2],b[3])
    elif A and len(A)==3 and not V.match(r) and not isf(r) and len(a)==1 and V.match(a[0]) and re.match(r'(fmov\t[wx]0, [sd]0|[us]mov\.[bh]\tw0, v0\[0\])$',A[1][1]) and A[0][0]&31==0 and A[0][0]>>5&31==0:
        bits=int(re.search(r'\d+',r)[0]);um={8:0x0e013c00,16:0x0e023c00,32:0x0e043c00,64:0x4e083c00}[bits]
        ok='uint8x16_t v_; __builtin_ftl_n1(0x%xL, &v_, &a0); (%s)__builtin_ftl_nr(0x%xL, &v_)'%(A[0][0]|(HA(0) if half(a[0]) else 0),r,um)
    if ok: fonction(n,r,a,ok)
# --- immédiats
for n,v in d['imm'].items():
    if n in done or not v: continue
    r,a,k=S[n];vals={int(x):y for x,y in v['v'].items()}
    b=base(v['A'],v['B'])
    byel=re.search(r'_lane',n) and '16' in n and not re.match(r'v(dup|get|set)',n) and not re.match(r'\w+\.\w+\tv\d+, v\d+\[',v['A'][0][1])
    if b and not byel:
        e,acc,idx,pos=b;m=0
        for p in pos: m|=31<<p
        w={x:y[0][0]&~m for x,y in vals.items() if len(y)==2};xs=sorted(w);f=None;tous=sorted(vals)
        # .d et .s : les bits d'indice M ne mordent pas sur le registre
        # une valeur que clang remplace par autre chose (0, décalage maximal) garde l'encodage régulier ; compare.py l'éprouve
        st=None
        if len(xs)>1:
            g=len(xs)//2;q_=xs[g]-xs[g-1];st,rr=divmod(w[xs[g]]-w[xs[g-1]],q_);z=w[xs[g]]-st*xs[g]
            if rr or sum(w[x]!=z+st*x for x in xs)>(2 if len(xs)>4 else 0): st=None
        if len(xs)==2 and len({vals[x][0][1].split('\t')[0] for x in xs})>1: xs=[]
        elif st is not None:
            xs=tous;f=lambda fl,st=st,z=z:'(0x%xL + %dL * @K@)'%(z|fl,st) if z>=0 else '(0x%xL + %dL * (%d - @K@))'%((z+st*xs[-1])|fl,-st,xs[-1])
        elif len(tous)==1 and xs: f=lambda fl,z=w[xs[0]]:'(0x%xL + 0L * @K@)'%(z|fl)
        else:
            bits=[w[1<<i]-w[0] if (1<<i) in w else 0 for i in range(6)] if 0 in w else None
            if bits and all(w[x]==w[0]+sum(bits[i] for i in range(6) if x>>i&1) for x in xs):
                f=lambda fl,z=w[0],bits=bits:'(0x%xL%s)'%(z|fl,''.join(' + (@K@ >> %d & 1) * 0x%xL'%(i,q) for i,q in enumerate(bits) if q))
        if f:
            sh=re.match(r'vshll(_high)?_n_[us](\d+)$',n)
            if sh:  # un décalage égal à la largeur est une autre instruction, shll
                g=f;w_=int(sh[2]);z2=0x2e213800|{8:0,16:1,32:2}[w_]<<22|(1<<30 if sh[1] else 0);kz=eval(g(0).replace('L','').replace('@K@',str(w_)));f=lambda fl:'(%s + (@K@ == %d) * (0x%xL - 0x%xL))'%(g(fl),w_,z2,kz)
            ok=call(n,r,a,k,f,acc,idx,pos)
            if ok: macro(n,r,a,k,ok);continue
# --- vset_lane : ins depuis un registre
for n in d['imm']:
    m=re.match(r'vset(q?)_lane_(\w)(\d+)$',n)
    if m and n not in done:
        r,a,k=S[n];b=int(m[3]);z=0x4e001c00|(b//8)<<16;st=(b//4)<<16
        t=r;fl=ACC|(HA(0)|HR if not m[1] else 0)
        if m[2]=='f': macro(n,r,a,k,'%s r_; __builtin_ftl_nh((0x%xL + %dL * @K@), &r_, &a1, a0); r_'%(r,(0x6e000400|(b//8)<<16)|fl|(F32 if b==32 else 0),st))
        else: macro(n,r,a,k,'%s r_; __builtin_ftl_ng((0x%xL + %dL * @K@), &r_, &a1, (long)a0); r_'%(r,z|fl,st))
# --- par détour : _n, _lane sur 16 bits
for tour in range(3):
    for n in S:
        if n in done: continue
        r,a,k=S[n]
        m=re.match(r'(\w+?)_n_(\w\d+)$',n)
        if m and k is None:
            b=m[1]+'_'+m[2]
            if b in S and b in done and S[b][2] is None and all(t and V.match(t) for t in S[b][1]) and len(S[b][1])==len(a) and not V.match(a[-1]):
                t=S[b][1][-1];q='' if half(t) else 'q';inl(n,r,['%s a%d'%(x,i) for i,x in enumerate(a)],'return %s(%s, vdup%s_n_%s(a%d));'%(b,', '.join('a%d'%i for i in range(len(a)-1)),q,suf(t[:t.index('x')]),len(a)-1));continue
        m=re.match(r'(\w+?)_lane(q?)_(\w\d+)$',n)
        if m and k==len(a)-1:
            b=m[1]+'_'+m[3]
            if b in S and b in done and S[b][2] is None and len(S[b][1])==len(a)-1 and all(t and V.match(t) for t in S[b][1]):
                t=S[b][1][-1];q='' if half(t) else 'q';s=suf(t[:t.index('x')]);D='vdup%s_lane%s_%s'%(q,m[2],s)
                if D in done: emit(n,'#define %s(%s) %s(%s, %s(p%d, p%d))'%(n,', '.join('p%d'%i for i in range(len(a))),b,', '.join('p%d'%i for i in range(len(a)-2)),D,len(a)-2,k))
# --- voie unique : lecture ou copie telle quelle
emit('vget_lane_f64','#define vget_lane_f64(p0, p1) __extension__ ({ float64x1_t g_ = (p0); (float64_t)g_[(p1)]; })')
for q2 in('','q'): emit('vdup_lane%s_f64'%q2,'#define vdup_lane%s_f64(p0, p1) vdup_n_f64(vget%s_lane_f64(p0, p1))'%(q2,q2))
for q in('','q'):
    for ty_,x,z in(('uint32','u32',0x0e043c00),('int32','s32',0x0e043c00)):
        if q: emit('vgetq_lane_'+x,'#define vgetq_lane_%s(p0, p1) __extension__ ({ %sx4_t a0 = (p0); (%s_t)__builtin_ftl_nr((0x%xL + 0x80000L * (p1)), &a0); })'%(x,ty_,ty_,z))
emit('vget_lane_f32','#define vget_lane_f32(p0, p1) __extension__ ({ float32x2_t a0 = (p0); (float32_t)__builtin_ftl_nf((0x5e040400L + 0x80000L * (p1)) | 0x%xL, &a0); })'%(F32|HA(0)))
emit('vgetq_lane_f64','#define vgetq_lane_f64(p0, p1) __extension__ ({ float64x2_t a0 = (p0); __builtin_ftl_nf((0x5e080400L + 0x100000L * (p1)), &a0); })')
emit('vdups_lane_f32','#define vdups_lane_f32(p0, p1) vget_lane_f32(p0, p1)');emit('vdupd_laneq_f64','#define vdupd_laneq_f64(p0, p1) vgetq_lane_f64(p0, p1)');emit('vdupd_lane_f64','#define vdupd_lane_f64(p0, p1) vget_lane_f64(p0, p1)')
for x in('u32','s32'): emit('vdups_laneq_'+x,'#define vdups_laneq_%s(p0, p1) vgetq_lane_%s(p0, p1)'%(x,x))
for x in('u64','s64','p64'):
    for q in('','q'): emit('vdup_lane%s_%s'%(q,x),'#define vdup_lane%s_%s(p0, p1) vdup_n_%s(vget%s_lane_%s(p0, p1))'%(q,x,x,q,x))
inl('vaddvq_f32','float32_t',['float32x4_t a'],'return vaddv_f32(vget_low_f32(vpaddq_f32(a, a)));')
inl('vaddlvq_s8','int16_t',['int8x16_t a'],'return vaddvq_s16(vpaddlq_s8(a));');inl('vaddlv_s8','int16_t',['int8x8_t a'],'return vaddv_s16(vpaddl_s8(a));')
inl('vcvt_high_f32_f16','float32x4_t',['float16x8_t a'],'return vcvt_f32_f16(vget_high_f16(a));')
for o in('vfma','vfms'):
    t='float64x1_t';inl(o+'_f64',t,[t+' a',t+' b',t+' c'],'return vget_low_f64(%sq_f64(vcombine_f64(a, a), vcombine_f64(b, b), vcombine_f64(c, c)));'%o);inl(o+'_n_f64',t,[t+' a',t+' b','float64_t c'],'return %s_f64(a, b, vdup_n_f64(c));'%o)
    for q in('','q'): emit(o+'_lane%s_f64'%q,'#define %s_lane%s_f64(p0, p1, p2, p3) %s_f64(p0, p1, vdup_lane%s_f64(p2, p3))'%(o,q,o,q))
for o in('vmla','vmls'): inl(o+'_f64','float64x1_t',['float64x1_t a','float64x1_t b','float64x1_t c'],'return %s_f64(a, b, c);'%o.replace('ml','fm'))
for c,z in(('c',0x5e000000),('p',0x5e001000),('m',0x5e002000)):
    inl('vsha1%sq_u32'%c,'uint32x4_t',['uint32x4_t a','uint32_t e','uint32x4_t w'],'uint32x4_t r_, x = vdupq_n_u32(e); __builtin_ftl_n3(0x%xL, &r_, &a, &x, &w); return r_;'%(z|ACC))
tot=[n for n in S];vec=[n for n in S if any(t and V.match(t) for t in S[n][1])]
miss=[n for n in vec if n not in done];print(len(done),'fonctions écrites ;',len(vec)-len(miss),'sur',len(vec),'de clang ayant un vecteur ; manquent',len(miss));print(' '.join(miss[:140]))
h='''// arm_neon.h of Rabbit++, written by neon/ecrit.py. Types and names are those of Arm's C Language Extensions.
// Not here: bfloat16, poly128, and the functions on scalars alone.
#pragma once
#include <stdint.h>
#ifdef __cplusplus
extern "C" {
#endif
void __builtin_ftl_n1(long e, void* d, const void* a);
void __builtin_ftl_n2(long e, void* d, const void* a, const void* b);
void __builtin_ftl_n3(long e, void* d, const void* a, const void* b, const void* c);
void __builtin_ftl_nm(long e, void* d, const void* s);
void __builtin_ftl_nq(long e, void* d, const void* s);
void __builtin_ftl_nd(long e, void* d, long x);
void __builtin_ftl_ne(long e, void* d, double x);
void __builtin_ftl_ng(long e, void* d, const void* a, long x);
void __builtin_ftl_nh(long e, void* d, const void* a, double x);
long __builtin_ftl_nr(long e, const void* a);
double __builtin_ftl_nf(long e, const void* a);
#ifdef __cplusplus
}
#endif
#define __FN static inline __attribute__((always_inline, unused))
'''
# ordre : une fonction après celles qu'elle appelle
body={re.match(r'(?:#define |__FN \w+ )(\w+)',l)[1]:l for l in out};o=[];seen=set()
def put(n):
    if n in seen: return
    seen.add(n);l=body[n]
    if l.startswith('__FN'):
        for x in re.findall(r'\bv\w+(?=\()',l.split('{',1)[1]):
            if x in body: put(x)
    o.append(l)
for n in body: put(n)
open('arm_neon.h','w').write(h+'\n'.join(T)+'\n'+'\n'.join(o)+'\n#undef __FN\n');json.dump(sorted(done),open('faites.json','w'))
