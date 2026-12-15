"""Does the checker still catch broken code? Corrupt placed equivalents (change a virtual call's last
argument, drop a store) and count how many the PS2 check rejects: tools/corrupt_test.py N"""
import sys, re, random, glob, collections; sys.path.insert(0, 'tools')
from pathlib import Path
from multiprocessing import Pool
import autodecomp as A, eqcheck as Q
def one(j):
    n, kind, body = j
    try: r = Q.check(n, body, seeds=32)
    except Exception as e: return n, kind, 'error ' + str(e)[:60]
    return n, kind, r.status
if __name__ == '__main__':
    N = int(sys.argv[1]); rng = random.Random(7); jobs = []
    fs = sorted(glob.glob('src/cod/*.cpp')); rng.shuffle(fs)
    for f in fs:
        t = Path(f).read_text()
        for n in re.findall(r'#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', t)[:2]:
            if len(Path(glob.glob(f'asm/nonmatchings/cod/{Path(f).stem}/{n}.s')[0]).read_text()) > 12000: continue
            b = A.NM_BLOCK_RE(n).search(t).group(0).split('\n', 1)[1].rpartition('\n#else\n')[0]
            v = [m for m in re.finditer(r'\(\*\*\(code\w* \*\*\)\([^;]*?\)\)\s*\(([^;]*),([^;,()]+)\);', b)]
            if v and sum(k == 'vcall arg' for _, k, _ in jobs) < N:
                m = v[-1]; jobs.append((n, 'vcall arg', b[:m.start(2)] + '(int)0x1234567' + b[m.end(2):]))
            s = [m for m in re.finditer(r'\n    [^\n;=(]*M2C_FIELD\([^\n;]*\) = [^\n;]*;', b)]
            if s and sum(k == 'store' for _, k, _ in jobs) < N:
                m = rng.choice(s); jobs.append((n, 'store', b[:m.start()] + b[m.end():]))
    c = collections.Counter()
    with Pool(6) as p:
        for i, (n, k, s) in enumerate(p.imap_unordered(one, jobs), 1):
            c[k, s] += 1
            if s == 'pass': print('NOT caught', k, n, flush=True)
            print(f'[{i}/{len(jobs)}]', flush=True)
    print(dict(c))
