#!/usr/bin/env python3
"""
Ghidra's decompilation as candidate C++ for the matching build.

    tools/ghidra/decomp.sh @names.txt > build/ghidra_decomp.txt
    .venv/bin/python3 tools/ghidra2cpp.py [build/ghidra_decomp.txt]

Converts each function in the dump (Ghidra types -> ours, DAT_ globals ->
D_XXXXXXXX externs with Ghidra's type, callees declared from
build/m2c_context.h under a private alias), compiles every variant and keeps
the closest. Prints a distance histogram and saves build/ghidra_survey.json
(same entry shape as build/survey.json; merged with earlier runs, best kept); exact matches also go to
build/ghidra_matches.json for `m2c_batch.py --replace ghidra_matches`.
"""
import json, re, sys, tempfile
from multiprocessing import Pool
import glob
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = Path(__file__).resolve().parent.parent

# Ghidra output we can't express (unset registers, partial-register
# pieces, bad data)
SKIP = re.compile(r"\b(in_\w+|unaff_\w+|extraout_\w+|CONCAT\d+|SUB\d+|ZEXT\d+|SEXT\d+|halt_baddata|"
                  r"trap|software_bkpt|syscall|SBORROW\d|SCARRY\d|CARRY\d|POPCOUNT)\b|\._\d+_\d+_|__\w+\(|\b\w+Ram[0-9a-f]{8}\b")

TYPES = [(r"\bundefined8\b", "{w}"), (r"\bundefined4\b", "u32"), (r"\bundefined2\b", "u16"),
         (r"\bundefined1\b", "u8"), (r"\bundefined\b", "u8"), (r"\bulonglong\b", "u64"),
         (r"\blonglong\b", "s64"), (r"\bulong\b", "u{wb}"), (r"\blong\b", "{w}"), (r"\buint\b", "u32"),
         (r"\bushort\b", "u16"), (r"\buchar\b", "u8"), (r"\bbyte\b", "u8"), (r"\bdword\b", "u32"),
         (r"\bword\b", "u16"), (r"\bfloat10\b", "f64")]


KNOWN = {"s8", "u8", "s16", "u16", "s32", "u32", "s64", "u64", "f32", "f64", "char", "short", "int",
         "float", "double", "void", "bool", "code"}


def protos():
    out = {}
    for line in (ROOT / "build/m2c_context.h").read_text().splitlines():
        m = re.match(r"^(.*?)\b(func_[0-9A-F]{8})\((.*)\);$", line)
        if m:
            out[m.group(2)] = (m.group(1).strip(), m.group(3))
    return out


PROTOS = protos()
import arity as _arity
ARITY = _arity.load()          # argument registers the game's code reads (tools/arity.py)
GPROTOS = {}   # unplaced function -> (ret, [param types]) from Ghidra's own signature


def ghidra_protos(funcs):
    for name, text in funcs.items():
        sig = "\n".join(l for l in text.splitlines() if not l.startswith("//")).split("{", 1)[0]
        m = re.search(rf"^\s*(.*?)\b{name}\((.*?)\)\s*$", sig, re.S)
        if not m:
            continue
        sig = m.group(0)
        for pat, rep in TYPES:
            sig = re.sub(pat, rep.format(w="s32", wb="32"), sig)
        m = re.search(rf"^\s*(.*?)\b{name}\((.*?)\)\s*$", sig, re.S)
        params = [re.sub(r"\s*\b\w+$", "", p.strip()) for p in m.group(2).split(",")
                  if p.strip() and p.strip() != "void"]
        if all(re.fullmatch(r"[\w *]+", t) for t in params + [m.group(1).strip()]):
            GPROTOS[name] = (m.group(1).strip(), params)


def parse_dump(path):
    funcs, cur, lines = {}, None, []
    for line in Path(path).read_text().splitlines():
        if line.startswith("=== SM2DECOMP "):
            cur, lines = line.split()[2], []
        elif line == "=== END" and cur:
            funcs[cur] = "\n".join(lines)
            cur = None
        elif cur:
            lines.append(line)
    return funcs


WHY = {}   # name -> why convert() gave up (last reason)


def fail(name, why):
    WHY[name] = why
    return None


def convert(name, text, wide=False, fnret="void"):
    """One C++ rendering of Ghidra's text, or None."""
    if text.startswith("// failed"):
        return fail(name, "ghidra failed")
    r = drop_junk_args(text)
    if r is None:
        return fail(name, "junk arg mismatch")
    text, dropped = r
    m = SKIP.search(text)
    if m:
        return fail(name, "skip " + re.sub(r"\d+", "", m.group(0)))
    globs = re.findall(r"^// GLOBAL (\S+) ([0-9a-f]{8}) (\d+) (.+)$", text, re.M)
    body = "\n".join(l for l in text.splitlines() if not l.startswith("// GLOBAL")).strip()
    w, wb = ("s64", "64") if wide else ("s32", "32")
    for pat, rep in TYPES:
        body = re.sub(pat, rep.format(w=w, wb=wb), body)
    decls = [f"typedef {fnret} code(...);"]
    syms = asm_symbols(name)
    for gname, addr, size, gtype in globs:
        sym = f"D_{addr.upper()}"
        for pat, rep in TYPES:
            gtype = re.sub(pat, rep.format(w=w, wb=wb), gtype)
        arr = ""
        m = re.match(r"^(.*?)\[(\d*)\]$", gtype)
        if m:
            gtype, arr = m.group(1).strip(), "[]"
        if not re.fullmatch(r"[\w *]+", gtype):
            return fail(name, "global type " + gtype)
        base = gtype.replace("*", "").strip()
        if base not in KNOWN:   # Ghidra's own names (pointer, addr, string, ...)
            gtype = gtype.replace(base, {1: "u8", 2: "u16"}.get(int(size), "u32") if base != "pointer"
                                  else "void *").replace("void * *", "void **")
        a = int(addr, 16)
        if a in syms and syms[a][1]:
            # inside a bigger object: the link only knows that object's
            # symbol; define ours in the assembly as symbol + offset (writing
            # it as an offset in C changes gcc's code)
            base_sym, off = syms[a]
            decls.append(f'__asm__(".set {sym}, {base_sym} + {off:#x}");')
        body = re.sub(rf"\b_?{re.escape(gname)}\b", sym, body)
        decls.append(f'extern "C" {gtype} {sym}{arr};')
    # the function itself (Ghidra's `/* WARNING: ... */` lines ahead of the
    # signature would end up between extern "C" and the definition)
    body = re.sub(r"\A(?:\s*/\*[^\n]*?\*/\s*\n)+", "", body)
    m = re.match(r"^(.*?)\b" + name + r"\((.*?)\)\s*\{", body, re.S)
    if not m:
        return fail(name, "no signature")
    body = re.sub(r"^(\s*\w+:)(\s*\n\s*\})", r"\1;\2", body, flags=re.M)
    params = m.group(2).strip()
    body = body[:m.start()] + f'extern "C" {m.group(1).strip()} {name}({"" if params == "void" else params})' \
        + " {" + body[m.end():]
    if re.search(r"\bcode\b", body) and fnret == "void" and re.search(r"[=(,!]\s*\(\*+\(code", body):
        return fail(name, "fnptr result")   # the s32 variant covers it
    # callees: private alias with the context prototype (s32 return when used)
    for callee in sorted(set(re.findall(r"\b(func_[0-9A-F]{8})\(", body)) - {name}):
        if callee in GPROTOS:   # not decompiled yet: Ghidra's signature (it sees float params)
            ret, types = GPROTOS[callee]
            types = [t for k, t in enumerate(types) if k not in dropped.get(callee, ())]
            ret = {"u8": "s32", "u32": "s32"}.get(ret, ret)
        else:                   # decompiled: the context has its real signature
            ret, args = PROTOS.get(callee, ("s32", ""))
            types = [] if args in ("", "void", "...") else [t.strip() for t in M.split_args(args)]
            if "..." not in types:
                types = [t for k, t in enumerate(types) if k not in dropped.get(callee, ())]
        if "..." in types:
            args = ", ".join(types)
        else:
            # as many params as Ghidra's calls pass (the guesses are often
            # short; extra ones s32); calls that disagree -> variadic tail
            ns = [len(call_args(body, m.end())) for m in re.finditer(rf"\b{callee}\(", body)]
            types = (types + ["s32"] * max(ns))[:max(ns)]
            args = ", ".join(types[:min(ns)] + (["..."] if min(ns) != max(ns) else []))
        # used as a value unless every call is a statement of its own
        used = len(re.findall(rf"\b{callee}\(", body)) != len(re.findall(rf"^\s*{callee}\(", body, re.M))
        if ret == "void" and used:
            ret = "s32"
        alias = f"{callee}__{name[5:]}"
        decls.append(f'extern "C" {ret} {alias}({args}) __asm__("{callee}");')
        body = re.sub(rf"\b{callee}\(", f"{alias}(", body)
    m = re.search(r"\b(FUN|PTR|DAT|s|u)_\w*[0-9a-fA-F]{6,}|\bSUB_|\bUNK", body)
    if m:   # a reference Ghidra didn't list as a global
        return fail(name, "ref " + m.group(0)[:4])
    return "/* ghidra */\n" + "\n".join(decls) + "\n\n" + body + "\n"


FIELD_TYPE = {"int": "s32", "short": "s16", "char": "s8", "float": "f32", "double": "f64"}
CAST_FIELD = re.compile(r"\*\((\w+(?: \w+)?) (\*+)\)\(")


def as_fields(cpp):
    """Ghidra's `*(T *)(x + 0x10)` as `M2C_FIELD(x, T *, 0x10)`, so
    m2c_batch.struct_fields can turn them into struct members."""
    out, i, n = [], 0, 0
    while True:
        m = CAST_FIELD.search(cpp, i)
        if not m:
            out.append(cpp[i:])
            return "".join(out), n
        j, depth = m.end(), 0
        while j < len(cpp) and not (cpp[j] == ")" and depth == 0):
            depth += (cpp[j] in "([") - (cpp[j] in ")]")
            j += 1
        inner = cpp[m.end():j]
        # top-level `base + const`
        k, depth, cut = 0, 0, -1
        for k, ch in enumerate(inner):
            depth += (ch in "([") - (ch in ")]")
            if depth == 0 and inner.startswith(" + ", k):
                cut = k
        off = inner[cut + 3:].strip() if cut >= 0 else ""
        if not re.fullmatch(r"0x[0-9a-fA-F]+|\d+", off):
            out.append(cpp[i:m.end()])
            i = m.end()
            continue
        base, _ = as_fields(inner[:cut])
        t = FIELD_TYPE.get(m.group(1), m.group(1))
        out.append(cpp[i:m.start()] + f"M2C_FIELD({base}, {t} {m.group(2)}, {off})")
        n += 1
        i = j + 1


def call_args(text, i):
    """The arguments of the call whose `(` ends just before text[i]."""
    depth, j = 0, i
    while j < len(text):
        if text[j] in "([":
            depth += 1
        elif text[j] in ")]":
            if depth == 0:
                break
            depth -= 1
        j += 1
    inner = text[i:j].strip()
    return M.split_args(inner) if inner else []


def _is_float(t):
    return bool(re.search(r"\b(?:float|f32)\b", t)) and "*" not in t


def _split_params(ps):
    ps = ps.strip()
    return [] if ps in ("", "void") else [p.strip() for p in M.split_args(ps)]


def _stack_arg_regs(name):
    """{callee: {slot: reg}}: before each `jal callee` in `name`'s asm, the
    stack argument slots (8 bytes each from $sp, EABI past $t3) it stores
    one of its own argument registers $a0-$t3 in, never written before
    (func_0033EE5C hands its $t2/$t3 on as func_00328940's 9th and 10th)."""
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
    if not s:
        return {}
    out, written, pending = {}, set(), {}
    for line in Path(s[0]).read_text().splitlines():
        m = re.search(r"\*/\s+([\w.]+)\s*(.*)", line)
        if not m:
            continue
        op, ops = m.group(1), m.group(2)
        regs = [int(r) for r in re.findall(r"\$(\d+)", ops)]
        st = re.match(r"s[wd]$", op) and re.match(r"\$(\d+), (0x[0-9A-F]+)\(\$29\)", ops)
        if st:
            r, off = int(st.group(1)), int(st.group(2), 16)
            if 4 <= r <= 11 and r not in written and off % 8 == 0:
                pending[off // 8] = r
            else:
                pending.pop(off // 8, None)
        elif op == "jal":
            callee = ops.strip()
            out.setdefault(callee, {}).update(pending) if pending else None
            written.update(range(4, 12))           # a call clobbers the argument registers
        elif regs and not re.match(r"(s[bhwdq]|sw[lr]|sd[lr]|b\w*|j\w*)$", op):
            written.add(regs[0])                   # the destination register
    return out


def pad_passthrough(cpp, name):
    """A draft whose callee is declared with fewer parameters than
    build/m2c_context.h gives it: the game passes the caller's own incoming
    argument registers through untouched (a method handing on `this`), so
    the decompiler saw no argument. Declare the callee in full and pass the
    caller's parameter in the same register (EABI: ints $a0-$a7, floats
    $f12-$f19, counted separately) in each missing slot. None if nothing to
    pad; a slot with no such parameter gets 0. eqcheck decides if the guess holds."""
    m = re.search(rf'^extern "C" [^\n]*?\b{name}\(([^)]*)\)\s*\{{', cpp, re.M)
    if not m:
        return None
    caller = []
    for p in _split_params(m.group(1)):
        pm = re.match(r"^(.*?)(\w+)$", p)
        if not pm or "..." in p:
            return None
        caller.append((pm.group(1).strip(), pm.group(2)))
    out, changed = cpp, False
    # the caller itself may read more argument registers than its signature
    # names (it hands them on): give it the missing int parameters too
    ni_c, nf_c = ARITY.get(name, (0, 0))
    n_int = sum(not _is_float(t) for t, _ in caller)
    if ni_c > n_int and nf_c == sum(_is_float(t) for t, _ in caller):
        extra_p = [("s32", f"parg{i}") for i in range(n_int, ni_c)]
        caller += extra_p
        sig = m.group(0)
        inner = m.group(1).strip()
        new_inner = ", ".join(([inner] if inner and inner != "void" else []) + [f"{t} {n}" for t, n in extra_p])
        out = out.replace(sig, sig.replace(f"({m.group(1)})", f"({new_inner})", 1), 1)
    slots = _stack_arg_regs(name)
    cf = [n for t, n in caller if _is_float(t)]
    ci = [n for t, n in caller if not _is_float(t)]
    decl_re = re.compile(r'^(extern "C" [^\n(]*?\b)(func_[0-9A-F]{8})(__[0-9A-F]{8})\(([^)]*)\)(\s*__asm__\("\2"\);)', re.M)
    for d in list(decl_re.finditer(cpp)):
        callee, alias = d.group(2), d.group(2) + d.group(3)
        have = _split_params(d.group(4))
        if any("..." in p for p in have) or (callee not in PROTOS and callee not in ARITY):
            continue
        full = _split_params(PROTOS[callee][1]) if callee in PROTOS else []
        if any("..." in p for p in full):
            continue
        if len(full) < len(have) or full[:len(have)] != have and callee not in PROTOS:
            full = list(have) + full[len(have):]
        # what the game's callee reads (tools/arity.py); int and float
        # registers are assigned apart, so missing ones can go last
        ni, nf = ARITY.get(callee, (0, 0))
        full += ["s32"] * (ni - sum(not _is_float(p) for p in full))
        full += ["f32"] * (nf - sum(_is_float(p) for p in full))
        if len(full) <= len(have):
            continue
        extra = []
        for j in range(len(have), len(full)):
            t = full[j]
            k = sum(1 for x in full[:j] if _is_float(x) == _is_float(t))
            pool = cf if _is_float(t) else ci
            # no caller parameter in that register: the game set it itself,
            # most often to 0 (NULL, false); eqcheck rejects a wrong guess
            if not _is_float(t) and k >= 8 and k - 8 in slots.get(callee, {}):
                r = slots[callee][k - 8]           # a stack slot the caller fills from its own argument register
                extra.append(f"({t}){pool[r - 4]}" if r - 4 < len(pool) else f"({t})0")
                continue
            extra.append(f"({t}){pool[k]}" if k < len(pool) else f"({t})0")
        newdecl = d.group(1) + alias + "(" + ", ".join(have + full[len(have):]) + ")" + d.group(5)
        out = out.replace(d.group(0), newdecl, 1)
        # every call site, last first so earlier offsets hold
        for c in reversed(list(re.finditer(rf"\b{re.escape(alias)}\(", out))):
            if out[c.start():].startswith(newdecl[len(d.group(1)):]) or out[:c.start()].endswith(d.group(1)):
                continue                                 # the declaration itself
            i = c.end()
            args = call_args(out, i)
            if len(args) != len(have):
                return None
            j, depth = i, 0
            while j < len(out):
                if out[j] in "([":
                    depth += 1
                elif out[j] in ")]":
                    if depth == 0:
                        break
                    depth -= 1
                j += 1
            out = out[:j] + (", " if args else "") + ", ".join(extra) + out[j:]
        changed = True
    return out if changed else None


JUNK = re.compile(r"(?:\([\w ]+\*?\))?\s*(?:extraout|in)_(?:[avt]\d|f\d+)\w*")
NOTCALL = {"if", "while", "for", "switch", "return", "sizeof"}


def drop_junk_args(body):
    """Ghidra passes register leftovers (extraout_a1, in_a2: an integer
    argument register the call never sets, because the EE passes floats in
    FPRs) where its callee prototype has a phantom parameter. Drop those
    arguments: -> (body, {callee: dropped positions}) or None."""
    calls = []   # (callee or None, start of args, end of args, args)
    for m in re.finditer(r"(\b\w+|\))\s*\(", body):
        if m.group(1) in NOTCALL:
            continue
        i = m.end()
        args = call_args(body, i)
        depth, j = 0, i
        while j < len(body) and not (body[j] == ")" and depth == 0):
            depth += body[j] in "(["
            depth -= body[j] in "])"
            j += 1
        callee = m.group(1) if m.group(1).startswith("func_") else None
        calls.append((callee, i, j, args))
    drop = {}
    for callee, i, j, args in calls:
        pos = {k for k, a in enumerate(args) if JUNK.fullmatch(a.strip())}
        if pos:
            drop.setdefault(callee or (i, j), set()).update(pos)
    if not drop:
        return body, {}
    edits = []
    for callee, i, j, args in calls:
        pos = drop.get(callee if callee else (i, j))
        if not pos:
            continue
        for k in pos:
            if k < len(args) and not (JUNK.fullmatch(args[k].strip()) or re.fullmatch(r"\w+", args[k].strip())):
                return None   # a real value where another call has a leftover
        keep = [a.strip() for k, a in enumerate(args) if k not in pos]
        edits.append((i, j, ", ".join(keep)))
    for i, j, txt in sorted(edits, reverse=True):
        body = body[:i] + txt + body[j:]
    # declarations of leftovers no longer used
    for v in set(re.findall(r"\b((?:extraout|in)_\w+)\b", body)):
        if len(re.findall(rf"\b{v}\b", body)) == 1:
            body = re.sub(rf"^\s*[\w ]+\*?\s*{v};\n", "", body, flags=re.M)
    return body, {c: p for c, p in drop.items() if isinstance(c, str)}


def asm_symbols(name):
    """address -> (symbol, offset) for every %lo() the function's asm uses."""
    paths = list((ROOT / "asm/nonmatchings/cod").glob(f"*/{name}.s"))
    out = {}
    for sym, off in re.findall(r"%lo\(((?:D|func)_[0-9A-F]{8})(?: \+ (0x[0-9A-F]+|\d+))?\)",
                               paths[0].read_text() if paths else ""):
        o = int(off, 0) if off else 0
        out[int(sym[-8:], 16) + o] = (sym, o)
    return out


def symbolize(name, cpp):
    """Ghidra writes a global's address it has no symbol for as a number;
    the game built it as %hi/%lo of the symbol (addiu, not ori)."""
    syms = asm_symbols(name)
    if not syms:
        return cpp
    i = cpp.find(f" {name}(")
    head, body = cpp[:i], cpp[i:]
    decls = []

    def rep(m):
        v = int(m.group(0), 16)
        if v not in syms:
            return m.group(0)
        sym, o = syms[v]
        if sym.startswith("func_"):
            alias = f"{sym}__p{name[5:]}"
            decls.append(f'extern "C" void {alias}() __asm__("{sym}");')
            ref = f"(s32){alias}"
        else:
            if not re.search(rf"\b{sym}\b", head):
                decls.append(f'extern "C" u8 {sym};')
            ref = f"(s32)&{sym}"
        return f"({ref} + {o})" if o else f"({ref})"
    body = re.sub(r"\b0x[0-9a-f]{6,8}\b", rep, body)
    if not decls and body == cpp[i:]:
        return cpp
    k = head.rfind("\n", 0, len(head) - 1)
    return head[:k + 1] + "\n".join(dict.fromkeys(decls)) + ("\n" if decls else "") + head[k + 1:] + body


GVCALL = re.compile(r"\(\*\*\(code \*\*\)\(([^()]+?|\*\([^()]*\)\([^()]*\)) \+ (0x[0-9a-f]+|\d+)\)\)\s*\(")
CAST = re.compile(r"^\((?:int|s32|u32|void \*|char \*|int \*|int \*\*)\) ?")


def strip_cast(x):
    x = CAST.sub("", x.strip())
    while x.startswith("(") and x.endswith(")") and _balanced(x[1:-1]):
        x = x[1:-1].strip()
    return x


def _balanced(x):
    depth = 0
    for ch in x:
        depth += (ch == "(") - (ch == ")")
        if depth < 0:
            return False
    return depth == 0


def _top_split(x, sep):
    """x split at its last top-level `sep`, or None."""
    depth, cut = 0, -1
    for k, ch in enumerate(x):
        depth += (ch in "([") - (ch in ")]")
        if depth == 0 and x.startswith(sep, k):
            cut = k
    return (x[:cut], x[cut + len(sep):]) if cut >= 0 else None


def ghidra_vcalls(cpp, name):
    """Ghidra's vtable walks as real C++ virtual calls (see
    m2c_batch.real_vcalls: the game's virtual calls load the delta before the
    function pointer, which only a real virtual call reproduces)."""
    # v = *(T *)(obj + off) or v = *(T *)obj: v is obj's vtable pointer
    vdef = {}
    for m in re.finditer(r"^\s+(\w+) = \*(.+);$", cpp, re.M):
        rest = m.group(2).strip()
        cm = re.match(r"^\([\w ]+\*+\)", rest)
        addr = strip_cast(rest[cm.end():] if cm else rest)
        sp = _top_split(addr, " + ")
        if sp and re.fullmatch(r"0x[0-9a-f]+|\d+", sp[1].strip()):
            vdef[m.group(1)] = (strip_cast(sp[0]), int(sp[1].strip(), 0))
        else:
            vdef[m.group(1)] = (addr, 0)
    fm = re.search(rf'^extern "C" [^\n]*\b{name}\([^;]*\) \{{$', cpp, re.M)
    if not fm:
        return None
    defs, out, pos = [], [], 0
    for m in GVCALL.finditer(cpp):
        vt, f = m.group(1).strip(), int(m.group(2), 0)
        c, depth = m.end(), 0     # the call's closing paren
        while c < len(cpp) and not (depth == 0 and cpp[c] == ")"):
            depth += (cpp[c] in "([") - (cpp[c] in ")]")
            c += 1
        args = M.split_args(cpp[m.end():c])
        if not args:
            continue
        sp = _top_split(args[0], " + ")
        dm = sp and re.fullmatch(r"(?:\(int\) ?)?\*\(short \*\)\((.+) \+ (0x[0-9a-f]+|\d+)\)", sp[1].strip())
        if not dm or dm.group(1).strip() != vt:
            continue
        this, d = strip_cast(sp[0]), int(dm.group(2), 0)
        if d != f - 4 or d < 8 or (d - 8) % 8:
            continue
        if strip_cast(vt.lstrip("*")) == this and vt.startswith("*"):
            voff = 0
        elif vdef.get(vt, (None,))[0] == this:
            voff = vdef[vt][1]
        else:
            continue
        line = cpp[cpp.rfind("\n", 0, m.start()) + 1:m.start()]
        rt = "s32" if re.search(r"[=(,]\s*(\([\w *]+\))?\s*$", line) or "return" in line else "void"
        cls = f"{name}_GV{len(defs) + 1}"
        base = f"struct {cls}B {{ char pad[{voff}]; }};\n" if voff else ""
        virt = " ".join(f"virtual void v{k}();" for k in range((d - 8) // 8))
        defs.append(base + f"struct {cls}{' : ' + cls + 'B' if voff else ''} {{ {virt} virtual {rt} "
                    f"f({', '.join(['s32'] * (len(args) - 1))}); }};\n")
        out.append(cpp[pos:m.start()] + f"(({cls} *)({this}))->f({', '.join(args[1:])})")
        pos = c + 1
    if not defs:
        return None
    body = "".join(out) + cpp[pos:]
    at = body.index(fm.group(0))
    return body[:at] + "".join(defs) + body[at:]


IFELSE = re.compile(r"^( *)if \((.*)\) \{\n((?:\1  .*\n|\n)*?)\1\}\n\1else \{\n((?:\1  .*\n|\n)*?)\1\}\n", re.M)


def invert_ifs(cpp):
    """Each `if (c) {A} else {B}` written `if (!(c)) {B} else {A}` (one
    variant per if, and one with all): gcc 2.9 lays the then-block out
    first, and Ghidra doesn't keep the source's choice."""
    sites = list(IFELSE.finditer(cpp))

    def flip(ms):
        out = cpp
        for m in sorted(ms, key=lambda m: -m.start()):
            ind = m.group(1)
            out = (out[:m.start()] + f"{ind}if (!({m.group(2)})) {{\n{m.group(4)}{ind}}}\n{ind}else {{\n"
                   f"{m.group(3)}{ind}}}\n" + out[m.end():])
        return out
    alts = [flip([m]) for m in sites[:6]]
    if len(sites) > 1:
        alts.append(flip(sites))
    return alts

FLOAT_LIT = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|/\*.*?\*/|//[^\n]*'
                       r'|(?<![\w.])((?:\d+\.\d*|\.\d+)(?:[eE][+-]?\d+)?|\d+[eE][+-]?\d+)(?![\w.])', re.S)

def code_struct(name, ret="s32"):
    """Ghidra's `code` (a call target of unknown type) as a struct whose
    call operator passes each argument as its own type: through a `(...)`
    function type a float argument is promoted to double, where the game
    passes it in an FPU register."""
    lines = [f"struct {name} {{", f"    {ret} operator()() {{ return (({ret} (*)())(void *)this)(); }}"]
    for n in range(1, 11):
        ts = ", ".join(f"class A{i}" for i in range(n))
        ps = ", ".join(f"A{i}" for i in range(n))
        args = ", ".join(f"A{i} a{i}" for i in range(n))
        vals = ", ".join(f"a{i}" for i in range(n))
        lines.append(f"    template <{ts}> {ret} operator()({args}) {{ return (({ret} (*)({ps}))(void *)this)({vals}); }}")
    return "\n".join(lines + ["};"])


def single_float(cpp):
    """The EE's FPU is single precision: Ghidra writes float constants as
    doubles (0.0, 0.5) and its SQRT/ABS pseudo-ops undefined, so a draft
    pulls in soft-float double helpers (fptodp, dpcmp) nothing links.
    Constants become float literals, double becomes float, SQRT sqrtf and
    ABS M2C_ABS (m2c_macros.h)."""
    out = re.sub(r"^typedef (\w+) (code\w*)\(\.\.\.\);", lambda m: code_struct(m.group(2), m.group(1)), cpp, flags=re.M)
    out = FLOAT_LIT.sub(lambda m: m.group(1) + "f" if m.group(1) else m.group(0), out)
    out = re.sub(r"\bdouble\b", "float", out)
    out = re.sub(r"\bSQRT\(", "sqrtf(", out)
    out = re.sub(r"\bABS\(", "M2C_ABS(", out)
    return out


def variants(name, text):
    out = []
    for wide in (False, True):
        for fnret in ("void", "s32"):
            c = convert(name, text, wide, fnret)
            for v in (symbolize(name, c), c) if c else ():
                for v2 in (v, ghidra_vcalls(v, name)):
                    if v2 and v2 not in out:
                        out.append(v2)
    # a typedef per function: two functions in one file may disagree on it
    return [single_float(re.sub(r"\bcode\b", f"code_{name[5:]}", v)) for v in out]


def survey(item):
    name, text = item
    addr = int(name[5:], 16)
    paths = list((ROOT / "asm/nonmatchings/cod").glob(f"*/{name}.s"))
    if not paths or addr >= A.GAME_END:
        return None
    size = A.parse(str(paths[0]))[1]
    entry = {"name": name, "size": size, "status": "no_convert"}
    best = None
    with tempfile.TemporaryDirectory() as wd:
        for cpp in variants(name, text):
            entry["status"] = "no_compile"
            got = A.compile_words(M.PRELUDE + cpp, wd, addr)
            if not got:
                continue
            if A.matches(got, addr, size):
                return dict(entry, status="dist", dist=0, cpp=cpp)
            d = P.distance(got, addr, size)
            if best is None or d < best[0]:
                best = (d, cpp)
    if best:
        entry.update(status="dist", dist=best[0], cpp=best[1])
    return entry


def main():
    funcs = parse_dump(sys.argv[1] if len(sys.argv) > 1 else ROOT / "build/ghidra_decomp.txt")
    ghidra_protos(funcs)
    print(f"{len(funcs)} functions in the dump", file=sys.stderr)
    res = []
    with Pool(M.JOBS) as pool:
        for i, r in enumerate(pool.imap_unordered(survey, funcs.items(), chunksize=8), 1):
            if r:
                res.append(r)
            if i % 100 == 0:
                print(f"\r{i}/{len(funcs)}", end="", file=sys.stderr, flush=True)
    print(file=sys.stderr)
    # merge with earlier runs (other dumps, older converter): keep each function's best
    out = ROOT / "build/ghidra_survey.json"
    best = {e["name"]: e for e in (json.loads(out.read_text()) if out.exists() else [])}
    rank = lambda e: (e["status"] != "dist", e.get("dist", 0))
    for r in res:
        if r["name"] not in best or rank(r) < rank(best[r["name"]]):
            best[r["name"]] = r
    out.write_text(json.dumps(list(best.values()), indent=0))
    from collections import Counter
    print(Counter(r["status"] for r in res))
    for lo, hi in ((0, 0), (1, 4), (5, 12), (13, 30)):
        print(f"dist {lo}-{hi}: {sum(1 for r in res if r['status'] == 'dist' and lo <= r['dist'] <= hi)}")
    matches = {r["name"]: r["cpp"] for r in best.values() if r.get("dist") == 0}
    (ROOT / "build/ghidra_matches.json").write_text(json.dumps(matches, indent=0))


if __name__ == "__main__":
    main()
