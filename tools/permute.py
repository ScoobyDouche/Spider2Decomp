#!/usr/bin/env python3
"""
Random search over type variants of m2c output for functions that almost
match (a lightweight decomp-permuter).

Each step mutates one type token (signedness of s8/s16/s32, M2C_UNK ->
s32/u32/void *), recompiles, and keeps the mutation if the distance to the
original bytes doesn't grow. A function is placed (with the usual whole-file
check) as soon as a variant matches exactly.

    python3 tools/permute.py                    # every remaining function m2c gets close on
    python3 tools/permute.py func_XXXXXXXX -v   # one function, show progress
    STEPS=300 python3 tools/permute.py          # search budget per function (default 120)
"""
import difflib, glob, os, random, re, struct, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A
import m2c_batch as M

ROOT = A.ROOT
STEPS = int(os.environ.get("STEPS", "120"))
NEAR = 12          # only search functions whose first m2c attempt is this close

FLIP = {"s8": "u8", "u8": "s8", "s16": "u16", "u16": "s16", "s32": "u32", "u32": "s32"}
token_re = re.compile(r"\b(s8|u8|s16|u16|s32|u32|M2C_UNK)\b")


def distance(got, addr, size):
    """How far compiled words are from the original: edit distance over
    instruction words, relocated fields masked as in A.matches."""
    words, mask, _ = got
    n = size // 4
    want = list(struct.unpack_from(f"<{n}I", A.ROM, addr - A.VRAM))
    while len(words) > n and words[-1] == 0:
        words = words[:-1]
    def norm(ws, other):
        out = []
        for i, w in enumerate(ws):
            if i * 4 in mask:
                w &= 0xFC000000 if (w >> 26) in (2, 3) else 0xFFFF0000
            out.append(w)
        return out
    a, b = norm(words, want), want[:]
    for i in range(min(len(b), len(words))):
        if i * 4 in mask:
            b[i] &= 0xFC000000 if (b[i] >> 26) in (2, 3) else 0xFFFF0000
    sm = difflib.SequenceMatcher(a=a, b=b, autojunk=False)
    same = sum(blk.size for blk in sm.get_matching_blocks())
    return len(a) + len(b) - 2 * same


def mutate(code, rng):
    spots = list(token_re.finditer(code))
    if not spots:
        return None
    m = rng.choice(spots)
    tok = m.group(1)
    if tok == "M2C_UNK":
        new = rng.choice(["s32", "u32", "void *", "s16", "s8"])
    else:
        new = FLIP[tok] if rng.random() < 0.7 else rng.choice([t for t in FLIP if t != tok])
    return code[:m.start()] + new + code[m.end():]


def search(path, verbose=False):
    p = A.parse(path)
    if not p:
        return None
    name, size, _, _ = p
    addr = int(name[5:], 16)
    if addr >= A.GAME_END:
        return None
    rng = random.Random(addr)
    with tempfile.TemporaryDirectory() as wd:
        best = None
        for extra in M.VARIANTS:
            try:
                code = M.m2c(path, extra)
            except Exception:
                continue
            if not code or any(b in code for b in M.BAD):
                continue
            cpp = M.to_cpp(M.fix_params(code, name))
            if not cpp:
                continue
            got = A.compile_words(M.PRELUDE + cpp, wd, addr)
            if not got:
                continue
            d = distance(got, addr, size)
            if best is None or d < best[0]:
                best = (d, cpp)
        if best is None or best[0] > NEAR:
            return None
        score, cur = best
        if verbose:
            print(f"{name}: start {score}")
        for step in range(STEPS):
            if score == 0:
                break
            cand = mutate(cur, rng)
            if not cand:
                break
            got = A.compile_words(M.PRELUDE + cand, wd, addr)
            if not got:
                continue
            d = distance(got, addr, size)
            if d <= score:
                if verbose and d < score:
                    print(f"  step {step}: {d}")
                score, cur = d, cand
        if score == 0:
            got = A.compile_words(M.PRELUDE + cur, wd, addr)
            if got and A.matches(got, addr, size):
                return name, cur
    return None


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("-")]
    if args:
        for n in args:
            path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]
            r = search(path, verbose=True)
            print(r[1] if r else "no match")
        return
    paths = []
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M):
            paths.append(str(ROOT / f"asm/nonmatchings/cod/{src.stem}/{n}.s"))
    print(f"{len(paths)} asm functions")
    with Pool(os.cpu_count()) as pool:
        results = [r for r in pool.imap_unordered(search, paths, chunksize=4) if r]
    print(f"{len(results)} matched")
    if "--dry-run" not in sys.argv:
        print(f"placed {M.place_all(results)} in src/")


if __name__ == "__main__":
    main()
