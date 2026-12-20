#!/usr/bin/env python3
"""
Lint a decompiled draft against its original assembly for the decompiler mistakes the
2026-12-18 PS2+ARM sweep found (about 50 placed equivalents had one):

  stack-arg     a call whose original stores a 9th+ argument (`sw $r, 0x0($sp)` before the jal)
                while the draft's prototype takes at most 8 integers, or passes a literal 0 where
                the original stores a register (func_00160F88, func_00260378)
  empty-loop    `x = a + S; do { x += S; } while (x != e);` : the original tests a+S first, the
                draft a+2S (func_00464878: a one-element range never ends)
  new-void      operator new / the allocators declared void: their result is dropped (func_00236250)
  free-size     a zero byte count selects an invalid free list (func_0018EA34)
  wide-const    a compare with a 64-bit Ghidra constant (`< 0xffffffffffffffe0`) that a 32-bit
                value always passes (func_004111C4)
  maxf          M2C_MAXF / M2C_MINF: gcc may swap max.s operands; EE_MAXS / EE_MINS keep them
  unaligned     the original reads or writes 4 bytes with lwl/lwr (swl/swr) through a pointer it
                never accesses aligned, and the draft has no M2C_UNALIGNED32 / M2C_UFIELD
                (func_0044B1C8 read a stream tag before aligning the cursor)

    .venv/bin/python3 tools/draft_lint.py              # every placed equivalent
    .venv/bin/python3 tools/draft_lint.py FUNC [FILE]  # one function (its draft file, or the placed body)

lint(name, cpp) -> [(kind, message)] for the batch tools. A hit is a lead, not a verdict: read it.
"""
import glob
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

ALLOCATORS = {"003C7EA0", "003C7EC8", "00139810"}
ALIGNED = {"lw", "sw", "lwc1", "swc1", "ld", "sd", "lq", "sq"}
_ASM = None


def asm_path(name):
    global _ASM
    if _ASM is None:
        _ASM = {Path(f).stem: f for f in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/*.s"))}
    return _ASM.get(name)


def insns(name):
    out = []
    p = asm_path(name)
    if not p:
        return out
    for l in open(p):
        m = re.search(r"\*/\s+(\S+)\s+(.*)$", l)
        if m:
            out.append((m[1], [x.strip() for x in m[2].split(",")]))
        elif re.match(r"\s*\.L[0-9A-F]+:", l):
            out.append(("label", []))
    return out


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def is_float(p):
    return bool(re.match(r"(const\s+)?(f32|float|double)\b(?!\s*\*)", p))


def decls(cpp):
    """{callee address: [(alias, [params])]} from `extern "C" T alias(params) __asm__("func_X")`"""
    out = {}
    for m in re.finditer(r'extern "C"[^;{]*?\b(\w+)\s*\(([^;{]*?)\)\s*__asm__\("func_([0-9A-F]{8})"\)', cpp):
        ps = [p for p in split_args(m[2]) if p and p != "void"]
        out.setdefault(m[3], []).append((m[1], ps))
    return out


def calls(cpp, alias):
    """Argument lists of every call of `alias` in the body (not its declaration)"""
    out, i = [], 0
    while (i := cpp.find(alias + "(", i)) >= 0:
        line = cpp[cpp.rfind("\n", 0, i) + 1:cpp.find("\n", i)]
        j = i + len(alias) + 1
        if "__asm__" in line:
            i = j
            continue
        d, k = 1, j
        while d and k < len(cpp):
            d += {"(": 1, ")": -1}.get(cpp[k], 0)
            k += 1
        out.append(split_args(cpp[j:k - 1]))
        i = k
    return out


def stack_args(I):
    """{callee address: [stored register or '$0' for sp+0, per call site]} for the asm's direct calls"""
    out = {}
    for i, (op, a) in enumerate(I):
        if op != "jal" or not a or not a[0].startswith("func_"):
            continue
        st = None
        for op2, a2 in I[max(0, i - 24):i + 2]:
            if op2 in ("sw", "sd") and len(a2) > 1 and a2[1] == "0x0($29)":
                st = a2[0]
            if op2 in ("jal", "jalr") and (op2, a2) != (op, a) and I.index((op2, a2)) < i:
                st = None                       # a store before an earlier call belongs to that one
        if st:
            out.setdefault(a[0][5:], []).append(st)
    return out


_ONE = {"u8", "s8", "char", "void", "bool8"}


def byte_index(cpp):
    """[(offset var, pointer local)] for `(v + p)` / `(p + v)` / `p + v)` where v was set to a multiple
    of 4 (`v = i * 4`, `v = i << 2`, `v = 0 * 4`) and p is a local pointer or array whose element is
    wider than one byte"""
    offs = set(re.findall(r"^\s*(\w+) = [\w.]+ (?:\* (?:4|0x4|8|0x8|0x10|16)|<< [23]);", cpp, re.M))
    if not offs:
        return []
    ptrs = {}
    for m in re.finditer(r"^\s+((?:const )?\w+)\s*(\*+)\s*(\w+);$", cpp, re.M):
        if len(m[2]) > 1 or m[1] not in _ONE:
            ptrs[m[3]] = m[1]
    for m in re.finditer(r"^\s+(\w+) \(&(\w+)\)\[\d+\]", cpp, re.M):      # T (&name)[n] = ...
        if m[1] not in _ONE:
            ptrs[m[2]] = m[1]
    for m in re.finditer(r"^\s+(\w+) (\w+)\[[^\]]+\];", cpp, re.M):         # T name[n];
        if m[1] not in _ONE:
            ptrs[m[2]] = m[1]
    out = []
    o, q = "|".join(map(re.escape, sorted(offs))), "|".join(map(re.escape, sorted(ptrs))) or r"(?!x)x"
    for m in re.finditer(rf"(?<![\w)])\(?({o}) \+ ({q})\b(?!\s*[\[(])|(?<![\w)])\(({q}) \+ ({o})\)", cpp):
        out.append((m[1], m[2]) if m[1] else (m[4], m[3]))
    return out


def sp_passed(I, nregs):
    """callee addresses whose call hands over $sp itself (daddu/addu $aN, $29, $0 or addiu $aN, $29, 0)
    in one of the first `nregs` argument registers"""
    out = set()
    for i, (op, a) in enumerate(I):
        if op != "jal" or not a or not a[0].startswith("func_"):
            continue
        for op2, a2 in I[max(0, i - 24):i + 2]:
            if op2 in ("jal", "jalr") and (op2, a2) != (op, a):
                continue
            if len(a2) == 3 and a2[0] in ARG and ARG[a2[0]] < nregs and (
                    op2 in ("daddu", "addu", "or") and "$29" in a2[1:] and ("$0" in a2[1:] or "$zero" in a2[1:])
                    or op2 in ("addiu", "daddiu") and a2[1] == "$29" and a2[2] in ("0", "0x0")):
                out.add(a[0][5:])
    return out


NO_WRITE = re.compile(r"(s[bhwdq]|swc1|sdc1|swl|swr|sdl|sdr|b\w*|j|jr|jal|jalr|mt\w*|ctc\w*|nop|syscall|break|c\.\w+)$")
ARG = {f"${4 + k}": k for k in range(8)}


def arg_sets(I):
    """{callee address: [the run of argument registers $a0.. set since the previous call, per call
    site]}: a register counts if an instruction writes it between the previous call and the jal's
    delay slot, and the run stops at the first one not set"""
    out = {}
    for i, (op, a) in enumerate(I):
        if op != "jal" or not a or not a[0].startswith("func_"):
            continue
        got, skip = set(), False
        # back to the previous call, branch or label: what this path set (a delay slot belongs to its jump)
        for op2, a2 in I[max(0, i - 24):i] + I[i + 1:i + 2]:
            if skip:
                skip = False
                got = set()
            elif op2 == "label":
                got = set()
            elif op2 in ("jal", "jalr", "j", "b", "jr") or op2.startswith("b") and op2 not in ("break",):
                got, skip = set(), True
            elif a2 and not NO_WRITE.match(op2) and a2[0] in ARG:
                got.add(ARG[a2[0]])
            elif op2.startswith("mtc1") or op2 == "mfc1":
                if op2 == "mfc1" and a2 and a2[0] in ARG:
                    got.add(ARG[a2[0]])
        run = 0
        while run in got:
            run += 1
        out.setdefault(a[0][5:], []).append(set(range(run)))
    return out


_AR = {}


def arity_ints():
    """{callee address: integer argument registers it reads} (tools/arity.py's build/arity.json)"""
    if not _AR:
        import json
        try:
            for k, v in json.loads((ROOT / "build/arity.json").read_text()).items():
                _AR[k[5:]] = v[0] if isinstance(v, list) else v
        except (OSError, ValueError):
            pass
    return _AR


_MX = {}


def _arity_max():
    """{func name: the most integer argument registers it can use} (tools/arity.py load_max)"""
    if not _MX:
        import arity as _a
        _MX.update(_a.load_max())
    return _MX


_SA = {}


def stack_reads(callee):
    """Stack argument words the callee reads (eqcheck.stack_arity; 99: unknown)"""
    if callee not in _SA:
        import eqcheck as Q
        try:
            _SA[callee] = Q.stack_arity("func_" + callee)
        except Exception:
            _SA[callee] = 0
    return _SA[callee]


def lint(name, cpp):
    hits = []
    I = insns(name)
    D = decls(cpp)
    # stack-arg
    for callee, stores in stack_args(I).items():
        if not 1 <= stack_reads(callee) < 99:   # a local at sp+0 (or a callee of unknown stack use)
            continue
        for alias, ps in D.get(callee, []):
            nints = sum(1 for p in ps if not is_float(p))
            if "..." in ps:
                continue
            if nints <= 8:
                hits.append(("stack-arg", f"{alias}: the original stores a 9th argument ({stores[0]} at sp+0) "
                                          f"but the prototype takes {nints} integers"))
            elif any(s != "$0" for s in stores):
                for args in calls(cpp, alias):
                    ia = [x for x, p in zip(args, ps) if not is_float(p)]
                    if len(ia) > 8 and re.fullmatch(r"\(s32\)\s*0|0|NULL", ia[8]):
                        hits.append(("stack-arg", f"{alias}: passes {ia[8]} as the 9th argument where the "
                                                  f"original stores {stores[0]}"))
                        break
    # stack-local: the original fills a local at sp+0.. and passes its address, but m2c read the
    # stores as o32 stack arguments (args 5, 6, ...) of a callee that uses fewer registers than the
    # draft passes; the draft hands over the address of a local it never filled (func_003B74A4,
    # 2026-12-19: black screen at the title, the call path was in the checker's uncovered 18%)
    mx = _arity_max()
    for callee in stack_args(I):
        if stack_reads(callee) != 0 or ("func_" + callee) not in mx or callee not in sp_passed(I, mx["func_" + callee]):
            continue
        for alias, ps in D.get(callee, []):
            nints = sum(1 for p in ps if not is_float(p))
            given = max((len(s) for s in arg_sets(I).get(callee, [])), default=0)   # what the original sets
            if "..." not in ps and nints > max(mx["func_" + callee], 4, given):
                hits.append(("stack-local", f"{alias}: takes {nints} integers but func_{callee} uses at most "
                                            f"{mx['func_' + callee]}; the original stores a local at sp+0 for it: "
                                            f"the extra arguments are that local's fields (fill it, pass its address)"))
    # byte-index: m2c keeps the asm's byte offset (`t = i * 4`) and adds it to a typed pointer or
    # array local, which C scales again (func_003A8184, 2026-12-19: `*(t + list)` with list a void **,
    # and `(t + sp)` with sp an s64[8]: the play test froze; the checker's states held one item)
    for v, p in byte_index(cpp):
        hits.append(("byte-index", f"`{v} + {p}`: {v} is a byte offset, {p} a pointer to wider elements: "
                                   f"add in bytes ((u8 *) {p} + {v})"))
    # short-call
    ar = arity_ints()
    for callee, sets in arg_sets(I).items():
        want = min(len(s) for s in sets)          # set at every call site
        need = min(want, ar.get(callee, 0))
        for alias, ps in D.get(callee, []):
            if "..." in ps:
                continue
            nints = sum(1 for p in ps if not is_float(p))
            if nints < need:
                hits.append(("short-call", f"{alias}: the original sets $a0-$a{need - 1} for func_{callee}, "
                                           f"which reads {ar[callee]}, but the prototype takes {nints}"))
    # empty-loop
    for m in re.finditer(r"(\w+) = (\w+) \+ (0x[0-9A-Fa-f]+|\d+);\s*do \{\s*\1 \+= \3;\s*\} while \(\1 != \w+\);", cpp):
        hits.append(("empty-loop", f"`{m[0][:50]}...`: the original's first test is {m[2]} + {m[3]}; start at {m[1]} = {m[2]}"))
    # new-void
    for a in ALLOCATORS:
        for alias, ps in D.get(a, []):
            if re.search(r'extern "C"\s+void\s+' + alias + r"\b", cpp):
                hits.append(("new-void", f"{alias} (func_{a}) declared void: the allocation's result is dropped"))
    # func_001395AC indexes the free lists by (size - 1) >> 3.
    for alias, _ in D.get("001395AC", []):
        for args in calls(cpp, alias):
            if len(args) >= 2 and re.fullmatch(r"(?:\([su]32\)\s*)?(?:0|0x0+)[uU]?", args[1]):
                hits.append(("free-size", f"{alias}: zero size for pool release, check the buffer and byte count"))
                break
    # wide-const
    for m in re.finditer(r"[<>]=?\s*0xffffffff[0-9a-f]{8}\b", cpp, re.I):
        hits.append(("wide-const", f"`{m[0]}`: a 64-bit constant; a 32-bit value always compares one way"))
    # maxf
    if re.search(r"\bM2C_(MAXF|MINF)\(", cpp):
        hits.append(("maxf", "M2C_MAXF/M2C_MINF: use EE_MAXS/EE_MINS (max.s fs, ft in the original's order)"))
    # unaligned
    if not re.search(r"UNALIGNED|M2C_UW|M2C_U64|M2C_UFIELD|M2C_ULD|UBYTES|M2C_UCOPY|packed|memcpy", cpp):
        for i, (op, a) in enumerate(I):
            if op not in ("lwr", "swr") or len(a) < 2:
                continue
            m = re.match(r"(-?0x[0-9A-F]+|-?\d+)?\((\$\w+)\)", a[1])
            if not m or m[2] == "$29":
                continue
            off, r = int(m[1] or "0", 0), m[2]
            lo = i
            while lo > 0 and not (I[lo - 1][1] and I[lo - 1][1][0] == r and I[lo - 1][0] not in ALIGNED | {"sb", "sh", "swl", "swr"}):
                lo -= 1
            hi = i
            while hi + 1 < len(I) and not (I[hi + 1][1] and I[hi + 1][1][0] == r and I[hi + 1][0] not in {"sw", "sd", "sh", "sb", "swc1", "sq", "swl", "swr"}):
                hi += 1
            aligned = False
            for op2, a2 in I[lo:hi + 1]:
                m2 = re.match(r"(-?0x[0-9A-F]+|-?\d+)?\((\$\w+)\)", a2[1]) if op2 in ALIGNED and len(a2) > 1 else None
                if m2 and m2[2] == r and (int(m2[1] or "0", 0) - off) % 4 == 0:
                    aligned = True
                    break
            if not aligned:
                hits.append(("unaligned", f"{op} {a[1]}: no aligned access through {r}; does the draft read it with M2C_UNALIGNED32?"))
                break
    return hits


def placed():
    import autodecomp as A
    for f in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        t = open(f).read()
        for n in re.findall(r'#else\nINCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', t):
            yield n, A.NM_BLOCK_RE(n).search(t).group(0)


if __name__ == "__main__":
    a = sys.argv[1:]
    if a:
        name = a[0]
        cpp = open(a[1]).read() if len(a) > 1 else dict(placed()).get(name, "")
        for k, msg in lint(name, cpp):
            print(f"{name} {k}: {msg}")
    else:
        from collections import Counter
        c, n = Counter(), 0
        for name, cpp in placed():
            n += 1
            for k, msg in lint(name, cpp):
                c[k] += 1
                print(f"{name} {k}: {msg}")
        print(f"{n} placed equivalents; hits: {dict(c)}")
