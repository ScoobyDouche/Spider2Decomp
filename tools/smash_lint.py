#!/usr/bin/env python3
"""Find stack buffers that are too small for what a callee writes into them.

A callee's writes through each pointer argument are measured in the original game (stores, and what it passes
on to its own callees). Every call in a build that hands over a stack address is then checked: the write must
end before the caller's saved registers. The per-function tests can't see this: their stand-in callees write little.
    tools/smash_lint.py [--orig] [func_X ...]     (default: build/nm, all functions; --orig: the game itself, should be clean)"""
import bisect, re, struct, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SAVED = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31}
STORE = {0x28: 1, 0x29: 2, 0x2B: 4, 0x3F: 8, 0x1F: 16, 0x39: 4, 0x3E: 16}       # sb sh sw sd sq swc1 sqc2
LEFT = {0x2A, 0x2C}                                                             # swl sdl: reach offset + 1
BRANCH = {1, 4, 5, 6, 7, 20, 21, 22, 23}


class Image:
    def __init__(self, elf, funcs):
        d = Path(elf).read_bytes()
        off, n = struct.unpack_from("<I", d, 28)[0], struct.unpack_from("<H", d, 44)[0]
        self.seg = [(v, d[o:o + fs]) for t, o, v, _, fs, *_ in (struct.unpack_from("<8I", d, off + 32 * i) for i in range(n)) if t == 1]
        self.funcs = funcs                                                      # address -> name
        self.starts = sorted(funcs)

    def words(self, a, b):
        for v, s in self.seg:
            if v <= a < v + len(s):
                b = min(b, v + len(s))
                return struct.unpack_from(f"<{(b - a) // 4}I", s, a - v)
        return ()

    def code(self, a):
        i = bisect.bisect(self.starts, a)
        return self.words(a, min(self.starts[i] if i < len(self.starts) else a + 0x4000, a + 0x8000))


def step(w, s):
    """what registers point to after one instruction"""
    op, rs, rt, rd, im = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, (w & 0xFFFF) - ((w & 0x8000) << 1)
    if op in (9, 25):
        v = s.get(rs)
        s.pop(rt, None)
        if v and rs != rt or v and rt == 29: s[rt] = (v[0], v[1] + im)
    elif op == 0:
        fn = w & 63
        if fn in (0x21, 0x2D, 0x25) and (rs == 0 or rt == 0):
            v = s.get(rs or rt)
            s.pop(rd, None)
            if v: s[rd] = v
        elif fn not in (8, 0x18, 0x19, 0x1A, 0x1B, 0x11, 0x13): s.pop(rd, None)
    elif op in (8, 10, 11, 12, 13, 14, 15, 24, 32, 33, 34, 35, 36, 37, 38, 39, 26, 27, 55, 30): s.pop(rt, None)
    elif op == 28: s.pop(rd, None)
    elif op == 17 and rs in (0, 2): s.pop(rt, None)
    s.pop(0, None)


def walk(code, base, start, visit):
    """visit(kind, ...) for each store and call, with register origins that hold on every path"""
    state, work = {0: dict(start)}, [0]
    calls, stores = {}, {}
    rounds = 0
    def flow(i, s):
        if not 0 <= i < len(code): return
        old = state.get(i)
        new = dict(s) if old is None else {k: v for k, v in old.items() if s.get(k) == v}
        if old is None or new != old:
            state[i] = new
            work.append(i)
    while work and rounds < 60000:
        i = work.pop()
        s = dict(state[i])
        while i < len(code):
            rounds += 1
            w = code[i]
            op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
            jr = op == 0 and w & 63 == 8
            jalr = op == 0 and w & 63 == 9
            cop = op == 17 and rs == 8
            if op in (2, 3) or op in BRANCH or jr or jalr or cop:
                before = dict(s)
                if i + 1 < len(code):
                    d = code[i + 1]
                    note(d, i + 1, s, stores)
                    step(d, s)
                target = i + 1 + ((w & 0xFFFF) - ((w & 0x8000) << 1))
                if op == 3 or jalr:
                    if op == 3: calls[i] = ((w & 0x3FFFFFF) << 2, dict(s))
                    for r in list(s):
                        if r not in SAVED and r not in (28, 29): del s[r]
                    i += 2
                    if state.get(i) is not None or True:
                        flow(i, s)
                    break
                if op == 2:
                    calls[i] = ((w & 0x3FFFFFF) << 2, dict(s))
                    t = (((w & 0x3FFFFFF) << 2) - base) // 4
                    if 0 <= t < len(code): calls.pop(i); flow(t, s)
                    break
                if jr: break
                likely = op in (20, 21, 22, 23) or cop and rt & 2 or op == 1 and rt in (2, 3, 18, 19)
                always = op == 4 and rs == rt
                flow(target, s)
                if not always: flow(i + 2, before if likely else s)
                break
            note(w, i, s, stores)
            step(w, s)
            i += 1
            if i in state:
                flow(i, s)
                break
    for v in stores.values(): visit("store", *v)
    for v in calls.values(): visit("call", *v)


def note(w, i, s, stores):
    op, rs, rt, im = w >> 26, w >> 21 & 31, w >> 16 & 31, (w & 0xFFFF) - ((w & 0x8000) << 1)
    if op in STORE or op in LEFT:
        v = s.get(rs)
        if v: stores[i] = (v[0], v[1] + im, STORE.get(op, 1), op, rt)
        else: stores.pop(i, None)


def extents(img):
    """name -> {argument register: bytes written through it}"""
    own, passed = {}, {}
    for a in img.starts:
        n, e, p = img.funcs[a], {}, []
        def visit(kind, *v):
            if kind == "store":
                if v[0] != "sp" and v[1] >= 0: e[v[0]] = max(e.get(v[0], 0), v[1] + v[2])
            else:
                f = img.funcs.get(v[0])
                p.extend((f, r, o) for r, o in v[1].items() if f and 4 <= r <= 11 and o[0] != "sp" and o[1] >= 0)
        walk(img.code(a), a, {29: ("sp", 0), **{r: (r, 0) for r in range(4, 12)}}, visit)
        own[n], passed[n] = e, p
    for _ in range(12):
        more = False
        for n, p in passed.items():
            for f, r, (arg, d) in p:
                x = own.get(f, {}).get(r)
                if x and d + x > own[n].get(arg, 0): own[n][arg] = d + x; more = True
        if not more: break
    return own


def smashed(img, a, ext):
    saved, calls = [], []
    frame = [0]
    def visit(kind, *v):
        if kind == "store":
            if v[0] == "sp" and v[1] < 0 and (v[4] in SAVED and v[3] in (0x2B, 0x3F, 0x1F) or v[3] == 0x39 and v[4] >= 20): saved.append((v[3] == 0x39, v[4], v[1]))
        else: calls.append(v)
    code = img.code(a)
    restored = {(w >> 26 == 0x31, w >> 16 & 31, w & 0xFFFF) for w in code if w >> 26 in (0x23, 0x37, 0x1E, 0x31) and w >> 21 & 31 == 29}
    for w in code[:12]:
        if w >> 16 == 0x27BD and w & 0x8000: frame[0] = (w & 0xFFFF) - 0x10000; break
    if not frame[0]: return [], []
    walk(code, a, {29: ("sp", 0)}, visit)
    saved = [o for f, r, o in saved if (f, r, o - frame[0]) in restored]            # (put back at the end: a real save, not a value)
    out, over = [], []
    given = {o[1] for _, regs in calls for r, o in regs.items() if 4 <= r <= 11 and frame[0] <= o[1] < 0}
    for t, regs in calls:
        f = img.funcs.get(t)
        for r in range(4, 12):
            o, x = regs.get(r), ext.get(f, {}).get(r) if f else None
            if o and x and frame[0] <= o[1] < 0:
                end = min([q for q in saved if q > o[1]], default=0)
                if o[1] + x > end: out.append((f, r - 4, o[1] - frame[0], x, end - o[1]))
                near = min([q for q in given if q > o[1]], default=0)
                if near and o[1] + x > near: over.append((f, r - 4, o[1] - frame[0], x, near - o[1]))
    return (sorted(set(out)), sorted(set(over)))


def main(argv):
    names = {int(m, 16): "func_" + m for m in re.findall(r"func_([0-9A-F]{8})\.s", "\n".join(p.name for p in (ROOT / "asm").rglob("func_*.s")))}
    names.update({int(m, 16): "func_" + m for m in re.findall(r"func_([0-9A-F]{8})\b", (ROOT / "build/nm/SLUS_207.76.map").read_text())})
    orig = Image(ROOT / "baserom/SLUS_207.76", names)
    ext = extents(orig)
    img = orig
    if "--orig" not in argv:
        m = {int(a, 16): n for a, n in re.findall(r"0x0*([0-9a-f]{6,8})\s+(func_[0-9A-F]{8})\b", (ROOT / "build/nm/SLUS_207.76.map").read_text())}
        img = Image(ROOT / "build/nm/SLUS_207.76.elf", m)
    want = {x for x in argv if x.startswith("func_")}
    bad = near = 0
    for a in img.starts:
        if want and img.funcs[a] not in want: continue
        out, over = smashed(img, a, ext)
        if over and img is not orig:                    # fields handed out one by one look the same in the game
            game = {(f, i) for f, i, *_ in smashed(orig, int(img.funcs[a][5:], 16), ext)[1]}
            for f, i, at, x, room in over:
                if (f, i) not in game:
                    near += 1
                    print(f"{img.funcs[a]}: passes sp+{at:#x} to {f} (argument {i}), which writes {x:#x} bytes; another object starts {room:#x} after it")
        if out and img is not orig:                     # known false alarms: the same call looks too small in the game itself
            game = {(f, i) for f, i, *_ in smashed(orig, int(img.funcs[a][5:], 16), ext)[0]}
            out = [o for o in out if o[:2] not in game]
        for f, i, at, x, room in out:
            bad += 1
            print(f"{img.funcs[a]}: passes sp+{at:#x} to {f} (argument {i}), which writes {x:#x} bytes; only {room:#x} before the saved registers")
    print(f"{len(img.starts)} functions, {bad} overflows, {near} overlaps the game does not have")
    return bad != 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
