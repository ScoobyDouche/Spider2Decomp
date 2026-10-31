#!/usr/bin/env python3
"""List unplaced functions that destroy a stack temporary: `dtor(&tmp, 2)`.

    .venv/bin/python3 tools/findtmp.py [N]

Recipe (func_0048EABC): give the class inline members that call the
out-of-line symbols, e.g.  ~X() { func_dtor(this, 2); }  — then write the
temporaries as real C++ objects.
"""
import glob, json, re, sys
from collections import Counter
todo = set()
for f in glob.glob('src/**/*.c*', recursive=True):
    todo.update(re.findall(r'INCLUDE_ASM\("asm/nonmatchings/cod/[0-9A-F]+", (func_[0-9A-F]+)\)', open(f).read()))
dist = {e['name']: (e.get('dist') if e['status'] == 'dist' else 9999) for e in json.load(open('build/survey.json'))}
dt = Counter(); out = []
for p in glob.glob('asm/nonmatchings/cod/*/*.s'):
    n = p.split('/')[-1][:-2]
    if n not in todo: continue
    L = [re.sub(r'/\*.*?\*/', '', l).replace(',', ' ').split() for l in open(p) if '/*' in l]
    hit = None
    for i, a in enumerate(L):
        if len(a) == 2 and a[0] == 'jal':
            win = L[max(0, i - 3):i + 2]
            if any(w[:3] == ['addiu', '$5', '$0'] and w[3:] == ['0x2'] for w in win) and \
               any(len(w) > 2 and w[0] in ('daddu', 'addiu') and w[1] == '$4' and w[2] == '$29' for w in win):
                hit = a[1]; dt[a[1]] += 1
    if hit:
        out.append((dist.get(n, 9999), n, hit))
out.sort()
print(len(out), 'funcs with stack temp dtor(...,2); top dtors:', dt.most_common(6))
for o in out[:int(sys.argv[1]) if len(sys.argv) > 1 else len(out)]: print(*o)
