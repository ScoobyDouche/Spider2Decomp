#!/usr/bin/env python3
"""
Source-shape rewrites of survey C++ that the game's code often needs: each
turns one decompiler shape into an equivalent the game's compiler emitted
differently. Writes candidates as a survey-like list for tools/sweep.py.

    .venv/bin/python3 tools/rewrites.py OUT [SURVEY...] [--maxdist N] [--only a,b] [--pairs]
        OUT       build/OUT.json (then: tools/sweep.py 400 OUT)
        SURVEY    build/<SURVEY>.json, default survey ghidra_survey
        --maxdist entries this close only (default 40)
        --only    comma list of rewrite names (default all)
        --pairs   also every rewrite applied on top of every other one

Rewrites (names for --only):
  early    `if (c) {...} return K;`        -> `if (!(c)) return K; ... return K;`
  else     `v = K; if (c) {..v = ..}`      -> default moved into an else branch
  comma    `if (... (v = K, cond) ...)`    -> `v = K;` before the if
  andsplit `if (!(a && b)) return K;`      -> one early return per operand
  bool     `if (c)`                        -> `s32 b = c; if (b)` (materialized bool), both polarities
  tern     `(c) ? A : B`, `v = A; if (c) v = B;` -> inverted polarity (movz vs movn)
  vcbyte   `p + M2C_FIELD(vt, s16 *, d)`   -> `(char *)p + ...` (this-delta in bytes)
  vecdtor  inlined STL vector free (0x81 pool threshold) -> inline struct dtor
  fpool    own-rodata .float used pool-style (lui/addiu/lwc1 0) -> float literal
  arghoist call argument read through an arg/temp pointer -> temp before the call
  sfield   M2C_FIELD -> M2C_SFIELD (struct member: MEM_IN_STRUCT alias rules)
  retvoid  no $2/$f0 set in the tail -> void function
  retarg   epilogue copies a saved argument into $2 -> `return argN;`
  sign     flip the signedness of one narrow field access
  addrconst data-range integer constant -> &D_x
  ptrstep  typed pointer stepped by bytes -> by elements
  u2f      spelled-out unsigned->float conversion -> (f32)(u32)y
  unaligned M2C_UNALIGNED32 load -> char-struct copy
  emptyloop m2c's count-down of an empty loop -> for (i = 0; i < n; i++) {}
  globalbase global base pointer used repeatedly -> one load into a local
  rotate   m2c_batch.rotate_stores
  vcargs   virtual call: drop trailing args m2c read from leftover registers
           (one call at a time, 1..n), each also as a real C++ virtual call
  flagret  `v = 1; if (c) { v = 0; }` -> `v = !(c)` (`== 0.0f` -> `!= 0.0f`); and/or a
           void function whose tail sets $2 to a constant K -> `return K;`
  hret     void function whose tail sets $2 = K: return K, with the first wrapping
           `if (x != 0) {` turned into `if (x == 0) return K;` (handlers' null checks)
  gotoret  m2c `goto L;` where L only returns -> that return in place (each goto alone, then all)
  listiter m2c's walk of an SGI list<T> (`sp0 = node->next; do {..} while (sp0 != sp10)`) ->
           begin()/end() iterator objects on the stack (base-class iterator, as in the game's STL)
  dcargs   direct call to a function declared here (`func_X__Y`): drop trailing
           args, in the declaration and every call
"""
import glob, json, re, struct, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M

ROOT = A.ROOT


def block_end(L, k):
    depth = 0
    for t in range(k, len(L)):
        depth += L[t].count("{") - L[t].count("}")
        if depth == 0:
            return t
    return None


def strip_paren(e):
    e = e.strip()
    while e.startswith("(") and e.endswith(")"):
        d = 0
        for i, ch in enumerate(e):
            d += (ch == "(") - (ch == ")")
            if d == 0 and i < len(e) - 1:
                return e
        e = e[1:-1].strip()
    return e


def split_top(expr, op):
    parts, depth, cur, i = [], 0, "", 0
    while i < len(expr):
        ch = expr[i]
        depth += (ch == "(") - (ch == ")")
        if depth == 0 and expr.startswith(op, i):
            parts.append(cur.strip())
            cur = ""
            i += len(op)
            continue
        cur += ch
        i += 1
    parts.append(cur.strip())
    return parts


def neg(c):
    c = c.strip()
    if "&&" not in c and "||" not in c:
        m = re.fullmatch(r"(.*) == 0", c)
        if m:
            return f"{m.group(1)} != 0"
        m = re.fullmatch(r"(.*) != 0", c)
        if m:
            return f"{m.group(1)} == 0"
    return f"!({c})"


def fn_bounds(L, name):
    st = None
    for i, l in enumerate(L):
        if re.match(rf".*\b{name}\(.*\)\s*\{{\s*$", l):
            st = i
    ends = [i for i, l in enumerate(L) if l.strip() == "}" and not l.startswith(" ")]
    return st, (max(ends) if ends else None)


def early(cpp, name, asm):
    L = cpp.split("\n")
    st, en = fn_bounds(L, name)
    if st is None or en is None:
        return []
    out = []
    for i in range(st + 1, en):
        m = re.match(r"^( +)if \((.*)\) \{$", L[i])
        if not m:
            continue
        ind = m.group(1)
        j = block_end(L, i)
        if j is None or L[j].strip() != "}":
            continue
        rest = [l for l in L[j + 1:en] if l.strip()]
        body = [b[len(ind):] if b.startswith(ind * 2) else b for b in L[i + 1:j]]
        if len(rest) == 1 and re.match(rf"^{ind}return .*;$", rest[0]):
            out.append("\n".join(L[:i] + [f"{ind}if (!({m.group(2)})) {{", ind * 2 + rest[0].strip(), f"{ind}}}"]
                                 + body + [rest[0]] + L[en:]))
        elif not rest and i > st + 1:
            out.append("\n".join(L[:i] + [f"{ind}if (!({m.group(2)})) {{", ind * 2 + "return;", f"{ind}}}"]
                                 + body + L[en:]))
    return out


def else_default(cpp, name, asm):
    L = cpp.split("\n")
    out = []
    for i in range(len(L) - 2):
        m = re.match(r"^( +)(\w+) = ([^;]+);$", L[i])
        if not m or not re.match(rf"^{m.group(1)}if \((.*)\) \{{$", L[i + 1]):
            continue
        ind, var = m.group(1), m.group(2)
        j = block_end(L, i + 1)
        if j is None or L[j] != ind + "}" or not re.search(rf"\b{var} = ", "\n".join(L[i + 2:j])):
            continue
        out.append("\n".join(L[:i] + L[i + 1:j] + [ind + "} else {", ind * 2 + L[i].strip(), ind + "}"] + L[j + 1:]))
    return out


COMMA = re.compile(r"\((\w+) = ([^,()]+), ")


def comma(cpp, name, asm):
    L = cpp.split("\n")
    out = []
    for i, l in enumerate(L):
        m = re.match(r"^( +)(if|while) \(", l)
        if m:
            for mm in COMMA.finditer(l):
                nl = l[:mm.start()] + "(" + l[mm.end():]
                out.append("\n".join(L[:i] + [f"{m.group(1)}{mm.group(1)} = {mm.group(2)};", nl] + L[i + 1:]))
    return out


def andsplit(cpp, name, asm):
    L = cpp.split("\n")
    out = []
    for i in range(len(L) - 2):
        m = re.match(r"^( +)if \(!(.*)\) \{$", L[i])
        if not m:
            continue
        ind = m.group(1)
        if not (re.match(rf"^{ind}    return[^;]*;$", L[i + 1]) and L[i + 2] == ind + "}"):
            continue
        parts = split_top(strip_paren(m.group(2)), "&&")
        if len(parts) < 2:
            continue
        ret = L[i + 1]
        blk = []
        for p in parts:
            blk += [f"{ind}if (!({strip_paren(p)})) {{", ret, ind + "}"]
        out.append("\n".join(L[:i] + blk + L[i + 3:]))
        rest = " && ".join(f"({p})" for p in parts[1:])
        out.append("\n".join(L[:i] + [f"{ind}if (!({strip_paren(parts[0])})) {{", ret, ind + "}",
                                       f"{ind}if (!({rest})) {{", ret, ind + "}"] + L[i + 3:]))
    return out


def boolvar(cpp, name, asm):
    if not re.search(r"\b(xori|sltu?i?)\b", asm):
        return []
    L = cpp.split("\n")
    out = []
    for i, l in enumerate(L):
        m = re.match(r"^( +)if \((.*)\) \{$", l)
        if not m:
            continue
        ind, cond = m.group(1), m.group(2)
        j = block_end(L, i)
        if j is None:
            continue
        b = f"sm2_b{i}"
        if L[j] == ind + "} else {":
            k = block_end(L, j)
            if k is None or L[k] != ind + "}":
                continue
            A_, B_ = L[i + 1:j], L[j + 1:k]
            out.append("\n".join(L[:i] + [f"{ind}s32 {b} = !({cond});", f"{ind}if ({b}) {{"] + B_
                                 + [ind + "} else {"] + A_ + [ind + "}"] + L[k + 1:]))
            out.append("\n".join(L[:i] + [f"{ind}s32 {b} = {cond};", f"{ind}if ({b}) {{"] + A_
                                 + [ind + "} else {"] + B_ + [ind + "}"] + L[k + 1:]))
        elif L[j] == ind + "}":
            out.append("\n".join(L[:i] + [f"{ind}s32 {b} = {cond};", f"{ind}if ({b}) {{"] + L[i + 1:]))
            out.append("\n".join(L[:i] + [f"{ind}s32 {b} = !({cond});", f"{ind}if (!{b}) {{"] + L[i + 1:]))
    return out[:12]


def _tern_line(line):
    out = []
    for qi in range(len(line)):
        if line[qi:qi + 3] != " ? " or qi == 0 or line[qi - 1] != ")":
            continue
        d, k = 0, qi - 1
        while k >= 0:
            if line[k] == ")":
                d += 1
            elif line[k] == "(":
                d -= 1
                if d == 0:
                    break
            k -= 1
        if k < 0:
            continue
        cond = line[k + 1:qi - 1]
        d, t, colon = 0, qi + 3, None
        while t < len(line):
            c = line[t]
            if c in "([":
                d += 1
            elif c in ")]":
                if d == 0:
                    break
                d -= 1
            elif line[t:t + 3] == " : " and d == 0:
                colon = t
                break
            t += 1
        if colon is None:
            continue
        d, t = 0, colon + 3
        while t < len(line):
            c = line[t]
            if c in "([":
                d += 1
            elif c in ")]":
                if d == 0:
                    break
                d -= 1
            elif c in ",;" and d == 0:
                break
            t += 1
        out.append(line[:k] + "(" + neg(cond) + ") ? " + line[colon + 3:t] + " : " + line[qi + 3:colon] + line[t:])
    return out


def tern(cpp, name, asm):
    L = cpp.split("\n")
    out = []
    for i, l in enumerate(L):
        if " ? " in l:
            for v in _tern_line(l):
                out.append("\n".join(L[:i] + [v] + L[i + 1:]))
        m = re.match(r"^( +)(\w+) = ([^;]+);$", l)
        if m and i + 3 < len(L):
            ind = m.group(1)
            m2 = re.match(rf"^{ind}if \((.*)\) \{{$", L[i + 1])
            m3 = re.match(rf"^{ind}\s+{m.group(2)} = ([^;]+);$", L[i + 2])
            if m2 and m3 and L[i + 3] == ind + "}":
                out.append("\n".join(L[:i] + [f"{ind}{m.group(2)} = {m3.group(1)};", f"{ind}if ({neg(m2.group(1))}) {{",
                                              f"{ind}    {m.group(2)} = {m.group(3)};", ind + "}"] + L[i + 4:]))
    return out


VCPAT = re.compile(r"(?<![\w)])(\w+) \+ M2C_FIELD\((\w+), s16 \*, (0x[0-9A-F]+)\)")


def vcbyte(cpp, name, asm):
    n = VCPAT.sub(lambda m: f"(char *){m.group(1)} + M2C_FIELD({m.group(2)}, s16 *, {m.group(3)})", cpp)
    return [n] if n != cpp else []


VECHDR = '''extern "C" void sm2v_free__{a}(void *) __asm__("func_003C7EF0");
extern "C" void sm2v_pool__{a}(void *, s32) __asm__("func_001395AC");
struct Alloc_{a} {{
    static void deallocate(void *p, u32 n) {{
        if (n > 128) sm2v_free__{a}(p);
        else sm2v_pool__{a}(p, n);
    }}
}};
struct Vec_{a} {{
    s32 *start, *finish, *x, *end_of_storage;
    ~Vec_{a}() {{ if (start) Alloc_{a}::deallocate(start, (((s32)end_of_storage - (s32)start) >> 2) * 4); }}
}};
'''


def vecdtor(cpp, name, asm):
    a = name[5:]
    L = cpp.split("\n")
    i, n = 0, 0
    while i < len(L) - 8:
        m = re.match(r"^( +)(\w+) = M2C_FIELD\((.*), ([^,]+), ([^,]+)\);$", L[i])
        if (m and re.match(rf"^{m.group(1)}if \({m.group(2)} != (0|NULL)\) \{{$", L[i + 1])
                and ">> 2) * 4;" in L[i + 2] and "0x81U" in L[i + 3]
                and "func_003C7EF0" in L[i + 4] + L[i + 6] and "func_001395AC" in L[i + 4] + L[i + 6]
                and L[i + 5].strip() == "} else {" and L[i + 7].strip() == "}" and L[i + 8] == m.group(1) + "}"):
            L[i:i + 9] = [f"{m.group(1)}((Vec_{a} *)((char *)({m.group(3)}) + {m.group(5).strip()}))->~Vec_{a}();"]
            n += 1
        i += 1
    if not n:
        return []
    c = "\n".join(L)
    j = c.find('extern "C"')
    return [c[:j] + VECHDR.format(a=a) + c[j:]]


def own_floats(asm):
    if ".section .rodata" not in asm:
        return {}
    ro = asm.split(".section .rodata")[1].split(".section .text")[0]
    out = {}
    for m in re.finditer(r"dlabel (D_[0-9A-F]{8})\n(.*?)enddlabel", ro, re.S):
        body = [l for l in m.group(2).splitlines() if re.search(r"\.(float|word|asciz)", l)]
        if len(body) == 1 and ".float" in body[0]:
            w = re.search(r"/\* \w+ \w+ ([0-9A-F]{8}) \*/", body[0])
            if w:
                out[m.group(1)] = struct.unpack("<f", bytes.fromhex(w.group(1)))[0]
    return out


def flit(v):
    for p in range(1, 10):
        s = "%.*g" % (p, v)
        if struct.pack("<f", float(s)) == struct.pack("<f", v):
            break
    if "e" not in s and "." not in s and "inf" not in s and "nan" not in s:
        s += ".0"
    return s + "f"


def fpool(cpp, name, asm):
    c = cpp
    for d, v in own_floats(asm).items():
        if f"%lo({d})" not in asm or re.search(rf"lwc1\s+\S+\s+%lo\({d}\)", asm):
            continue
        sym = rf"\b{d}(?:__[0-9A-F]{{8}})?\b"
        if not re.search(sym, c):
            continue
        c = re.sub(rf'^extern "C"[^\n]*{sym}[^\n]*;\n', "", c, flags=re.M)
        c = re.sub(rf"^(\s+)([^=;\n]+?) = \(?\w*\)?\s*{sym};",
                   lambda m: f"{m.group(1)}*(float *)&{m.group(2)} = {flit(v)};"
                   if not re.search(r"\bf32\b|float", m.group(2)) else f"{m.group(1)}{m.group(2)} = {flit(v)};",
                   c, flags=re.M)
        c = re.sub(rf"\(\s*\*\s*\(f32\s*\*\)\s*&{sym}\s*\)", flit(v), c)
        c = re.sub(sym, flit(v), c)
    return [c] if c != cpp else []


SIGNPAT = re.compile(r"(M2C_S?FIELD\([^;]*?, )(s8|u8|s16|u16)( \*, )|(\*\()(char|u8|short|u16|s8|s16)( \*\))")


def sign(cpp, name, asm):
    """Flip the signedness of one narrow access (lh vs lhu, lb vs lbu, a
    missing or extra andi/sign extension)."""
    if not re.search(r"\b(lhu?|lbu?|andi|sll|sra)\b", asm):
        return []
    out = []
    for m in SIGNPAT.finditer(cpp):
        if m.group(2):
            t, a, b = m.group(2), m.start(2), m.end(2)
        else:
            t, a, b = m.group(5), m.start(5), m.end(5)
        nt = {"s8": "u8", "u8": "s8", "s16": "u16", "u16": "s16", "char": "u8", "short": "u16"}[t]
        out.append(cpp[:a] + nt + cpp[b:])
    return out[:8]


ADDR = re.compile(r"(?<![\w&])0x(0*)([5-6][0-9A-Fa-f]{5})\b")


def addrconst(cpp, name, asm):
    """A data-range integer constant was an address: `&D_x` (lui/addiu with
    %lo, not lui/ori)."""
    out = []
    for m in ADDR.finditer(cpp):
        addr = int(m.group(2), 16)
        if not 0x5D0000 <= addr < 0x700000:
            continue
        d = f"D_{addr:08X}"
        if f"%lo({d}" not in asm:
            continue
        c = cpp[:m.start()] + f"(s32)&{d}__{name[5:]}" + cpp[m.end():]
        decl = f'extern "C" char {d}__{name[5:]} __asm__("{d}");\n'
        if decl not in c:
            j = c.find('extern "C"')
            c = c[:j] + decl + c[j:]
        out.append(c)
    return out[:4]


PSIZE = {"s64": 8, "u64": 8, "f64": 8, "s32": 4, "u32": 4, "f32": 4, "s16": 2, "u16": 2}


def ptrstep(cpp, name, asm):
    """m2c steps a typed pointer by bytes (`s64 *p; p += 8` = 64 bytes):
    divide by the element size (the 4x ld/ld/bne name compare, ...)."""
    c = cpp
    for m in re.finditer(r"^\s+(s64|u64|f64|s32|u32|f32|s16|u16) \*(\w+);$", cpp, re.M):
        t, v = m.group(1), m.group(2)
        sz = PSIZE[t]
        c = re.sub(rf"\b{v} ([+-])= (0x[0-9A-Fa-f]+|\d+);",
                   lambda mm: f"{v} {mm.group(1)}= {int(mm.group(2), 0) // sz};"
                   if int(mm.group(2), 0) % sz == 0 and int(mm.group(2), 0) >= sz else mm.group(0), c)
    return [c] if c != cpp else []


U2F_GOTO = re.compile(r"^(\s+)(\w+) = \(f32\) (\w+);\n\s+if \(\3 >= 0\) \{\n\s+goto (\w+);\n\s+\}\n"
                      r"\s+\2 \+= 4294967296\.0f;\n(\4:)", re.M)
U2F_IF = re.compile(r"^(\s+)(\w+) = \(f32\) (\w+);\n\s+if \(\3 < 0\) \{\n\s+\2 \+= 4294967296\.0f;\n\s+\}", re.M)


def u2f(cpp, name, asm):
    """m2c spells gcc's unsigned->float expansion out: `(f32)(u32)y`."""
    c = U2F_GOTO.sub(lambda m: f"{m.group(1)}{m.group(2)} = (f32) (u32) {m.group(3)};\n{m.group(5)}", cpp)
    c = U2F_IF.sub(lambda m: f"{m.group(1)}{m.group(2)} = (f32) (u32) {m.group(3)};", c)
    return [c] if c != cpp else []


UNAL = re.compile(r"^(\s+)(.+?) = M2C_UNALIGNED32\((.*)\);$", re.M)


def unaligned(cpp, name, asm):
    """`x = M2C_UNALIGNED32(y)` -> a 4-byte char-struct copy (lwl/lwr, swl/swr)."""
    if "M2C_UNALIGNED32" not in cpp:
        return []
    c = UNAL.sub(lambda m: f"{m.group(1)}*(sm2_b4 *)&({m.group(2)}) = *(sm2_b4 *)&({m.group(3)});", cpp)
    if c == cpp:
        return []
    j = c.find('extern "C"')
    return [c[:j] + "struct sm2_b4 { char c[4]; };\n" + c[j:]]


EL1 = re.compile(r"^(\s+)(\w+) = (\w+) - 1;\n\s+if \(\3 > 0\) \{\n\s+do \{\n\s+\2 -= 1;\n"
                 r"\s+\} while \(\2 != 0\);\n\s+\}", re.M)
EL2 = re.compile(r"^(\s+)(\w+) = (0x[0-9A-Fa-f]+|\d+);\n\s+do \{\n\s+\2 -= 1;\n\s+\} while \(\2 != -1\);", re.M)


def emptyloop(cpp, name, asm):
    """m2c's count-down of an empty loop (inlined trivial ctor/dtor over an
    array) -> `for (i = 0; i < n; i++) {}`."""
    c = EL1.sub(lambda m: f"{m.group(1)}for (s32 sm2_i = 0; sm2_i < {m.group(3)}; sm2_i++) {{\n{m.group(1)}}}", cpp)
    c = EL2.sub(lambda m: f"{m.group(1)}for (s32 sm2_i = 0; sm2_i < {int(m.group(3), 0) + 1}; sm2_i++) {{\n{m.group(1)}}}", c)
    return [c] if c != cpp else []


def globalbase(cpp, name, asm):
    """A global pointer used as a base several times is loaded once, before
    the outermost statement that first uses it (`lw v1,%lo(D)` then both
    branches store through v1)."""
    out = []
    L = cpp.split("\n")
    for d in sorted(set(re.findall(r"M2C_S?FIELD\((D_[0-9A-F]{8}__[0-9A-F]{8}),", cpp))):
        uses = [i for i, l in enumerate(L) if f"M2C_FIELD({d}," in l or f"M2C_SFIELD({d}," in l]
        if len(uses) < 2:
            continue
        i = uses[0]
        while i > 0 and not re.match(r"^    \S", L[i]):
            i -= 1
        body = [l.replace(f"M2C_FIELD({d},", "M2C_FIELD(sm2_g,").replace(f"M2C_SFIELD({d},", "M2C_SFIELD(sm2_g,")
                for l in L[i:]]
        out.append("\n".join(L[:i] + [f"    char *sm2_g = (char *) {d};"] + body))
    return out


def _split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        d += (ch in "([") - (ch in ")]")
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
            continue
        cur += ch
    out.append(cur.strip())
    return out


def arghoist(cpp, name, asm):
    L = cpp.split("\n")
    out = []
    for i, l in enumerate(L):
        m = re.match(r"^( +)((?:\w+ = )?)(func_\w+)\((.*)\);$", l)
        if not m:
            continue
        args = _split_args(m.group(4))
        if len(args) < 2 or not any(re.match(r"^\(?[\w ]*\)?\s*&?D_", a) for a in args):
            continue
        for k, a in enumerate(args):
            if re.search(r"\barg\d|param_\d|\btemp_|\bvar_", a) and ("M2C_FIELD" in a or a.startswith("*")):
                na = args[:]
                na[k] = f"sm2_h{i}_{k}"
                out.append("\n".join(L[:i] + [f"{m.group(1)}__typeof__({a}) sm2_h{i}_{k} = {a};",
                                              f"{m.group(1)}{m.group(2)}{m.group(3)}({', '.join(na)});"] + L[i + 1:]))
    return out[:10]


INSN = re.compile(r"\*/\s+(\S+)\s+(.*)$")


def _insns(asm):
    return [(m.group(1), m.group(2).replace(" ", "")) for m in map(INSN.search, asm.splitlines()) if m]


def retvoid(cpp, name, asm):
    """The game never sets $2/$f0 in the function's tail: return nothing."""
    ins = _insns(asm)
    tail = ins[-6:]
    if any(a.startswith(("$2,", "$f0,")) for _, a in tail):
        return []
    m = re.search(rf'extern "C" ([^\n(]*?)\s*\b{name}\(', cpp)
    if not m or m.group(1).strip() == "void":
        return []
    c = cpp.replace(m.group(0), f'extern "C" void {name}(', 1)
    c = re.sub(r"^(\s+)return [^;]+;$", r"\1return;", c, flags=re.M)
    return [c]


def retarg(cpp, name, asm):
    """The game's epilogue copies a saved argument into $2: return it."""
    ins = _insns(asm)
    mv = [a for o, a in ins[-8:] if o == "daddu" and a.startswith("$2,") and a.endswith(",$0")]
    if not mv:
        return []
    sreg = mv[-1].split(",")[1]
    src = [a for o, a in ins[:14] if o == "daddu" and a.startswith(sreg + ",") and a.endswith(",$0")]
    if not src or src[0].split(",")[1] not in ("$4", "$5", "$6", "$7"):
        return []
    k = int(src[0].split(",")[1][1:]) - 4
    m = re.search(rf'extern "C" ([^\n(]*?)\s*\b{name}\(([^)]*)\)\s*\{{', cpp)
    if not m:
        return []
    params = [p.strip() for p in m.group(2).split(",")]
    if k >= len(params):
        return []
    pm = re.match(r"(.*?)(\w+)$", params[k])
    if not pm:
        return []
    typ, pname = pm.group(1).strip() or "s32", pm.group(2)
    L = cpp.split("\n")
    ends = [i for i, l in enumerate(L) if l == "}"]
    if not ends:
        return []
    en = ends[-1]
    c = "\n".join(L[:en] + [f"    return {pname};"] + L[en:])
    c = c.replace(m.group(0), m.group(0).replace(f"{m.group(1)} {name}(", f"{typ} {name}(", 1)
                  if m.group(1) else m.group(0), 1)
    c = re.sub(rf'extern "C" [^\n(]*?\b{name}\(', f'extern "C" {typ} {name}(', c, count=1)
    c = re.sub(r"^(\s+)return;$", rf"\1return {pname};", c, flags=re.M)
    c = re.sub(rf"^(\s+)return (?!{pname};)[^;]+;$", rf"\1return {pname};", c, flags=re.M)
    return [c]


def gotoret(cpp, name, asm):
    rets = {m.group(1): m.group(2) for m in re.finditer(r"^(block_\w+):\n\s+(return[^;]*;)\n\}", cpp, re.M)}
    out = []
    for lab, ret in rets.items():
        sites = [m.start() for m in re.finditer(rf"goto {lab};", cpp)]
        for st in sites:
            out.append(cpp[:st] + ret + cpp[st + len(f"goto {lab};"):])
        if len(sites) > 1:
            out.append(cpp.replace(f"goto {lab};", ret))
    return out[:10]


LISTHDR = """struct LNB_{a} {{ LNB_{a} *next; LNB_{a} *prev; }};
struct LN_{a} : LNB_{a} {{ s32 data; }};
struct LIB_{a} {{
    LNB_{a} *node;
    LIB_{a}(LNB_{a} *x) : node(x) {{}}
    LIB_{a}() {{}}
    void incr() {{ node = node->next; }}
    bool operator!=(const LIB_{a} &x) const {{ return node != x.node; }}
}};
struct LI_{a} : LIB_{a} {{
    LI_{a}(LN_{a} *x) : LIB_{a}(x) {{}}
    LI_{a}() {{}}
    LI_{a}(const LI_{a} &x) : LIB_{a}(x.node) {{}}
    s32 &operator*() const {{ return ((LN_{a} *)node)->data; }}
    LI_{a} &operator++() {{ incr(); return *this; }}
}};
struct LL_{a} {{ LN_{a} *node; LI_{a} begin() {{ return (LN_{a} *)node->next; }} LI_{a} end() {{ return node; }} }};
"""
LISTPAT = re.compile(r"^( +)(\w+) = M2C_FIELD\((\w+), [^,]*\*\*\*, (0x\w+|\d+)\);\n"
                     r"\1(\w+) = \*\2;\n\1(sp\w+) = \2;\n\1(sp\w+) = \5;\n"
                     r"\1if \(\5 != \2\) \{\n\1    do \{\n(.*?)"
                     r"\1        (\w+) = M2C_FIELD\(\7, [^,]*, 0\);\n\1        \7 = \9;\n"
                     r"\1    \} while \(\9 != \6\);\n\1\}\n", re.S | re.M)


def listiter(cpp, name, asm):
    m = LISTPAT.search(cpp)
    if not m:
        return []
    a, ind, base, off, it = name[5:], m.group(1), m.group(3), m.group(4), m.group(7)
    body = m.group(8)
    body = re.sub(rf"M2C_FIELD\({it}, ([^,]*?) ?\*, 8\)", r"(*(\1 *)&*it)", body)
    body = re.sub(rf"\b{it}\b", "it.node", body)
    body = "\n".join(l[4:] if l.startswith(ind + "        ") else l for l in body.split("\n"))
    lst = f"((LL_{a} *)((char *){base} + {off}))"
    new = (f"{ind}LI_{a} it = {lst}->begin();\n{ind}LI_{a} e = {lst}->end();\n"
           f"{ind}for (; it != e; ++it) {{\n{body}{ind}}}\n")
    c = cpp[:m.start()] + new + cpp[m.end():]
    fm = re.search(rf'^extern "C" [^\n]*\b{name}\(', c, re.M)
    if not fm:
        return []
    c = c[:fm.start()] + LISTHDR.format(a=a) + c[fm.start():]
    return [c]


FLAG = re.compile(r"^( +)(\w+) = ([01]);\n((?:\1(?!.*\b\2\b)[^\n]*\n)*?)\1if \((.*)\) \{\n\1    \2 = ([01]);\n\1\}$", re.M)


def _flag(cpp):
    def sub(m):
        if m.group(3) == m.group(6):
            return m.group(0)
        c = m.group(5)
        mm = re.fullmatch(r"(.*) (==|!=) (0\.0f|0|NULL)", c)
        if mm:
            c = f"{mm.group(1)} {'!=' if mm.group(2) == '==' else '=='} {mm.group(3)}"
            if m.group(3) == "0":
                c = f"{mm.group(1)} {mm.group(2)} {mm.group(3)}"
        elif m.group(3) == "1":
            c = f"!({c})"
        return f"{m.group(4)}{m.group(1)}{m.group(2)} = {c};"
    return FLAG.sub(sub, cpp)


def _ret_const(cpp, name, asm):
    ins = _insns(asm)
    k = [a.split(",")[2] for o, a in ins[-10:] if o == "addiu" and a.startswith("$2,$0,")]
    if not k:
        return None
    m = re.search(rf'extern "C" void\s*\b{name}\(', cpp)
    if not m:
        return None
    L = cpp.split("\n")
    ends = [i for i, l in enumerate(L) if l == "}"]
    if not ends:
        return None
    c = "\n".join(L[:ends[-1]] + [f"    return {int(k[-1], 0)};"] + L[ends[-1]:])
    c = c.replace(m.group(0), f'extern "C" s32 {name}(', 1)
    return re.sub(r"^(\s+)return;$", rf"\1return {int(k[-1], 0)};", c, flags=re.M)


def hret(cpp, name, asm):
    r = _ret_const(cpp, name, asm)
    if not r:
        return []
    k = re.search(r"return (-?\d+);\n\}\s*$", r)
    if not k:
        return [r]
    out = [r]
    for m in re.finditer(r"^    if \((\w+) != (0|NULL)\) \{$", r, re.M):
        out.append(r[:m.start()] + f"    if ({m.group(1)} == {m.group(2)}) return {k.group(1)};\n    {{" + r[m.end():])
        break
    for m in re.finditer(r"^    if \(\((\w+) != (0|NULL)\) && ", r, re.M):
        out.append(r[:m.start()] + f"    if ({m.group(1)} == {m.group(2)}) return {k.group(1)};\n    if ((1) && " + r[m.end():])
        break
    return out


def _flag_inline(cpp):
    f = _flag(cpp)
    for m in re.finditer(r"^( +)(\w+) = ([^;\n]*(?:==|!=)[^;\n]*);\n", f, re.M):
        v = m.group(2)
        rest = f[m.end():]
        if len(re.findall(rf"\b{v}\b", rest)) == 1 and len(re.findall(rf"\b{v}\b", f[:m.start()])) <= 1:
            g = f[:m.start()] + re.sub(rf"\b{v}\b", f"({m.group(3)})", rest, count=1)
            return re.sub(rf"^\s+\w+ {v};\n", "", g, count=1, flags=re.M)
    return None


def flagret(cpp, name, asm):
    out = []
    fi = _flag_inline(cpp)
    if fi:
        out.append(fi)
        r = _ret_const(fi, name, asm)
        if r:
            out.append(r)
    f = _flag(cpp)
    r = _ret_const(cpp, name, asm)
    for v in (f, r, _ret_const(f, name, asm)):
        if v and v != cpp and v not in out:
            out.append(v)
    return out


VCALL = re.compile(r"M2C_FIELD\((\w+), ([^,()]*?) ?\(\*\*\)\(([^()]*)\), (0x\w+|\d+)\)\(")


def _close(s, i):
    d = 0
    while i < len(s):
        d += (s[i] in "([") - (s[i] in ")]")
        if d < 0:
            return i
        i += 1
    return -1


def vcargs(cpp, name, asm):
    out = []
    for m in VCALL.finditer(cpp):
        e = _close(cpp, m.end())
        if e < 0:
            continue
        args = _split_args(cpp[m.end():e])
        ps = _split_args(m.group(3))
        if len(args) < 2 or len(ps) != len(args):
            continue
        for k in range(1, len(args)):
            a, q = args[:len(args) - k], ps[:len(ps) - k]
            v = (cpp[:m.start()] + f"M2C_FIELD({m.group(1)}, {m.group(2)} (**)({', '.join(q)}), {m.group(4)})("
                 + ", ".join(a) + cpp[e:])
            out.append(v)
            out.extend(M.real_vcalls(v)[:1])
    return out[:12]


DECL = re.compile(r'^extern "C" (.*?)\b(func_\w+__\w+)\((.*)\) __asm__\("func_\w+"\);$', re.M)


def dcargs(cpp, name, asm):
    out = []
    for d in DECL.finditer(cpp):
        f, ps = d.group(2), _split_args(d.group(3))
        if not ps or ps == ["void"] or ps[-1] == "...":
            continue
        calls = []
        for m in re.finditer(rf"\b{f}\(", cpp[d.end():]):
            st = d.end() + m.end()
            e = _close(cpp, st)
            calls.append((st, e))
        if not calls or any(len(_split_args(cpp[st:e])) != len(ps) for st, e in calls if e > st):
            continue
        for k in range(1, len(ps) + 1):
            v, pos = cpp[:d.start(3)] + (", ".join(ps[:len(ps) - k]) or "void") + cpp[d.end(3):d.end()], d.end()
            for st, e in calls:
                a = _split_args(cpp[st:e])
                v += cpp[pos:st] + ", ".join(a[:len(a) - k])
                pos = e
            out.append(v + cpp[pos:])
    return out[:12]


def sfield(cpp, name, asm):
    return M.struct_fields(cpp)


def rotate(cpp, name, asm):
    return M.rotate_stores(cpp)[:4]


REWRITES = {f.__name__.replace("else_default", "else"): f for f in
            (early, else_default, comma, andsplit, boolvar, tern, vcbyte, vecdtor, fpool, arghoist,
             retvoid, retarg, sign, addrconst, ptrstep, u2f, unaligned, emptyloop, globalbase, sfield, rotate,
             vcargs, dcargs, flagret, gotoret, hret, listiter)}
REWRITES["bool"] = REWRITES.pop("boolvar")


def variants(cpp, name, asm, names, pairs):
    seen = {cpp}
    first = []
    for nm in names:
        try:
            for v in REWRITES[nm](cpp, name, asm)[:6]:
                if v not in seen:
                    seen.add(v)
                    first.append(v)
        except Exception:
            pass
    out = list(first)
    if pairs:
        for v in first:
            for nm in names:
                try:
                    for w in REWRITES[nm](v, name, asm)[:3]:
                        if w not in seen:
                            seen.add(w)
                            out.append(w)
                except Exception:
                    pass
    return out


def main():
    argv = sys.argv[1:]
    maxdist = 40
    names = list(REWRITES)
    pairs = "--pairs" in argv
    if "--maxdist" in argv:
        maxdist = int(argv[argv.index("--maxdist") + 1])
    if "--only" in argv:
        names = argv[argv.index("--only") + 1].split(",")
    pos = [a for i, a in enumerate(argv) if not a.startswith("--")
           and not (i and argv[i - 1] in ("--maxdist", "--only"))]
    out, surveys = pos[0], pos[1:] or ["survey", "ghidra_survey"]
    left = A.include_asm_names()
    res, asms = [], {}
    for sv in surveys:
        for e in json.loads((ROOT / f"build/{sv}.json").read_text()):
            n = e["name"]
            if (e.get("status") != "dist" or e["dist"] > maxdist or n not in left
                    or int(n[5:], 16) >= A.GAME_END):
                continue
            if n not in asms:
                p = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))
                asms[n] = Path(p[0]).read_text() if p else ""
            for v in variants(e["cpp"], n, asms[n], names, pairs):
                res.append(dict(e, cpp=v))
    (ROOT / f"build/{out}.json").write_text(json.dumps(res))
    print(f"{len(res)} candidates -> build/{out}.json (now: tools/sweep.py 400 {out})")


if __name__ == "__main__":
    main()
