#!/usr/bin/env python3
"""
Pointer strides m2c gets wrong in the game's hand-rolled vectors (begin/end/capacity words at
+0/+4/+0xC, grown by `new`, copied with memcpy): the asm adds 4 bytes, the draft adds 4 elements.
Found by hand in 7 of the 2026-12-18 batch's near misses (func_001127B4, func_001195E4,
func_001E0FAC, func_0021B35C, ...):

  (T **) (M2C_FIELD(x, T ***, n) + 4)       end + 4 elements        -> + 1
  p += 4;   (p a T * with a 4-byte T)        a fill loop's cursor    -> += 1
  (s32) (p - q) >> 2   (p a pointer)         an element count, /4 again -> bytes
  p - (s32) q, n = p - q                     a pointer / an element count, not bytes
  (void *) (n + p)   (n an integer)          capacity = begin + n bytes

fix(cpp) -> the rewritten text, or None if nothing matched. eq_batch tries it as one more draft
variant: the checker decides, a wrong rewrite only fails.
"""
import re

FOUR = r"(?:s32|u32|f32|M2C_UNK|void \*|\w+ \*)"          # 4-byte pointees


def _pointers(cpp):
    """{local name: pointee type} of the plain pointer locals (`T *name;`)"""
    out = {}
    for m in re.finditer(r"^\s+((?:const )?\w+)\s*(\*+)\s*(\w+);$", cpp, re.M):
        out[m[3]] = m[1] + (" " + "*" * (len(m[2]) - 1) if len(m[2]) > 1 else "")
    return out


def _ints(cpp):
    return {m[2] for m in re.finditer(r"^\s+(s32|u32|s16|u16|M2C_UNK) (\w+);$", cpp, re.M)}


def fix(cpp):
    out = cpp
    ptr = _pointers(cpp)
    ints = _ints(cpp)
    p4 = {n for n, t in ptr.items() if re.fullmatch(FOUR, t)}
    field = r"M2C_FIELD\([^()]*?, \w+ \*\*+, (?:0x[0-9A-Fa-f]+|\d+)\)"       # a T ** field: a pointer to pointers or words
    # (T **) (M2C_FIELD(x, T ***, n) + 4)
    out = re.sub(r"\((\w+ \*\*?)\) \((" + field + r") \+ 4\)", r"\2 + 1", out)
    # p += 4;
    if p4:
        out = re.sub(r"\b(" + "|".join(map(re.escape, sorted(p4))) + r") \+= 4;", r"\1 += 1;", out)
    # (s32) (p - q) >> 2
    pv = "|".join(map(re.escape, sorted(ptr))) or r"(?!x)x"
    side = r"(?:(?:" + pv + r")\b|" + field + r")"
    out = re.sub(r"\(s32\) \((" + side + r") - (?:\(s32\) )?(" + side + r"|\w+)\) >> 2",
                 r"(s32) ((u8 *) \1 - (u8 *) \2) >> 2", out)
    # p - (s32) q   as a byte count
    out = re.sub(r"= ((?:" + pv + r")\b) - \(s32\) (\w+);", r"= (s32) ((u8 *) \1 - (u8 *) \2);", out)
    # n = p - q;   two pointers' difference kept in an integer: a byte count (memcpy's)
    out = re.sub(r"\b((?:" + "|".join(map(re.escape, sorted(ints))) + r")\b) = ((?:" + pv + r")\b) - ((?:" + pv + "|" + "|".join(map(re.escape, sorted(ints))) + r")\b);",
                 r"\1 = (s32) ((u8 *) \2 - (u8 *) \3);", out) if ints else out
    # (void *) (n + p) / (p + n)
    iv = "|".join(map(re.escape, sorted(ints))) or r"(?!x)x"
    out = re.sub(r"\(void \*\) \(((?:" + iv + r")\b) \+ ((?:" + pv + r")\b)\)", r"(void *) ((u8 *) \2 + \1)", out)
    out = re.sub(r"\(void \*\) \(((?:" + pv + r")\b) \+ ((?:" + iv + r")\b)\)", r"(void *) ((u8 *) \1 + \2)", out)
    return out if out != cpp else None



_T = r"(?:\*?[\w\[\]]+)"
_PROD = rf"((?<![\w\]\[*]){_T} \* {_T}(?![\w\[]))"


def madd_order(cpp):
    """Ghidra writes the EE's mula/madda/madd sums last product first (`c*z + b*y + a*x` where
    the asm accumulates a*x, then b*y, then c*z); the accumulator rounds once at the end, so the
    order shows in the last bit (func_0025F398's acosf argument). Sums of two or three products,
    reversed; for Ghidra drafts only (m2c keeps the asm's order). None if nothing matched."""
    if "/* ghidra" not in cpp[:200]:
        return None
    out = re.sub(rf"{_PROD} \+ {_PROD} \+ {_PROD}", lambda m: f"{m[3]} + {m[2]} + {m[1]}", cpp)
    out = re.sub(rf"(?<![+*] ){_PROD} \+ {_PROD}(?= *[;)<>])", lambda m: f"{m[2]} + {m[1]}", out)
    return out if out != cpp else None


if __name__ == "__main__":
    import sys
    t = open(sys.argv[1]).read()
    r = fix(t)
    if r is None:
        print("no change")
    else:
        import difflib
        sys.stdout.writelines(difflib.unified_diff(t.splitlines(True), r.splitlines(True), n=0))
