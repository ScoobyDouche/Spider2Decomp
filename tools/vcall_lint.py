#!/usr/bin/env python3
"""Indirect calls of placed equivalents: does the original set more argument registers before a jalr than the C++ passes?
(func_0051F324, 2026-12-27: a method's 4th argument dropped; the stand-in only compared the declared ones.)
    .venv/bin/python3 tools/vcall_lint.py [B] [FUNC | FILE.cpp ...]
Default: every placed equivalent whose test used hand-built states; a file is a draft named func_XXXXXXXX.cpp. Tier A
lists registers set only for the call, B also those read again before it (the bug was one). A hit is a lead: read it."""
import re,sys,multiprocessing as mp
sys.path[:0]=['tools']
from pathlib import Path
import autodecomp as D
ASM={p.stem:p for p in Path('asm/nonmatchings/cod').glob('*/func_*.s')}
STORE=re.compile(r'^(s[bhwdq]|swc1|sqc2|sd[lr]|sw[lr]|b\w*|j|jr|nop|c\.|mtc1|qmtc2|ctc2|mult|div|v|mt)')
def sites(name):
    """[(args set, line)] per jalr: argument registers written since the last call, contiguous from the 2nd"""
    L=[re.sub(r'\s+',' ',re.sub(r'.*\*/','',l)).strip() for l in ASM[name].read_text().splitlines() if '*/' in l]
    out=[]; wr=set(); src={}; vt=set(); used=set()          # used: read again after it was set (a temporary, perhaps an argument as well)
    for i,l in enumerate(L):
        op=l.split(' ')[0]
        def note(l):
            o,_,a=l.partition(' ')
            m=re.match(r'lh \$4, \w+\(\$(\d+)\)',l) or re.match(r'addu \$4, \$(\d+), \$4',l)
            if m: vt.add(int(m[1]))                  # it held the method table, or the object itself
            rs=[int(x) for x in re.findall(r'\$(\d+)\b',a)]
            used.update(rs if o in('lwc1','lqc2') or STORE.match(o) and not o.startswith(('sll','srl','sra','subu','slt')) else rs[1:])
            if not STORE.match(o) or o.startswith(('sll','srl','sra','subu','slt')):
                m=re.match(r'\$(\d+)\b',a)
                if m and 5<=int(m[1])<=11: wr.add(int(m[1])); src[int(m[1])]=l; used.discard(int(m[1])); vt.discard(int(m[1]))
        if i and re.match(r'(jal|jalr)\b',L[i-1]): continue
        note(l)
        if op in('jal','jalr'):
            if i+1<len(L): note(L[i+1])
            if op=='jalr':
                target=int(re.findall(r'\$(\d+)',l)[-1]); n=1; r=5
                while r in wr and r!=target and r not in vt: n+=1; r+=1
                while TIER=='A' and n>1 and n+3 in used: n-=1
                out.append((n,' ; '.join(src[k] for k in range(5,5+n-1))))
            wr.clear(); src.clear(); used.clear(); vt.clear()
        elif i and re.match(r'(b|j|jr) ',L[i-1]): wr.clear(); src.clear(); used.clear(); vt.clear()      # past an unconditional jump
    return out
def cast_args(cpp):
    """argument counts of the function-pointer casts and calls in the C++"""
    out=[]
    for m in re.finditer(r'\(\s*\*+\s*\w*\s*\)\s*\(([^()]*)\)',cpp):
        a=m[1].strip(); fl=len(re.findall(r'\bf32\b(?!\s*\*)',a)); out.append(0 if a in('','void') else a.count(',')+1-fl)
    return out
def one(a):
    name,cpp=a
    if name not in ASM: return
    s=sites(name)
    if not s: return
    c=cast_args(cpp); mo=max(n for n,_ in s); mc=max(c,default=0)
    if mo>mc: return name,mc,[(n,t) for n,t in s if n>mc]
TIER='A'
if __name__=='__main__':
    if sys.argv[1:2]==['B']: TIER=sys.argv.pop(1)          # B: also registers read again before the call
    todo=[(Path(a).stem,Path(a).read_text()) for a in sys.argv[1:] if a.endswith('.cpp')]
    want={a for a in sys.argv[1:] if not a.endswith('.cpp')}
    if want or not todo:
        for f in sorted(Path('src/cod').glob('*.cpp')):
            for m in re.finditer(r'#ifdef NON_MATCHING\n((?:(?!#ifdef NON_MATCHING).)*?)\n#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);',f.read_text(),re.S):
                if m[2] in want or not want and 'structured inputs' in m[1][:400]: todo.append((m[2],m[1]))
    with mp.Pool(8) as p: hits=[h for h in p.map(one,todo,8) if h]
    print(len(todo),'functions,',len(hits),'to read')
    for n,mc,s in hits: print(n,'C++ passes at most',mc,'|',' || '.join(f'{k}: {t}' for k,t in s[:3])[:330])
