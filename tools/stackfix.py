#!/usr/bin/env python3
"""
Stack objects in a draft laid out like the original frame.

Decompilers get stack objects wrong in two ways that eqcheck sees as a call
argument that differs (the callee fills an object the draft made too small, so
it overwrites the neighbours, or a field the draft keeps in a separate local):

  * m2c: `s32 sp50;` whose address is passed, but the original frame gives it
    the 16 bytes up to the next slot (a 12-byte string, a vector). Each such
    local is widened to its slot: `s32 sp50[4];`, `&sp50` -> `sp50`,
    `sp50` -> `sp50[0]`.
  * Ghidra: one object split into `auStack_90[16]; iStack_80;` ->
    tools/ghidra_frame.py (every *Stack_ local a view into one frame buffer).

    fix(cpp, name) -> the fixed draft, or None when nothing changes.
"""
import glob
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ghidra_frame

ROOT = Path(__file__).resolve().parent.parent
SIZES = {"s8": 1, "u8": 1, "char": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "int": 4, "f32": 4,
         "M2C_UNK": 4, "M2C_UNK32": 4, "s64": 8, "u64": 8, "f64": 8, "void": 4}
DECL = re.compile(r"^(\s+)(?!return\b)([A-Za-z_]\w*)\s*(\**)\s*(sp([0-9A-F]*))(?:\[(0x[0-9A-Fa-f]+|\d+)\])?;[ \t]*$", re.M)
SAVE = re.compile(r"\b(?:sd|sq|swc1|sdc1)\s+\$(?:1[6-9]|2[0-3]|30|31|f2[0-9]|f3[01]), (0x[0-9A-F]+|\d+)\(\$29\)")


def frame_saves(name):
    path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
    if not path:
        return None
    return [int(x, 0) for x in SAVE.findall(Path(path[0]).read_text())]


def widen(cpp, name):
    saves = frame_saves(name)
    if saves is None:
        return None
    decls = []
    for d in DECL.finditer(cpp):
        ind, ty, stars, var, hexo, cnt = d.groups()
        el = 4 if stars else SIZES.get(ty)
        if el is None:
            continue
        decls.append((int(hexo, 16) if hexo else 0, var, el, int(cnt, 0) if cnt else None))
    offs = sorted(set([o for o, *_ in decls] + saves))
    out = cpp
    changed = False
    for off, var, el, cnt in decls:
        hi = [o for o in offs if o > off]
        if not hi:
            continue
        slot = min(hi) - off
        size = el * (cnt or 1)
        if size >= slot or size >= 16 and cnt:
            continue
        if cnt is None and not re.search(r"&\s*" + var + r"\b", out):
            continue                                 # a plain scalar: no callee writes it
        k = -(-slot // el)
        d = re.search(r"^(\s+)([A-Za-z_]\w*)\s*(\**)\s*" + var + r"(?:\[[^\]]*\])?;", out, re.M)
        head, rest = out[:d.start()], out[d.end():]
        decl = f"{d.group(1)}{d.group(2)} {d.group(3)}{var}[{k}];"
        if cnt is None:
            rest = re.sub(r"&\s*" + var + r"\b(?!\[)", "\x00", rest)
            rest = re.sub(r"(?<![\w.>])" + var + r"\b(?!\[)", var + "[0]", rest)
            rest = rest.replace("\x00", var)
        out = head + decl + rest
        changed = True
    return out if changed else None


def fix(cpp, name):
    if "/* ghidra" in cpp:
        return ghidra_frame.convert(cpp)
    return widen(cpp, name)


if __name__ == "__main__":
    name, path = sys.argv[1], sys.argv[2]
    print(fix(Path(path).read_text(), name) or "(unchanged)")


def overlay(cpp):
    """Every m2c `T spXX;` / `T spXX[N];` local as a view into one frame
    buffer at offset XX: a callee that fills an object through &spXX then
    writes the fields m2c split off into spXX+4... (func_00138B6C's string
    pair: `M2C_UNK *sp20; s32 sp24;`). None when there are no such locals.
    (2026-12-09: 3 of the first 43 failing drafts passed this way.)"""
    ds = list(DECL.finditer(cpp))
    if not ds:
        return None
    end = 0
    for d in ds:
        t, stars, off, n = d.group(2), d.group(3), int(d.group(5) or "0", 16), d.group(6)
        sz = 4 if stars else SIZES.get(t, 16)
        end = max(end, off + sz * (int(n, 0) if n else 1))
    out = cpp
    for d in reversed(ds):
        ind, t, stars, v, off, n = d.group(1), d.group(2), d.group(3), d.group(4), int(d.group(5) or "0", 16), d.group(6)
        T = f"{t} {stars}".strip()
        rep = (f"{ind}{T} (&{v})[{n}] = *({T} (*)[{n}])(_sm2f + 0x{off:X});" if n
               else f"{ind}{T} &{v} = *({T} *)(_sm2f + 0x{off:X});")
        out = out[:d.start()] + rep + out[d.end():]
    first = ds[0]
    size = (end + 15) // 16 * 16 + 16
    return out[:first.start()] + f"{first.group(1)}u8 _sm2f[0x{size:X}] __attribute__((aligned(16)));\n" + out[first.start():]



GSTACK = re.compile(r"^([ \t]+)((?:unsigned\s+)?[A-Za-z_]\w*)(?:[ \t]+|[ \t]*(?=\*))(\**)[ \t]*(\w*Stack_([0-9a-f]+))(?:[ \t]*\[(0x[0-9a-fA-F]+|\d+)\])?;[ \t]*$", re.M)
GSIZES = dict(SIZES, float=4, uint=4, ushort=2, short=2, byte=1, char=1, double=8, longlong=8, ulonglong=8,
              undefined=1, undefined1=1, undefined2=2, undefined4=4, undefined8=8)


def ghidra_frame(cpp, frame):
    """Ghidra's `T xStack_X;` locals as views into one frame buffer at their real offsets
    (frame - X, `frame` the asm's stack size): a callee handed &fStack_120 reads the vector
    Ghidra split into fStack_120/11c/118, and whatever the original kept after it
    (func_001587E8). None when there are none or one doesn't fit."""
    ds = list(GSTACK.finditer(cpp))
    if not ds:
        return None
    for d in ds:
        if int(d.group(5), 16) > frame:
            return None
    out = cpp
    for d in reversed(ds):
        ind, t, stars, v, x, n = d.groups()
        off = frame - int(x, 16)
        T = f"{t} {stars}".strip()
        rep = (f"{ind}{T} (&{v})[{n}] = *({T} (*)[{n}])(_sm2f + 0x{off:X});" if n
               else f"{ind}{T} &{v} = *({T} *)(_sm2f + 0x{off:X});")
        out = out[:d.start()] + rep + out[d.end():]
    first = ds[0]
    size = (frame + 15) // 16 * 16
    return out[:first.start()] + f"{first.group(1)}u8 _sm2f[0x{size:X}] __attribute__((aligned(16)));\n" + out[first.start():]
