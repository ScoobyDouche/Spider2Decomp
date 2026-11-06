#!/usr/bin/env python3
# Store-order brute-forcer (run from repo root). tools/storeperm.py FUNC FILE N
# Lines between //P{ and //P} in FILE (one statement each) are permuted: all orders if <=7 lines and <=N, else N random.
import itertools,subprocess,sys,random,re
from concurrent.futures import ThreadPoolExecutor
f,fn,n=sys.argv[1],sys.argv[2],int(sys.argv[3])
src=open(fn).read().split('\n')
a=src.index('//P{'); b=src.index('//P}')
pre,blk,post=src[:a],src[a+1:b],src[b+1:]
perms=list(itertools.permutations(range(len(blk)))) if len(blk)<=7 else None
if perms is None or len(perms)>n:
    random.seed(1); perms=[tuple(range(len(blk)))]+[tuple(random.sample(range(len(blk)),len(blk))) for _ in range(n)]
W=fn.rsplit('/',1)[0]
def run(ip):
    i,p=ip
    out=f'{W}/_p{i%16}.cpp'
    body='\n'.join(pre+[blk[j] for j in p]+post)
    open(out,'w').write(body)
    r=subprocess.run(['.venv/bin/python3','tools/hm.py','try',f,out],capture_output=True,text=True).stdout
    first=r.splitlines()[0] if r else 'err'
    return p,first,body
best=None
with ThreadPoolExecutor(8) as ex:
    for k in range(0,len(perms),16):
        res=list(ex.map(run,list(enumerate(perms[k:k+16]))))
        for p,first,body in res:
            if first=='MATCH':
                open(f'{W}/{f}.match.cpp','w').write(body); print('MATCH',p); sys.exit(0)
            m=re.match(r'(\d+) differing',first)
            d=int(m.group(1)) if m else 999
            if best is None or d<best[0]: best=(d,p); open(f'{W}/{f}.best.cpp','w').write(body)
print('best',best)
