#!/usr/bin/env python3
"""
Float literals m2c reads as a global.

gcc's float constants live in .rodata in function order, and splat often
lumps one function's literal with the words after it into one item
(D_X = {1.0f, 0.001f, ...}). m2c then sees `D_X` as a global, and gcc folds
the %lo into the load; the game's code is the literal pool's
`lui; addiu; lwc1 0(r)`. For survey near misses that load the first word of
such an item: write the literal, place the function, and replace the item's
INCLUDE_RODATA with an inline asm block of the remaining words. Each
placement is checked with a full ninja build (ROM SHA-1) and reverted if it
fails.

    .venv/bin/python3 tools/litpool.py [MAXDIST] [--dry]
"""
import sys, os, re, json, glob, struct, subprocess, tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
os.chdir(ROOT)
sys.path.insert(0, str(ROOT / 'tools'))
import autodecomp as A, m2c_batch as M

MAXD = int(sys.argv[1]) if len(sys.argv) > 1 and sys.argv[1].isdigit() else 30
DRY = '--dry' in sys.argv
S = json.load(open('build/survey.json'))
I = re.compile(r'^\s*/\*[^*]*\*/\s+([a-z0-9.]+)\s*(.*?)\s*$')
W = re.compile(r'^\s*/\* \w+ \w+ ([0-9A-F]{8}) \*/ \.(float|word) ')


def item_words(sym):
    p = glob.glob(f'asm/nonmatchings/cod/*/{sym}.s')
    if not p:
        return None, None
    words = []
    for l in open(p[0]):
        m = W.match(l)
        if m:
            b = bytes.fromhex(m.group(1))
            words.append(struct.unpack('<f', b)[0])
        elif re.search(r'\*/ \.(double|asciz|byte|short)', l):
            return None, None
    return p[0], words


def lit(v):
    for prec in range(6, 18):
        s = f'{v:.{prec}g}'
        if struct.unpack('<f', struct.pack('<f', float(s)))[0] == v:
            break
    if 'e' not in s and '.' not in s and 'inf' not in s and 'nan' not in s:
        s += '.0'
    return s + 'f'


def mem0_syms(path):
    ops = [(m.group(1), m.group(2).replace(' ', '')) for l in open(path) if (m := I.match(l))]
    out = set()
    for i in range(len(ops) - 1):
        m = re.match(r'(\$\d+),(\$\d+),%lo\((D_\w+)\)$', ops[i][1])
        if ops[i][0] == 'addiu' and m:
            r = m.group(1)
            for j in range(i + 1, min(i + 4, len(ops))):
                if r in ops[j][1]:
                    if ops[j][0] == 'lwc1' and ops[j][1].endswith(',0x0(' + r + ')'):
                        out.add(m.group(3))
                    break
    return out


def candidates():
    for e in S:
        if e.get('status') != 'dist' or e['dist'] > MAXD:
            continue
        name = e['name']
        path = glob.glob(f'asm/nonmatchings/cod/*/{name}.s')[0]
        unit = path.split('/')[-2]
        if f'{name});' not in open(f'src/cod/{unit}.cpp').read():
            continue    # placed already
        mem0 = mem0_syms(path)
        syms = set(re.findall(r'extern "C" f32 (D_[0-9A-F]{8})__\w+ __asm__', e['cpp'])) & mem0
        cpp, edits = e['cpp'], []
        # m2c already wrote the literal itself: the item still holds it
        for sym in sorted(mem0 - syms):
            ipath, words = item_words(sym)
            if words and sym not in cpp and re.search(rf'(?<![\w.]){re.escape(lit(words[0]))}', cpp):
                edits.append((sym, ipath))
        if not syms and not edits:
            continue
        ok = True
        for sym in sorted(syms):
            ipath, words = item_words(sym)
            if not words or f'&{sym}' in cpp:
                ok = False
                break
            cpp = re.sub(rf'^extern "C" f32 {sym}__\w+ __asm__\("{sym}"\);\n', '', cpp, flags=re.M)
            cpp = re.sub(rf'\b{sym}__\w+\b', lit(words[0]), cpp)
            edits.append((sym, ipath))
        if ok:
            yield e, cpp, edits


def text_match(e, cpp):
    addr = int(e['name'][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        for c in [cpp] + M.rotate_stores(cpp) + M.dup_temps(cpp, e['name']) + M.real_vcalls(cpp):
            g = A.compile_words(M.PRELUDE + c, wd, addr)
            if g and A.matches(g, addr, e['size']):
                return c
    return None


def rodata_block(ipath, drop):
    lines = [l.rstrip() for l in open(ipath)]
    data = [f'.word 0x{int.from_bytes(bytes.fromhex(m.group(1)), "little"):08X}'
            for l in lines if (m := W.match(l))]
    rest = data[drop:]
    if not rest:
        return ''
    body = ''.join(f'        "    {l}\\n"\n' for l in rest)
    return f'__asm__(".section .rodata\\n"\n{body}        ".section .text");'


def main():
    done = 0
    for e, cpp, edits in candidates():
        c = text_match(e, cpp)
        print(e['name'], e['dist'], 'text ok' if c else 'no', flush=True)
        if not c or DRY:
            continue
        unit = glob.glob(f"asm/nonmatchings/cod/*/{e['name']}.s")[0].split('/')[-2]
        src = f'src/cod/{unit}.cpp'
        before = open(src).read()
        if not A.place(e['name'], c):
            print('  place failed')
            continue
        t = open(src).read()
        for sym, ipath in edits:
            line = f'INCLUDE_RODATA("asm/nonmatchings/cod/{unit}", {sym});'
            if line not in t:
                t = None
                break
            t = t.replace(line, rodata_block(ipath, 1))
        r = None
        if t:
            open(src, 'w').write(t)
            r = subprocess.run(['ninja'], capture_output=True, text=True)
        if not t or r.returncode:
            open(src, 'w').write(before)
            subprocess.run(['ninja'], capture_output=True)
            print('  rom check failed, reverted')
            continue
        done += 1
        print('  placed')
    print('placed', done)


if __name__ == '__main__':
    main()
