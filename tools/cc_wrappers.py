#!/usr/bin/env python3
"""
Call-argument ordering check for compiler changes: turn every simple call
wrapper in the game (frame, argument setup from constants, symbol addresses,
arguments and loads, one jal, epilogue) into C, compile it with the compiler in
SM2_CC_DIR (via tools/cc.sh) and compare with the game, relocated fields masked.
The game's argument order is deterministic per argument shape, so this is a
cheap regression and gain check next to tools/cc_regress.py and cc_gain.py.
    SM2_CC_DIR=compilers/ps2/ee-gcc2.9-991111-sm2x python3 tools/cc_wrappers.py [-v]
-v prints the generated C and a side-by-side listing for each mismatch.
"""
import os, re, subprocess, sys, tempfile, collections
from multiprocessing import Pool
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
INS = re.compile(r'^\s*/\* \w+ [0-9A-F]{8} ([0-9A-F]{8}) \*/\s+(\S+)\s*(.*)$')
ARGS = ['$%d' % i for i in range(4, 12)]

def parse(p):
    out = []
    for line in open(p):
        m = INS.match(line)
        if m:
            out.append((int.from_bytes(bytes.fromhex(m.group(1)), 'little'), m.group(2), [x.strip() for x in m.group(3).split(',')] if m.group(3) else []))
    return out

def gen(ins):
    ops = [i[1] for i in ins]
    if len(ins) < 6 or ops.count('jal') != 1: return None
    if not (ops[0] == 'addiu' and ins[0][2][:2] == ['$29', '$29']): return None
    j = ops.index('jal')
    if j != len(ins) - 5 or ops[-2] != 'jr' or ins[-3][1] != 'ld': return None
    body = [i for i in ins[1:j] + [ins[j + 1]] if not (i[1] == 'sd' and i[2][0] == '$31')]
    regs = {r: 'a%d' % (int(r[1:]) - 4) for r in ARGS}
    regs['$0'] = '0'
    used, syms, hi = set(), set(), {}
    written = set()
    def rd(r):
        if r not in regs: raise KeyError(r)
        v = regs[r]
        if re.fullmatch(r'a\d', v): used.add(int(v[1:]))
        return v
    try:
        for _, op, a in body:
            if op == 'addiu' and a[1] == '$0' and '%' not in a[2]:
                v = str(int(a[2], 0))
            elif op == 'ori' and a[1] == '$0':
                v = str(int(a[2], 0))
            elif op == 'daddu' and a[2] == '$0':
                v = rd(a[1])
            elif op == 'lui' and a[1].startswith('%hi('):
                hi[a[0]] = a[1][4:-1]; regs[a[0]] = '?hi'; written.add(a[0]); continue
            elif op == 'addiu' and a[2].startswith('%lo('):
                s = a[2][4:-1]
                if hi.get(a[1]) != s: return None
                syms.add(s); v = '(int)%s' % s
            elif op == 'addiu':
                v = '(%s + %d)' % (rd(a[1]), int(a[2], 0))
            elif op == 'lw':
                m = re.fullmatch(r'(-?0x[0-9A-F]+|\d+)\((\$\d+)\)', a[1])
                if not m: return None
                v = '*(int *)(%s + %d)' % (rd(m.group(2)), int(m.group(1), 0))
            else:
                return None
            if a[0] not in regs: return None
            regs[a[0]] = v; written.add(a[0])
    except (KeyError, ValueError):
        return None
    if any(regs[r] == '?hi' for r in written): return None
    if not written: return None
    n = max(int(r[1:]) for r in written) - 3
    args = [regs[ARGS[i]] for i in range(n)]
    for v in args:
        for m in re.findall(r'\ba(\d)\b', v): used.add(int(m))
    np = max(used) + 1 if used else 0
    src = ''.join('extern char %s[];\n' % s for s in sorted(syms))
    src += 'extern "C" void g(%s);\n' % ', '.join(['int'] * n)
    src += 'extern "C" void f(%s) { g(%s); }\n' % (', '.join('int a%d' % i for i in range(np)), ', '.join(args))
    return src

def mask(w, op, a):
    if op == 'jal': return w & 0xFC000000
    if any('%' in x for x in a): return w & 0xFFFF0000
    return w

def check(p):
    ins = parse(p)
    src = gen(ins)
    if not src: return None
    with tempfile.TemporaryDirectory() as d:
        c = os.path.join(d, 't.cpp'); o = os.path.join(d, 't.o'); t = os.path.join(d, 't.bin')
        open(c, 'w').write(src)
        if subprocess.run([ROOT + '/tools/cc.sh', c, o], capture_output=True, cwd=ROOT).returncode: return (p, src, 'ERR')
        subprocess.run([ROOT + '/.venv/bin/mips-linux-gnu-objcopy', '-O', 'binary', '-j', '.text', o, t], check=True)
        b = open(t, 'rb').read()
    got = [int.from_bytes(b[i:i+4], 'little') for i in range(0, len(b), 4)]
    ok = len(got) == len(ins) and all(mask(w, op, a) == mask(x, op, a) for (w, op, a), x in zip(ins, got))
    lines = ['   %s %-8s %-36s %08x' % (' ' if i < len(got) and mask(w, op, a) == mask(got[i], op, a) else '!', op, ','.join(a), got[i] if i < len(got) else 0) for i, (w, op, a) in enumerate(ins)]
    return (p, src + '\n'.join(lines), 'OK' if ok else 'DIFF')

if __name__ == '__main__':
    paths = [os.path.join(d, f) for d, _, fs in os.walk(ROOT + '/asm/nonmatchings') for f in fs if f.startswith('func_')]
    with Pool(os.cpu_count()) as pool:
        res = [r for r in pool.map(check, paths, chunksize=16) if r]
    c = collections.Counter(r[2] for r in res)
    print(dict(c))
    if '-v' in sys.argv:
        for p, src, st in sorted(res):
            if st != 'OK':
                print('==', os.path.basename(p), st); print(src)
