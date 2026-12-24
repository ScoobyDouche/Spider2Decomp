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


_INT_T = re.compile(r"(?:const\s+)?(?:u8|s8|u16|s16|u32|s32|int|uint|undefined4|M2C_UNK|M2C_UNK32|unsigned(?: int)?|long)")


def _args(s):
    """Top-level comma-separated pieces of s."""
    out, d, start = [], 0, 0
    for i, c in enumerate(s):
        if c in "([{":
            d += 1
        elif c in ")]}":
            d -= 1
        elif c == "," and d == 0:
            out.append(s[start:i]); start = i + 1
    if s.strip():
        out.append(s[start:])
    return [a.strip() for a in out]


def _call_args(cpp, alias):
    """[(args start, args end)] of each call alias(...) in cpp (declarations skipped)."""
    out = []
    for m in re.finditer(rf"\b{re.escape(alias)}\(", cpp):
        line = cpp[cpp.rfind("\n", 0, m.start()) + 1:m.start()]
        if "extern" in line:
            continue
        i, d = m.end(), 1
        while d and i < len(cpp):
            d += {"(": 1, ")": -1}.get(cpp[i], 0)
            i += 1
        out.append((m.end(), i - 1))
    return out


def float_args(cpp, arity):
    """A float passed where the callee's prototype says integer (Ghidra types a callee's float
    params from a caller that never touched them): gcc converts it with fptoui, which nothing links
    (2026-12-18: 5 of the last no_compile drafts). Those params retyped f32 when the callee takes
    that many floats ({func: [ints, floats]}, build/arity.json); EABI passes floats in $f12.. in
    order whatever their place among the ints. None if nothing changed."""
    fl = set(re.findall(r"\b(?:float|f32)\s+\**\s*(\w+)\s*[;,)=\[]", cpp))
    fl = {n for n in fl if not re.search(rf"\b(?:float|f32)\s*\*+\s*{n}\b", cpp)}

    def is_float(a):
        a = a.strip()
        if re.match(r"\(\s*(?:s32|u32|int|uint|s16|u16|s8|u8|void\s*\*)\s*\)", a):
            return False
        if re.match(r"\(\s*(?:float|f32)\s*\)", a) or re.fullmatch(r"-?\d+\.\d*f?", a):
            return True
        if re.search(r"M2C_FIELD\([^,]*,\s*f32 \*,", a) or re.match(r"\*\s*\(\s*(?:float|f32)\s*\*\s*\)", a):
            return True
        if "&" in a or "[" in a:
            return False
        return any(w in fl for w in re.findall(r"\b[A-Za-z_]\w*\b", a))

    out = cpp
    for m in re.finditer(r'(extern "C" [^;(]*?\b(\w+)\()([^;()]*)(\) __asm__\("(func_[0-9A-F]{8})"\);)', cpp):
        a = arity.get(m.group(5))
        params = _args(m.group(3))
        if a and not a[1] and any(re.fullmatch(r"(?:float|f32)(?:\s+\w+)?", p) for p in params):
            # the reverse: a callee that takes no floats, a param Ghidra typed float
            # (func_001587E8: 0x4003 went to $f12 for func_003FC2C8's $a1)
            new = ", ".join("s32" if re.fullmatch(r"(?:float|f32)(?:\s+\w+)?", p) else p for p in params)
            out = out.replace(m.group(0), m.group(1) + new + m.group(4), 1)
            continue
        if not a or not a[1]:
            continue
        if not params or params == ["void"] or "..." in params:
            continue
        have = sum(1 for p in params if re.fullmatch(r"(?:float|f32)(?:\s+\w+)?", p))
        mark = set()
        for s, e in _call_args(cpp, m.group(2)):
            for i, arg in enumerate(_args(cpp[s:e])):
                if i < len(params) and _INT_T.fullmatch(re.sub(r"\s+\w+$", "", params[i]) if " " in params[i] and not params[i].startswith(("unsigned", "const")) else params[i]) and is_float(arg):
                    mark.add(i)
        if not mark or have + len(mark) > a[1]:
            continue
        new = ", ".join("f32" if i in mark else p for i, p in enumerate(params))
        out = out.replace(m.group(0), m.group(1) + new + m.group(4), 1)
    return out if out != cpp else None


def float_stores(cpp):
    """`p[i] = <float>;` into an integer array (Ghidra's `u32 *puVar1` over a struct with float
    fields): C converts the value (fptoui, which nothing links) where the asm copies its bits
    (swc1). Stored through an f32 view instead. None if nothing changed."""
    fl = set(re.findall(r"\b(?:float|f32)\s+(\w+)\s*[;,)=\[]", cpp))
    ip = set(re.findall(r"\b(?:u32|uint|undefined4|s32|int)\s*\*\s*(\w+)\s*[;,)=]", cpp))

    def is_float(a):
        a = a.strip()
        if re.match(r"\(\s*(?:s32|u32|int|uint|s16|u16|s8|u8)\s*\)", a) and not re.match(r"\([^()]*\)\s*\w+\s*[-+*/]", a):
            return False
        if re.match(r"\(\s*(?:float|f32)\s*\)", a) or re.fullmatch(r"-?\d+\.\d*f?", a):
            return True
        if re.search(r"\*\s*\(\s*(?:float|f32)\s*\*\s*\)", a):
            return True
        return any(w in fl for w in re.findall(r"\b[A-Za-z_]\w*\b", re.sub(r"\[[^\]]*\]", "", a)))

    def sub(m):
        v, idx, rhs = m.group(2), m.group(3), m.group(4)
        if v not in ip or not is_float(rhs):
            return m.group(0)
        return f"{m.group(1)}((f32 *){v})[{idx}] = {rhs};"
    out = re.sub(r"^(\s*)(\w+)\[([^\]]+)\] = ([^;]+);", sub, cpp, flags=re.M)
    out = re.sub(r"^(\s*)\*(\w+) = ([^;]+);",
                 lambda m: (f"{m.group(1)}*(f32 *){m.group(2)} = {m.group(3)};"
                            if m.group(2) in ip and is_float(m.group(3)) else m.group(0)), out, flags=re.M)
    return out if out != cpp else None


def scaled_index(cpp):
    """`t = i * 4; ... *(M2C_FIELD(p, void ***, 0x28) + t)`: m2c keeps the asm's byte offset in t
    and adds it to a typed pointer, so it is scaled again (func_00302A60: 16-byte steps through
    a pointer array, a MemoryFault). The addition done in bytes instead. None if nothing changed."""
    vs = set(re.findall(r"^\s*(\w+) = \w+ \* (?:4|0x4);", cpp, re.M))
    if not vs:
        return None
    pat = re.compile(r"\((M2C_FIELD\([^()]*?, (\w+ \*+)\*, [^()]*?\)) \+ (" + "|".join(sorted(vs)) + r")\)")
    out = pat.sub(lambda m: f"(({m.group(2)}*)((u8 *){m.group(1)} + {m.group(3)}))", cpp)
    return out if out != cpp else None


def byte_index(cpp):
    """`t = i * 4; ... *(t + list)` with list a local `void **` (or `(t + sp)` with sp an s64[8]):
    the byte offset is scaled again (func_003A8184, 2026-12-19, a play-test freeze). The addition
    done in bytes, typed as before. None if nothing changed (tools/draft_lint.py byte_index)."""
    import draft_lint as L
    hits = set(L.byte_index(cpp))
    if not hits:
        return None
    out = cpp
    for v, p in hits:
        new = f"((__typeof__(&{p}[0]))((u8 *){p} + {v}))"
        out = re.sub(rf"(?<![\w)])\(?{re.escape(v)} \+ {re.escape(p)}\b(?!\s*[\[(])\)?", new, out)
        out = re.sub(rf"(?<![\w)])\({re.escape(p)} \+ {re.escape(v)}\)", new, out)
    return out if out != cpp else None


def empty_loop(cpp):
    """`x = a + S; do { x += S; } while (x != e);` starts one step past `a` and loops forever on
    a one-element range (draft_lint empty-loop). Start at `x = a`. None if nothing changed."""
    out = re.sub(r"(\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);(\s*do \{\s*\1 \+= \3;\s*\} while \(\1 != \w+\);)",
                 r"\1 = \2;\4", cpp)
    return out if out != cpp else None


def maxf(cpp):
    """M2C_MAXF/M2C_MINF may swap operand order under gcc; EE_MAXS/EE_MINS preserve max.s/min.s."""
    out = re.sub(r"\bM2C_MAXF\(", "EE_MAXS(", cpp)
    out = re.sub(r"\bM2C_MINF\(", "EE_MINS(", out)
    return out if out != cpp else None


_SAVED = {f"${r}" for r in range(16, 24)}


def _const_sp0(I, st_idx, reg):
    """Constant integer value of `reg` at `I[st_idx]`, or None if not a simple constant."""
    import draft_lint as L
    if reg == "$0":
        return 0
    for k in range(st_idx - 1, -1, -1):
        op, a = I[k]
        if op == "label" or op in ("jal", "jalr", "j", "b", "jr") or (op.startswith("b") and op != "break"):
            break
        if a and a[0] == reg and not L.NO_WRITE.match(op):
            if op in ("addiu", "daddiu", "ori") and len(a) >= 3 and a[1] == "$0":
                return int(a[2], 0)
            if op == "li" and len(a) >= 2:
                return int(a[1], 0)
            return None
    if reg in _SAVED:
        writes = [(op, a) for op, a in I[:st_idx] if a and a[0] == reg and not L.NO_WRITE.match(op)]
        if len(writes) == 1:
            op, a = writes[0]
            if op in ("addiu", "daddiu", "ori") and len(a) >= 3 and a[1] == "$0":
                return int(a[2], 0)
            if op == "li" and len(a) >= 2:
                return int(a[1], 0)
    return None


def stack_arg_const(cpp, name):
    """A call whose original asm stores a constant 9th argument at `0x0($29)` (e.g. func_00106CC4's
    flag `1` or func_00439C14's `0`), dropped by Ghidra/m2c when declaring 8 integer params.
    Appends `, s32` to the declaration and `, <const>` to every call site when every asm call site
    to that callee stores the same constant. None if nothing changed."""
    import draft_lint as L
    I = L.insns(name)
    if not I:
        return None
    D = L.decls(cpp)
    if not D:
        return None
    vals_by_callee = {}
    for i, (op, a) in enumerate(I):
        if op != "jal" or not a or not a[0].startswith("func_"):
            continue
        callee = a[0][5:]
        if callee not in D or not 1 <= L.stack_reads(callee) < 99:
            continue
        st_idx = None
        for j in range(max(0, i - 24), min(len(I), i + 2)):
            op2, a2 = I[j]
            if op2 in ("jal", "jalr") and j < i:
                st_idx = None
            if op2 in ("sw", "sd") and len(a2) > 1 and a2[1] == "0x0($29)":
                st_idx = j
        if st_idx is None:
            vals_by_callee.setdefault(callee, []).append(None)
        else:
            vals_by_callee.setdefault(callee, []).append(_const_sp0(I, st_idx, I[st_idx][1][0]))
    out = cpp
    for callee, vals in vals_by_callee.items():
        if not vals or any(v is None for v in vals) or len(set(vals)) != 1:
            continue
        cval = str(vals[0])
        for alias, ps in D.get(callee, []):
            if "..." in ps or sum(1 for p in ps if not L.is_float(p)) != 8:
                continue
            decl_re = re.compile(
                rf'(extern "C"[^;{{]*?\b{re.escape(alias)}\s*\()([^;{{]*?)(\)\s*__asm__\("func_{callee}"\);)'
            )
            dm = decl_re.search(out)
            if not dm:
                continue
            sites = _call_args(out, alias)
            if not sites or any(len(_args(out[s:e])) != len(ps) for s, e in sites):
                continue
            for s, e in reversed(sites):
                out = out[:e] + f", {cval}" + out[e:]
            out = decl_re.sub(lambda m: f"{m[1]}{m[2]}, s32{m[3]}", out, count=1)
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
