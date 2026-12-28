#!/usr/bin/env python3
"""
Decompile the remaining asm functions with m2c and keep the ones that match.

For each INCLUDE_ASM function in the game region: run m2c (mipsee-gcc,
--valid-syntax), turn its output into C++ (every top-level declaration gets
`extern "C"`), compile it with the game compiler and compare the bytes
(relocations masked). Exact matches replace the INCLUDE_ASM line, unless a
name they declare is already declared differently in that file.

    python3 tools/m2c_batch.py              # all remaining functions
    python3 tools/m2c_batch.py --dry-run
    python3 tools/m2c_batch.py func_XXXXXXXX   # one, verbose
    SM2_JOBS=8 python3 tools/m2c_batch.py      # fewer worker processes

The output is raw m2c (M2C_FIELD accesses, temp_N names): matching but
unreadable until someone gives it types. That's the point: it pins the
bytes so cleanup can't regress silently.
"""
import glob, os, re, struct, subprocess, sys, tempfile, time
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A

ROOT = A.ROOT
# m2c plus the EE FPU accumulator instructions (tools/m2c_ee.py)
M2C = [str(ROOT / ".venv/bin/python3"), str(ROOT / "tools/m2c_ee.py")]
JOBS = int(os.environ.get("SM2_JOBS", 0)) or os.cpu_count()      # worker processes (SM2_JOBS=8: half of 16)
PRELUDE = '#include "common.h"\n#include "m2c_macros.h"\n\n'

# m2c's markers for things it couldn't express; such output never matches.
BAD = ("M2C_ERROR", "M2C_BITWISE", "M2C_STRUCT_COPY", "M2C_LWL", "M2C_LWR", "M2C_LDL", "M2C_LDR", "M2C_CARRY",
       "saved_reg_", "MIPS2C_")


# m2c option sets to try in turn: the control-flow shape it picks (&&/||,
# switches, gotos) changes what gcc generates.
VARIANTS = [[], ["--no-andor"], ["--no-switches"], ["--gotos-only"], ["--void"],
            ["--no-andor", "--no-switches"]]


# Prototypes of the game's functions (tools/protos.py): with them m2c passes
# each callee the arguments its registers hold, typed (see with_context).
CONTEXT = ROOT / "build/m2c_context.h"
if CONTEXT.exists():
    VARIANTS = [[*v, "--context", str(CONTEXT)] for v in VARIANTS] + VARIANTS

_protos = None
CTX_MARK = "/* m2c --context */\n"   # such output already passes `this` on (no fix_this_calls)


def context_protos():
    global _protos
    if _protos is None:
        _protos = {}
        for line in CONTEXT.read_text().splitlines():
            m = re.match(r"^.*?\b(func_[0-9A-F]{8})\(", line)
            if m:
                _protos[m.group(1)] = line
    return _protos


def with_context(code):
    """m2c output made with the prototypes: a callee argument read from a
    register the function never wrote is one of its own arguments passed
    on (made a parameter), and the prototypes m2c took from the context
    are declared."""
    m = re.search(r"^(\S.*?\b(func_[0-9A-F]{8}))\(([^()]*)\) \{$", code, re.M)
    if not m:
        return code
    params = [x.strip() for x in m.group(3).split(",") if x.strip() not in ("", "void")]
    have = set(re.findall(r"\b((?:fp)?arg\d+)\b", m.group(3)))
    def unset(u):
        r = u.group(1)
        if r[0] == "a" and r[1:].isdigit():
            n = f"arg{r[1:]}"
            if n not in have:
                have.add(n); params.append(f"s32 {n}")
            return n
        if r[0] == "f" and r[1:].isdigit() and 12 <= int(r[1:]) <= 19:
            n = f"fparg{int(r[1:]) - 12}"
            if n not in have:
                have.add(n); params.append(f"f32 {n}")
            return n
        return u.group(0)
    body = re.sub(r"M2C_ERROR\(/\* Read from unset register \$(\w+) \*/\)", unset, code[m.end():])
    code = code[:m.start(3)] + ", ".join(params) + code[m.end(3):m.end()] + body
    protos = context_protos()
    declared = set(re.findall(r"^\S.*?\b(func_[0-9A-F]{8})\(.*\);$", code, re.M))
    used = set(re.findall(r"\b(func_[0-9A-F]{8})\b", body)) - declared - {m.group(2)}
    decls = [protos[f] for f in sorted(used) if f in protos]
    return CTX_MARK + "\n".join(decls) + ("\n" if decls else "") + code


def without_strings(text):
    """The asm with its rodata items that hold strings left out. m2c writes
    such an item as a string literal, which gcc puts in its own .rodata (so
    the code no longer refers to the game's item, and never matches); left
    out, it stays a reference to the D_ symbol."""
    head, sep, rest = text.partition("\nglabel ")
    if not sep or ".asci" not in head:
        return None
    items = re.split(r"(?=^(?:dlabel|nonmatching|\.section|\.align) )", head, flags=re.M)
    keep, drop = [], False
    for it in items:
        if it.startswith("nonmatching ") and ".asci" in it.split("\ndlabel", 1)[-1]:
            drop = True   # `nonmatching D_x` + `dlabel D_x` + contents
        elif not it.startswith("dlabel "):
            drop = drop and it.startswith(".align")
        if it.startswith("dlabel ") and ".asci" in it:
            drop = True
        if not drop:
            keep.append(it)
    return "".join(keep) + sep + rest


def m2c(path, extra=()):
    text = Path(path).read_text()
    stripped = without_strings(text)
    if stripped is not None:
        with tempfile.NamedTemporaryFile("w", suffix=".s", delete=False) as f:
            f.write(stripped)
        try:
            return _m2c(f.name, extra)
        finally:
            os.unlink(f.name)
    return _m2c(path, extra)


def _m2c(path, extra=()):
    r = subprocess.run([*M2C, "-t", "mipsee-gcc-c", "--valid-syntax", "--globals=used",
                        "--comment-style=none", *extra, path], capture_output=True, text=True, timeout=60)
    if r.returncode:
        return None
    code = with_context(r.stdout) if "--context" in extra else r.stdout
    return fix_ucopy(code)


UCOPY = re.compile(r"^(\s*)M2C_UFIELD\((.+), (-?(?:0x[0-9A-F]+|\d+))\) = M2C_UFIELD\((.+), (-?(?:0x[0-9A-F]+|\d+))\);$")


def fix_ucopy(code):
    """m2c_ee.py turns each ldl/ldr + sdl/sdr piece into an 8-byte copy, but
    gcc copies a 16/24/32-byte struct as one block move (all loads, then all
    stores). Join runs of adjacent pieces back into one copy of that size."""
    out, run = [], []   # run: matches of consecutive pieces

    def flush():
        if len(run) > 1:
            ind, d, do, src, so = run[0].groups()
            out.append(f"{ind}M2C_UCOPY({d}, {do}, {src}, {so}, {8 * len(run)});")
        elif run:
            out.append(run[0].group(0))
        run.clear()

    for l in code.splitlines():
        m = UCOPY.match(l)
        if run and not (m and m.group(2) == run[0].group(2) and m.group(4) == run[0].group(4)
                        and int(m.group(3), 0) == int(run[0].group(3), 0) + 8 * len(run)
                        and int(m.group(5), 0) == int(run[0].group(5), 0) + 8 * len(run)):
            flush()
        if m:
            run.append(m)
        else:
            out.append(l)
    flush()
    return "\n".join(out) + "\n"


def fix_params(code, name):
    """m2c names arguments by register (arg1 = $a1, fparg0 = $f12) but leaves
    unused leading ones out of the signature, which shifts every later
    argument down a register. Put placeholders back. Under EABI integer and
    float arguments take registers independently, so the integer ones are
    listed first, then the float ones."""
    m = re.search(rf"^(.*\b{name})\(([^()]*)\) \{{$", code, re.M)
    if not m or m.group(2) in ("", "void"):
        return code
    params = [x.strip() for x in m.group(2).split(",")]
    ints, floats = {}, {}
    for x in params:
        a = re.search(r"\b(fp)?arg(\d+)$", x)
        if not a:
            return code
        (floats if a.group(1) else ints)[int(a.group(2))] = x
    new = [ints.get(i, "s32") for i in range(max(ints) + 1)] if ints else []
    new += [floats.get(i, "f32") for i in range(max(floats) + 1)] if floats else []
    return code[:m.start(2)] + ", ".join(new) + code[m.end(2):]


PTR_SIZES = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "s64": 8, "u64": 8, "f64": 8}


def fix_ptr_steps(code):
    """m2c sometimes steps a typed pointer by bytes (`f32 *p; p += 4;`,
    `void **p; p += 4;`).
    Rewrite such steps in elements."""
    for m in re.finditer(r"^    (\w+) (\*+)(\w+);$", code, re.M):
        size = 4 if len(m.group(2)) > 1 else PTR_SIZES.get(m.group(1))
        if not size or size == 1:
            continue
        var = m.group(3)
        code = re.sub(rf"\b{var} ([+-])= (0x[0-9A-F]+|\d+);",
                      lambda s: f"{var} {s.group(1)}= {int(s.group(2), 0) // size};"
                      if int(s.group(2), 0) % size == 0 else s.group(0), code)
    return code


def fix_sym_index(code):
    """m2c indexes a symbol it has no element type for in bytes, `(i * 4) +
    &D_x`, but declares it M2C_UNK, so C scales the offset again. Add the
    offset to the symbol's address as bytes."""
    sizes = {m.group(2): TYPE_SIZES.get(m.group(1), 0)
             for m in re.finditer(r"^(?:extern )?(\w+) (D_\w+)(?: __asm__\(\"\w+\"\))?;$", code, re.M)}
    out, pos = [], 0
    for m in re.finditer(r"\) \+ &(D_\w+)\b", code):
        if sizes.get(m.group(1), 0) <= 1:
            continue
        depth, i = 0, m.start()
        while i >= pos:
            depth += {")": 1, "(": -1}.get(code[i], 0)
            if depth == 0:
                break
            i -= 1
        if i < pos or code[i] != "(":
            continue
        ty = next(k for k, v in TYPE_SIZES.items() if v == sizes[m.group(1)] and k.startswith("M2C_UNK"))
        out += [code[pos:i], f"({ty} *)((u8 *)&{m.group(1)} + {code[i:m.start() + 1]})"]
        pos = m.end()
    return "".join(out) + code[pos:]


def fix_ptr_offsets(code):
    """fix_ptr_steps for parameters too, and for `p + N` / `p - N`."""
    code = fix_ptr_steps(code)
    m = re.search(r"^\S.*?\bfunc_[0-9A-F]{8}\(([^()]*)\) \{$", code, re.M)
    decls = re.findall(r"^    (\w+) (\*+)(\w+);$", code, re.M)
    if m:
        decls += re.findall(r"(\w+) (\*+)(arg\d+)\b", m.group(1))
    for ty, stars, var in decls:
        size = 4 if len(stars) > 1 else PTR_SIZES.get(ty)
        if not size or size == 1:
            continue
        if var.startswith("arg"):
            code = re.sub(rf"(?<![\w.>])\b{var} ([+-])= (0x[0-9A-F]+|\d+);",
                          lambda s: f"{var} {s.group(1)}= {int(s.group(2), 0) // size};"
                          if int(s.group(2), 0) % size == 0 else s.group(0), code)
        code = re.sub(rf"(?<![\w.>*])\b{var} ([+-]) (0x[0-9A-F]+|\d+)\b(?! *[*/\[])",
                      lambda s: f"{var} {s.group(1)} {int(s.group(2), 0) // size}"
                      if int(s.group(2), 0) % size == 0 else s.group(0), code)
    return code


def fix_shift_index(code):
    """`(i * 4)` and `(i << 2)` compile alike except for the operand order of
    a following add (`addu v0,a0,v0` vs `addu v0,v0,a0`). m2c always writes
    the multiply; offer the shift."""
    out, pos = [], 0
    for m in re.finditer(r" \* (2|4|8|16|32|64|128|256|0x10|0x20|0x40|0x80|0x100)\)", code):
        depth, i = 0, m.start()
        while i >= pos:
            depth += {")": 1, "(": -1}.get(code[i], 0)
            if depth < 0:
                break
            i -= 1
        if i < pos:
            continue
        e = code[i + 1:m.start()]
        flat = re.sub(r"\([^()]*\)", "", e)
        while flat != (flat := re.sub(r"\([^()]*\)", "", flat)):
            pass
        if re.search(r" [-+*/%&|^<>=?:]+ ", flat):
            e = f"({e})"
        out += [code[pos:i + 1], f"{e} << {int(m.group(1), 0).bit_length() - 1})"]
        pos = m.end()
    return "".join(out) + code[pos:]


BIT_RET = re.compile(r"^(\s+)return (\(.* & (?:0x[0-9A-F]+|\d+)\)) ([!=]=) 0;$", re.M)


def fix_bit_return(code):
    """gcc turns `return (x & 4) != 0;` into a shift and mask; the game tests
    the bit (andi; sltu), as `if (x & 4) return 1; return 0;` compiles."""
    return BIT_RET.sub(lambda m: f"{m.group(1)}if {m.group(2)} {{\n{m.group(1)}    return {int(m.group(3) == '!=')};\n"
                       f"{m.group(1)}}}\n{m.group(1)}return {int(m.group(3) == '==')};", code)


def fix_void_fnptr(code):
    """m2c types a function pointer it calls `M2C_UNK (*)(...)`; when the
    result is unused, a void one changes register allocation around the
    call (the pointer no longer gets $v0)."""
    return re.sub(r"\bM2C_UNK \((\*+)", r"void (\1", code)


def _top_args(args):
    """The number of top-level arguments in a call's argument text."""
    if not args.strip():
        return 0
    depth, n = 0, 1
    for ch in args:
        depth += ch in "([" and 1 or ch in ")]" and -1 or 0
        n += ch == "," and depth == 0
    return n


def fix_vcall_passthrough(code, name, k):
    """A function that hands its own trailing arguments on to an indirect
    call (a virtual call's `this + delta' rebuilt in $a0, the rest left in
    their registers) never touches them, so m2c drops them. Give the function
    k more integer parameters and pass them on to its first indirect call:
    `this' then lands in a register above them, as in the game."""
    m = re.search(rf"^(.*\b{name}\()([^()]*)(\) \{{)$", code, re.M)
    if not m:
        return code
    params = [x.strip() for x in m.group(2).split(",") if x.strip() not in ("", "void")]
    ni = sum(1 for x in params if not (re.search(r"\b(f32|f64|float|double)\b", x) and "*" not in x))
    new = [f"arg{ni + i}" for i in range(k)]
    if ni + k > 4 or any(re.search(rf"\b{a}\b", code) for a in new):
        return code
    head, body = code[:m.start()], code[m.start():]
    sig = m.group(1) + ", ".join(params + [f"s32 {a}" for a in new]) + m.group(3)
    body = sig + body[len(m.group(0)):]
    c = re.search(r"M2C_FIELD\(\w+, [^,()]*\(\*\*\)\(([^()]*)\), \w+\)\(", body)
    if c:
        types = (c.group(1), c.start(1), c.end(1))
    else:
        c = re.search(r"\b(temp_\w+)\(", body)
        d = c and re.search(rf"\(\*{c.group(1)}\)\(([^()]*)\);", body)
        if not d:
            return code
        types = (d.group(1), d.start(1), d.end(1))
    depth, i = 0, c.end()
    while i < len(body) and (depth or body[i] != ")"):
        depth += body[i] in "([" and 1 or body[i] in ")]" and -1 or 0
        i += 1
    if i >= len(body):
        return code
    empty = not body[c.end():i].strip()
    if _top_args(body[c.end():i]) != ni:
        return code
    body = body[:i] + ("" if empty else ", ") + ", ".join(new) + body[i:]
    t, ts, te = types
    tl = [x for x in t.split(",") if x.strip() not in ("", "void")]
    body = body[:ts] + ", ".join([x.strip() for x in tl] + ["s32"] * k) + body[te:]
    return head + body


def _split_top(text):
    """Split argument or parameter text at its top-level commas."""
    out, depth, cur = [], 0, ""
    for ch in text:
        depth += ch in "([" and 1 or ch in ")]" and -1 or 0
        if ch == "," and depth == 0:
            out.append(cur.strip()); cur = ""
        else:
            cur += ch
    return out + [cur.strip()] if cur.strip() else out


def fix_first_call_arg(code, name, j, replace):
    """The function's first call gets the function's own argument j in the
    same register, untouched, so m2c misses it: it leaves it out (or guesses
    another value there). Pass argj at position j, inserted or replacing."""
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m or not re.search(rf"\barg{j}\b", m.group(1)):
        return code
    head, body = code[:m.end()], code[m.end():]
    protos = {pm.group(1): pm for pm in re.finditer(r"^extern \"C\" .*?\b(\w+)\(([^()]*)\) __asm__\(\"\w+\"\);$", head, re.M)}
    cands = []
    c = re.search(r"M2C_FIELD\(\w+, [^,()]*\(\*\*\)\(([^()]*)\), \w+\)\(", body)
    if c:
        cands.append((c.end(), "body", c.start(1), c.end(1)))
    c = re.search(r"\b(temp_\w+)\(", body)
    d = c and re.search(rf"\(\*{c.group(1)}\)\(([^()]*)\);", body)
    if d:
        cands.append((c.end(), "body", d.start(1), d.end(1)))
    c = next((c for c in re.finditer(r"\b(\w+)\(", body) if c.group(1) in protos), None)
    if c:
        pm = protos[c.group(1)]
        cands.append((c.end(), "head", pm.start(2), pm.end(2)))
    if not cands:
        return code
    start, where, ts, te = min(cands)
    depth, i = 0, start
    while i < len(body) and (depth or body[i] != ")"):
        depth += body[i] in "([" and 1 or body[i] in ")]" and -1 or 0
        i += 1
    if i >= len(body):
        return code
    args = _split_top(body[start:i])
    types = [x for x in _split_top((body if where == "body" else head)[ts:te]) if x != "void"]
    if len(types) != len(args) or j > len(args) - replace or "..." in types or f"arg{j}" in args:
        return code
    args[j:j + replace] = [f"arg{j}"]
    types[j:j + replace] = ["s32"]
    body = body[:start] + ", ".join(args) + body[i:]
    if where == "body":
        body = body[:ts] + ", ".join(types) + body[te:]
    else:
        head = head[:ts] + ", ".join(types) + head[te:]
    return head + body


def fix_sp_value(code):
    """`f(..., sp, n, x)`: the game stores x into the stack buffer it hands
    over (a copy of n bytes from it) in the call's delay slot; m2c sees the
    value loaded but not the store, and passes it as one more argument. Store
    it into the buffer instead."""
    m = re.search(r"^(\s+)((?:\w+ = )?)(func_\w+)\(([^;]*?), sp, (\w+), ([^;]*)\);$", code, re.M)
    if not m:
        return code
    f = m.group(3)
    pm = re.search(rf"^(\S.*?\b{f}\()([^()]*)(\)(?: __asm__\(\"\w+\"\))?;)$", code, re.M)
    if not pm:
        return code
    ps = _split_top(pm.group(2))
    if len(ps) != len(_split_top(m.group(4))) + 3:
        return code
    t = ps[-1] if ps[-1] in ("f32", "s32") else "s32"
    code = code.replace(pm.group(0), pm.group(1) + ", ".join(ps[:-1]) + pm.group(3))
    ind = m.group(1)
    return code.replace(m.group(0), f"{ind}M2C_FIELD(sp, {t} *, 0) = {m.group(6)};\n"
                                    f"{ind}{m.group(2)}{f}({m.group(4)}, sp, {m.group(5)});")


def fix_bit_test(code):
    """`(x & bit) != 0` as a value: gcc turns it into a shift and mask; the
    game's andi/sltu is what it gives when the masked value comes from a
    temporary. Mask into one first."""
    out, pos = [], 0
    for m in re.finditer(r" & (0x[0-9A-Fa-f]+|\d+)\) ([!=]=) 0\b", code):
        c = int(m.group(1), 0)
        if not c or c & (c - 1):
            continue
        depth, i = 0, m.start() - 1
        while i >= pos and (depth or code[i] != "("):
            depth += code[i] in ")]" and 1 or code[i] in "([" and -1 or 0
            i -= 1
        if i < pos:
            continue
        out.append(code[pos:i] + f"({{ s32 sm2_b = {code[i + 1:m.start()]} & {m.group(1)}; sm2_b; }}) {m.group(2)} 0")
        pos = m.end()
    return "".join(out) + code[pos:]


def fix_mul_temp(code):
    """`(x + (y * c))`: gcc puts the product first in the sum; the game adds
    in source order (x + product into x's register) when the product is a
    value of its own. Compute it in a temporary."""
    return re.sub(r"\((\w+) \+ \((\w+) \* (0x[0-9A-Fa-f]+|\d+)\)\)",
                  r"({ s32 sm2_m = \2 * \3; \1 + sm2_m; })", code)


def fix_sym_base(code):
    """`(u8 *)&D_x + (i * n)` then a field offset: gcc folds the offset into
    the symbol's address (lui/addiu of D_x+off, lw 0); the game's base was a
    value of its own (D_x in a register, lw off). Take the base into a
    temporary."""
    return re.sub(r"\(\(u8 \*\)&(\w+) \+ (\([^()]*\))\)",
                  r"({ u8 *sm2_s = (u8 *)&\1; sm2_s + \2; })", code)


def fix_global_base(code):
    """Fields of a global struct: gcc folds each offset into the symbol's
    %lo; the game kept the struct's address in a register (addiu of %lo,
    then small offsets). Take the base as a value of its own."""
    return re.sub(r"M2C_FIELD\(&(\w+), ", r"M2C_FIELD(({ u8 *sm2_s = (u8 *)&\1; sm2_s; }), ", code)


def fix_arg_reuse(code):
    """`temp = argN + c;` with argN dead after it: the game's code reuses the
    argument's register (`addiu $a0, $a0, c`), as when the source reassigns
    the argument. Do that."""
    for m in re.finditer(r"^(\s+)(temp_\w+) = \(?(?:void \*\))?(arg\d+)\)? \+ (0x[0-9A-Fa-f]+|\d+);$", code, re.M):
        t, a = m.group(2), m.group(3)
        rest = code[m.end():]
        if re.search(rf"\b{a}\b", rest):
            continue
        rest = re.sub(rf"\b{t}\b", a, rest)
        return code[:m.start()] + f"{m.group(1)}{a} = (u8 *){a} + {m.group(4)};" + rest
    return code


def fix_return_const(code, name, path):
    """A void function whose tail sets $v0 to a constant (the game's script
    bindings return 1): m2c's context guessed void. Return the constant."""
    m = re.search(rf"^(.*?)\bvoid ({name}\([^()]*\) \{{)$", code, re.M)
    if not m:
        return code
    _, _, insns, _ = A.parse(path)
    k = None
    for _, op, ops in insns[-8:]:
        if op == "addiu" and ops[:2] == ["$2", "$0"]:
            k = ops[2]
    if k is None:
        return code
    head, body = code[:m.start()], code[m.end():]
    body = re.sub(r"\breturn;", f"return {k};", body)
    end = body.rstrip().rfind("}")
    body = body[:end] + f"    return {k};\n" + body[end:]
    return head + m.group(1) + "s32 " + m.group(2) + body


def early_return(code):
    """`if (c) { body } return k;` at a function's end, written as
    `if (!c) return k; body return k;`: the game's source returned early
    (its `li v0,k' then comes ahead of the `ld ra' it shares a block with,
    and a branch-likely takes it into its delay slot)."""
    m = re.search(r"^    if \((.*)\) \{\n((?:        .*\n|\n)*?)    \}\n    (return [^;\n]+;)\n\}", code, re.M)
    if not m or "else" in code[m.end() - 1:m.end() + 8]:
        return code
    body = re.sub(r"^    ", "", m.group(2), flags=re.M)
    return (code[:m.start()] + f"    if (!({m.group(1)})) {{\n        {m.group(3)}\n    }}\n" + body
            + f"    {m.group(3)}\n}}" + code[m.end():])


def fix_double_deref(code):
    """`**x` where x is an `s32 *`, or `*x` where x is an `s32` (m2c's
    context typed a pointer as an int): read the int as the pointer it holds."""
    for v in set(re.findall(r"\b[su]32 \*(\w+)\b", code)):
        code = re.sub(rf"\*\*{v}\b", f"*(s32 *)*{v}", code)
    # `*x` with x an int (unary: m2c spaces a binary `*`)
    for v in set(re.findall(r"\b[su]32 (\w+)\b(?! *\()", code)):
        code = re.sub(rf"(?<![\w)\]*]) ?\*{v}\b", lambda m: m.group(0)[:-len(v) - 1] + f"*(s32 *){v}", code)
    return code


def fix_ptr_sub(code):
    """`x - p` with p a pointer that m2c's types can't subtract (an int,
    or a pointer of another type, minus it): subtract the pointer's value."""
    for v in set(re.findall(r"\b(?:void|[su](?:8|16|32)) \*+(\w+)\b", code)):
        code = re.sub(rf"(?<=[\w)]) - {v}\b(?!\s*(?:->|\[|\())", f" - (s32) {v}", code)
    return code


def fix_arity(code):
    """Calls with fewer arguments than the callee's prototype (m2c only
    passes the registers it saw set; the rest pass the caller's own
    parameters through) or more (trailing ones it guessed): fit them."""
    protos = {}
    for m in re.finditer(r'^(?:extern "C" )?[^\s(=][^\n(=]*?\b(func_\w+)\(([^()]*)\)', code, re.M):
        ps = [p.strip() for p in m.group(2).split(",") if p.strip() not in ("", "void", "...")]
        if "..." not in m.group(2):
            protos.setdefault(m.group(1), ps)
    d = re.search(r'^(?:extern "C" )?[^\s(=][^\n(=]*?\b(func_[0-9A-F]{8})\(([^()]*)\) \{', code, re.M)
    own = [re.findall(r"(\w+)$", p.strip()) for p in d.group(2).split(",")] if d else []
    own = [o[0] if o else None for o in own]

    def fit(m):
        f, args = m.group(1), split_args(m.group(2))
        ps = protos.get(f)
        if ps is None or len(args) == len(ps):
            return m.group(0)
        if len(args) > len(ps):
            args = args[:len(ps)]
        else:
            for k in range(len(args), len(ps)):
                args.append(own[k] if k < len(own) and own[k] and own[k].startswith("arg") else "0")
        return f"{f}({', '.join(args)})"
    body = code[d.end():] if d else ""
    for _ in range(3):
        body = re.sub(r"\b(func_\w+)\(((?:[^()]|\((?:[^()]|\([^()]*\))*\))*)\)", fit, body)
    return code[:d.end()] + body if d else code


def fix_sp_local(code):
    """m2c passes `sp` (undeclared) and one argument more than the callee
    takes: the game stored that value at 0(sp) and passed its address, a
    local initialised from it (`T p = x; f(.., &p, ..)`)."""
    if re.search(r"\bsp\s*\[", code) or not re.search(r"(?<![\w.>])sp(?!\w)", code):
        return code
    protos = {m.group(1): m.group(2) for m in re.finditer(r'^(?:extern "C" )?[^\s(=][^\n(=]*?\b(func_\w+)\(([^()]*)\)[^\n{]*;$', code, re.M)}
    out, n = [], 0
    for line in code.split("\n"):
        m = re.match(r"^(\s*)(.*?\b(func_\w+)\()(.*)\);$", line)
        if m and m.group(3) in protos and re.search(r"(?<![\w.>])sp(?!\w)", m.group(4)):
            args = split_args(m.group(4))
            ps = [p for p in protos[m.group(3)].split(",") if p.strip() not in ("", "void")]
            if len(args) == len(ps) + 1 and args.count("sp") == 1:
                x = args.pop()
                name = f"sp_local{n or ''}"
                n += 1
                args = [f"&{name}" if a == "sp" else a for a in args]
                out.append(f"{m.group(1)}__typeof__({x}) {name} = {x};")
                line = f"{m.group(1)}{m.group(2)}{', '.join(args)});"
        out.append(line)
    return "\n".join(out) if n else code


def fix_v3_temps(code, ordered=False):
    """Three f32 stack slots at o, o+4, o+8 are a V3 temporary (`V3 d = *a -
    *b; d.lenSq()`): its stores are dead, so m2c's scalars vanish under -O2
    while the game's struct keeps them. Make them one struct. ordered: also
    put the three stores of each run of assignments in x, y, z order."""
    decl = {int(m.group(1), 16): m for m in re.finditer(r"^\s+f32 sp([0-9A-F]+);\n", code, re.M)}
    groups = [o for o in sorted(decl) if o % 4 == 0 and o + 4 in decl and o + 8 in decl]
    used, picked = set(), []
    for o in groups:
        if not used & {o, o + 4, o + 8}:
            picked.append(o)
            used |= {o, o + 4, o + 8}
    if not picked:
        return code
    for o in picked:
        names = [f"sp{o + 4 * k:X}" for k in range(3)]
        v = f"spv{o:X}"
        code = code.replace(decl[o].group(0), f"    struct {{ f32 x, y, z; }} {v};\n", 1)
        for k in (1, 2):
            code = code.replace(decl[o + 4 * k].group(0), "", 1)
        for k, f in enumerate("xyz"):
            code = re.sub(rf"\b{names[k]}\b", f"{v}.{f}", code)
        if ordered:
            lines = code.split("\n")
            i = 0
            while i < len(lines):
                j = i
                while j < len(lines) and re.match(rf"^\s+{v}\.[xyz] = [^;]*;$", lines[j]):
                    j += 1
                if j - i >= 2:
                    lines[i:j] = sorted(lines[i:j], key=lambda l: l.split(f"{v}.")[1][0])
                i = max(j, i + 1)
            code = "\n".join(lines)
    return code


def v3_sites(path):
    """Each `mula.s a,a; madda.s b,b; madd.s d,c,c' in the asm whose three
    registers are also stored to o, o+4, o+8 of $sp nearby: the field index
    (0-2) of a, b and c in that V3 temporary, in asm order."""
    ops = [l.split("*/", 1)[1].strip() for l in Path(path).read_text().splitlines()
           if l.strip().startswith("/*") and "*/" in l]
    sites = []
    for i, o in enumerate(ops):
        m = re.match(r"mula\.s\s+(\$f\d+), \1$", o)
        if not m:
            continue
        regs = [m.group(1)]
        for o2 in ops[i + 1:i + 6]:
            m2 = (re.match(r"madda\.s\s+(\$f\d+), \1$", o2) if len(regs) == 1
                  else re.match(r"madd\.s\s+\$f\d+, (\$f\d+), \1$", o2))
            if m2:
                regs.append(m2.group(1))
                if len(regs) == 3:
                    break
        if len(regs) != 3:
            continue
        win = ops[max(0, i - 12):i + 12]
        offs = []
        for r in regs:
            s = [int(m3.group(1), 16) for w in win
                 if (m3 := re.match(rf"swc1\s+{re.escape(r)}, 0x([0-9A-F]+)\(\$29\)$", w))]
            offs.append(s[0] if len(s) == 1 else None)
        if None in offs or sorted(offs) != [min(offs), min(offs) + 4, min(offs) + 8]:
            continue
        sites.append((min(offs), [(x - min(offs)) // 4 for x in offs]))
    return sites


def fix_v3_insert(code, path, ordered=True):
    """m2c drops the dead stores of a V3 temporary whose squared length is
    taken (`V3 d = *a - *b; d.lenSq()`). Put them back from the asm: a struct
    local stored from the three terms right before the statement using
    `(a * a) + (b * b) + (c * c)'."""
    sites = v3_sites(path)
    if not sites:
        return code
    pat = re.compile(r"\((\w+) \* \1\) \+ \((\w+) \* \2\) \+ \((\w+) \* \3\)")
    lines = code.split("\n")
    hits = [(i, m) for i, l in enumerate(lines) for m in pat.finditer(l)]
    if len(hits) != len(sites):
        return code
    head = next((i for i, l in enumerate(lines) if re.match(r"^(extern \"C\" )?\S.*\) \{$", l)), None)
    if head is None:
        return code
    decls, done = [], set()
    for (i, m), (base, fields) in reversed(list(zip(hits, sites))):
        if lines[i].lstrip().startswith("}"):
            return code
        v = f"spv{base:X}"
        if v not in done:
            decls.append(f"    struct {{ f32 x, y, z; }} {v};")
            done.add(v)
        ind = re.match(r"\s*", lines[i]).group(0)
        st = [(fields[k], f"{ind}{v}.{'xyz'[fields[k]]} = {m.group(k + 1)};") for k in range(3)]
        if ordered:
            st.sort()
        lines[i:i] = [s for _, s in st]
    lines[head + 1:head + 1] = decls
    return "\n".join(lines)


V3SUB = re.compile(r"^(\s+)(temp_f\w+) = M2C_FIELD\((\w+), f32 \*, (0x[0-9A-F]+|\d+)\) - "
                   r"M2C_FIELD\((\w+), f32 \*, (0x[0-9A-F]+|\d+)\);$")


def fix_v3_sub(code, name):
    """The game's `V3 d = *a - *b; ... d.lenSq()' (inline V3 operator- and
    lenSq; d's dead stores stay): m2c shows three float differences of fields
    o, o+4, o+8 of two pointers and (dx * dx) + (dy * dy) + (dz * dz).
    Rebuild that source shape with a V3 type local to the function."""
    lines = code.split("\n")
    alias = {m.group(1): (m.group(2), int(m.group(3), 0)) for m in
             re.finditer(r"^\s+(temp_\w+) = (\w+) \+ (0x[0-9A-F]+|\d+);$", code, re.M)}

    def base(v, o):
        return (alias[v][0], alias[v][1] + o) if v in alias else (v, o)

    def scan():
        out = {}
        for i, l in enumerate(lines):
            m = V3SUB.match(l)
            if m:
                p_, a_ = base(m.group(3), int(m.group(4), 0))
                q_, b_ = base(m.group(5), int(m.group(6), 0))
                out[m.group(2)] = (i, p_, a_, q_, b_, m.group(1))
        return out
    subs = scan()
    pat = re.compile(r"\((\w+) \* \1\) \+ \((\w+) \* \2\) \+ \((\w+) \* \3\)")
    t = f"V3_{name[5:]}"
    n = 0
    for _ in range(4):
        found = False
        for i, l in enumerate(lines):
            m = pat.search(l)
            if not m or not all(v in subs for v in m.groups()):
                continue
            s = [subs[v] for v in m.groups()]
            p, a, q, b = s[0][1], s[0][2], s[0][3], s[0][4]
            if any((x[1], x[2], x[3], x[4]) != (p, a + 4 * k, q, b + 4 * k) for k, x in enumerate(s)):
                continue
            dead = {j for j, x in enumerate(lines)
                    if (mm := re.match(r"^\s+(sp[0-9A-F]+) = (temp_f\w+);$", x)) and mm.group(2) in m.groups()
                    and len(re.findall(rf"\b{mm.group(1)}\b", code)) == 2}
            rest = "\n".join(x for j, x in enumerate(lines) if j not in {y[0] for y in s} and j != i
                             and j not in dead and not re.match(r"^\s+f32 temp_f\w+;$", x))
            if any(re.search(rf"\b{v}\b", rest) for v in m.groups()) or any(re.search(rf"\b{v}\b", l[:m.start()] + l[m.end():]) for v in m.groups()):
                continue
            d = f"v3d{n or ''}"
            n += 1
            first = min(y[0] for y in s)
            lines[i] = l[:m.start()] + f"{d}.lenSq()" + l[m.end():]
            for j in sorted({y[0] for y in s} | dead, reverse=True):
                if j == first:
                    lines[j] = (f"{s[0][5]}{t} {d} = *({t} *)((char *){p} + {a}) - "
                                f"*({t} *)((char *){q} + {b});")
                else:
                    del lines[j]
            subs = scan()
            found = True
            break
        if not found:
            break
    if not n:
        return code
    code = "\n".join(lines)
    for v in set(re.findall(r"^\s+f32 ((?:temp_f\w+)|(?:sp[0-9A-F]+));$", code, re.M)):
        if len(re.findall(rf"\b{v}\b", code)) == 1:
            code = re.sub(rf"^\s+f32 {v};\n", "", code, flags=re.M)
    struct = (f"struct {t} {{ f32 x, y, z;\n  {t}() {{}}\n  {t}(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {{}}\n"
              f"  {t} operator-(const {t} &o) const {{ return {t}(x - o.x, y - o.y, z - o.z); }}\n"
              f"  f32 lenSq() const {{ return x*x + y*y + z*z; }} }};\n")
    head = re.search(r"^(extern \"C\" )?\S[^\n]*\b" + name + r"\(", code, re.M)
    return code[:head.start()] + struct + code[head.start():] if head else code


def fix_byval_param(code, name, k):
    """The game stored parameter k at 0(sp) first thing and passed sp on: a
    small struct passed by value whose address is taken (`f(.., T x) {
    g(&x); }`). m2c declares an `s64 sp[]` local, passes `sp`, and often
    passes argk in the same call too."""
    m = re.search(rf"^(.*\b{name}\()([^()]*)(\) \{{)$", code, re.M)
    if not m or not re.search(r"^\s+s64 sp\[\d+\];$", code, re.M):
        return code
    params = [p.strip() for p in m.group(2).split(",")]
    if k >= len(params) or params[k] not in (f"s32 arg{k}", "s32", f"void *arg{k}"):
        return code
    t = f"Unk{name[5:]}_byval"
    params[k] = f"{t} arg{k}"
    head = code[:m.start()] + f"struct {t} {{ s32 x; }};\n"
    body = re.sub(r"^[ \t]+s64 sp\[\d+\];\n", "", code[m.end():], count=1, flags=re.M)

    def call(cm):
        args = split_args(cm.group(2))
        if "sp" not in args:
            return cm.group(0)
        args = [f"(void *) &arg{k}" if a == "sp" else a for a in args if a != f"arg{k}"]
        return f"{cm.group(1)}({', '.join(args)})"
    body = re.sub(r"\b(\w+)\(((?:[^()]|\([^()]*\))*)\)", call, body)
    if re.search(r"(?<![\w.>])sp(?![\w])", body):
        return code
    body = re.sub(rf"(?<!&)\barg{k}\b", f"arg{k}.x", body)
    return head + m.group(1) + ", ".join(params) + m.group(3) + body


def fix_this_adjust(code):
    """A virtual call adds the vtable entry's s16 delta to `this` in bytes;
    m2c writes `arg0 + delta` even when it typed arg0 as a pointer to
    something wider (`void **`), which scales the delta. Add it as bytes."""
    return re.sub(r"(?<![\w.>)\]])(\w+) \+ (M2C_FIELD\([^,()]+, s16 \*,)", r"(void *)\1 + \2", code)


STACK_TYPES = {"lw": "s32", "sw": "s32", "lwc1": "f32", "swc1": "f32", "lh": "s16", "lhu": "u16",
               "sh": "s16", "lb": "s8", "lbu": "u8", "sb": "s8", "ld": "s64", "sd": "s64",
               "lq": "s128", "sq": "s128", "lwu": "u32"}


TYPE_SIZES = {"s8": 1, "u8": 1, "M2C_UNK8": 1, "s16": 2, "u16": 2, "M2C_UNK16": 2, "s32": 4, "u32": 4,
              "f32": 4, "M2C_UNK": 4, "M2C_UNK32": 4, "s64": 8, "u64": 8, "f64": 8, "M2C_UNK64": 8,
              "s128": 16, "u128": 16}


def fix_unksp(code, name, path):
    """m2c names an access to a stack byte inside a slot it already typed
    `unkspN` and never declares it (e.g. `sb` of the high byte of an s16
    local). Spell it as an access into the containing slot, typed by the
    instruction; with no containing slot it becomes an ordinary `spN`, which
    fix_stack declares."""
    used = set(re.findall(r"\bunksp([0-9A-F]+)\b", code))
    if not used:
        return code
    slots = {}
    for t, star, n, arr in re.findall(r"^    (\w+) (\**)sp([0-9A-F]*)(?:\[(\w*)\])?;$", code, re.M):
        size = 4 if star else TYPE_SIZES.get(t)
        if size and arr:
            size = size * int(arr, 0) if arr else None
        if size:
            slots[int(n or "0", 16)] = (n, size)
    _, _, insns, _ = A.parse(path)
    kinds = {}
    for _, op, ops in insns:
        if op in STACK_TYPES and len(ops) == 2:
            mm = re.fullmatch(r"(-?0x[0-9A-F]+|\d+)\(\$29\)", ops[1])
            if mm:
                kinds.setdefault(int(mm.group(1), 0), STACK_TYPES[op])
    for h in used:
        off = int(h, 16)
        home = [(o, n) for o, (n, size) in slots.items() if o < off < o + size]
        if home:
            o, n = home[0]
            rep = f"(*({kinds.get(off, 's8')} *) ((s8 *) &sp{n} + 0x{off - o:X}))"
        else:
            rep = f"sp{h}"
        code = re.sub(rf"\bunksp{h}\b", rep, code)
    return code


def fix_stack(code, name, path):
    """m2c leaves stack slots it couldn't type undeclared: `sp` (the address
    of sp+0, e.g. a struct filled by a callee) and its fields `sp4`... Declare
    each address-taken slot as a byte buffer reaching up to the next known slot
    (or the register save area), turn fields inside a buffer into typed
    accesses, and give lone slots the type of the instruction that uses them."""
    m = re.search(rf"^.*\b{name}\([^()]*\) \{{$", code, re.M)
    if not m:
        return code
    head, body = code[:m.end()], code[m.end():]
    decl_end = re.match(r"(?:\n    [^\n;()]*;)*\n", body)
    decls, stmts = body[:decl_end.end()], body[decl_end.end():]
    declared = {d: int(d[2:] or "0", 16) for d in re.findall(r"\b(sp[0-9A-F]*)(?:\[\w*\])?;", decls)}
    used = set(re.findall(r"\b(sp[0-9A-F]*)\b", stmts))
    missing = {u: int(u[2:] or "0", 16) for u in used if u not in declared}
    if not missing:
        return code
    _, _, insns, _ = A.parse(path)
    taken, kinds, saves = set(), {}, []
    for i, (_, op, ops) in enumerate(insns):
        if op in ("addiu", "daddu", "addu") and len(ops) == 3 and ops[1] == "$29":
            if op == "addiu" and ops[0] != "$29":
                taken.add(int(ops[2], 0))
            elif ops[2] == "$0":
                taken.add(0)
        elif op in STACK_TYPES and len(ops) == 2:
            mm = re.fullmatch(r"(-?0x[0-9A-F]+|\d+)\(\$29\)", ops[1])
            if mm:
                off = int(mm.group(1), 0)
                if op in ("sd", "sq", "swc1", "sw") and re.fullmatch(r"\$(1[6-9]|2[0-3]|30|31|f2\d|f3\d)", ops[0]) \
                        and i < 16:
                    saves.append(off)
                else:
                    kinds.setdefault(off, STACK_TYPES[op])
    top = min(saves) if saves else None
    bases = sorted({o for u, o in missing.items() if o in taken})
    bounds = sorted(set(declared.values()) | set(bases) | ({top} if top is not None else set()))
    new, repl = [], {}
    for b in bases:
        nxt = [x for x in bounds if x > b]
        if not nxt:
            return code
        bname = f"sp{b:X}" if b else "sp"
        size = nxt[0] - b
        unit = next((t, n) for t, n in (("s64", 8), ("s32", 4), ("u8", 1)) if size % n == 0)
        new.append((b, f"    {unit[0]} {bname}[{size // unit[1]}];"))
        for u, o in missing.items():
            if b < o < nxt[0] or (o == b and u != bname):
                repl[u] = f"(*({kinds.get(o, 's32')} *)((u8 *){bname} + 0x{o - b:X}))"
    for u, o in missing.items():
        if u in repl or o in bases:
            continue
        if o not in kinds and re.search(rf"M2C_ULD\({u}\)", stmts):
            kinds[o] = "s32"    # only read by an unaligned struct copy (never written)
        if o not in kinds:
            return code
        new.append((o, f"    {kinds[o]} {u};"))
    for u, r in repl.items():
        stmts = re.sub(rf"\b{u}\b", r, stmts)
    old = [(declared[d], l) for l in decls.split("\n")
           for d in re.findall(r"\b(sp[0-9A-F]*)(?:\[\w*\])?;$", l)]
    rest = [l for l in decls.split("\n") if l and not re.search(r"\bsp[0-9A-F]*(?:\[\w*\])?;$", l)]
    lines = [l for _, l in sorted(old + new)] + rest
    return head + "\n" + "\n".join(lines) + "\n" + stmts


def fix_this_calls(code, name, path):
    """A call whose $a0 is never set since the function began (no write to
    $4 before the jal) passes `this` unchanged, as in gcc's deleting
    destructors (`if (flags & 1) delete this`). m2c leaves such an argument
    out, shifting the others down a register; put arg0 back in front."""
    _, _, insns, _ = A.parse(path)
    untouched = set()
    for i, (_, op, ops) in enumerate(insns):
        if op == "jal":
            delay = insns[i + 1] if i + 1 < len(insns) else None
            if not (delay and delay[2] and delay[2][0] == "$4" and delay[1] not in ("sw", "sd", "sq", "sh", "sb", "swc1")):
                untouched.add(ops[0])
            break
        if ops and ops[0] == "$4" and op not in ("sw", "sd", "sq", "sh", "sb", "swc1", "beqz", "bnez",
                                                  "beq", "bne", "beql", "bnel", "blez", "bgtz", "bltz", "bgez"):
            break
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if m and untouched and "arg0" not in m.group(1):
        # $a0 is only passed on, so m2c didn't name it: fix_params left an
        # `s32` placeholder (or nothing) where `this` goes
        params = m.group(1)
        if params in ("", "void"):
            params = "void *arg0"
        elif re.match(r"s32(,|$)", params):
            params = "void *arg0" + params[3:]
        else:
            return code
        code = code[:m.start(1)] + params + code[m.end(1):]
        m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m or "arg0" not in m.group(1):
        return code
    head, code = code[:m.end()], code[m.end():]
    for callee in untouched:
        code = re.sub(rf"\b({callee}(?:__\w+)?)\(([^(),]*)([,)])",
                      lambda m: f"{m.group(1)}(arg0, {m.group(2)}{m.group(3)}" if m.group(2) not in ("", "void")
                      else f"{m.group(1)}(arg0)" if m.group(3) == ")" else m.group(0),
                      code)
    for callee in untouched:
        head = re.sub(rf"\b({callee}(?:__\w+)?)\(((?:void)?)\)", r"\1(void *)", head)
        head = re.sub(rf"\b({callee}(?:__\w+)?)\((?!void \*\))", r"\1(void *, ", head)
    return head + code


def split_args(text):
    """Split a call's argument text at its top-level commas."""
    out, depth, cur = [], 0, ""
    for ch in text:
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
            continue
        depth += (ch == "(") - (ch == ")")
        cur += ch
    return out + [cur.strip()] if cur.strip() or out else []


def fix_fnptr_args(code):
    """A call through a function pointer held in an argument register
    (`jalr $5`, typical of virtual calls) makes m2c pass the pointer itself
    as an argument too: `temp_5(this + delta, temp_5)`. Drop that argument
    and the matching parameter of the pointer's type."""
    for m in re.finditer(r"^    (.+?) \(\*(\w+)\)\(([^()]*)\);$", code, re.M):
        ret, var, params = m.groups()
        plist = [x.strip() for x in params.split(",")]
        calls = re.findall(rf"\b{var}\(([^;]*)\);", code)
        if not calls:
            continue
        idx = set()
        for c in calls:
            args = split_args(c)
            if var in args and len(args) == len(plist):
                idx.add(args.index(var))
        if len(idx) != 1:
            continue
        i = idx.pop()
        newp = ", ".join(plist[:i] + plist[i + 1:]) or "void"
        code = code.replace(f"{ret} (*{var})({params});", f"{ret} (*{var})({newp});")
        code = code.replace(f"{ret} (**)({params})", f"{ret} (**)({newp})")
        code = code.replace(f"{ret} (*)({params})", f"{ret} (*)({newp})")
        code = re.sub(rf"\b{var}\(([^;]*)\);",
                      lambda c: f"{var}(" + ", ".join(a for j, a in enumerate(split_args(c.group(1)))
                                                     if j != i) + ");", code)
    return code


proto_re = re.compile(r'^extern "C" (.*?)\b((?:func|D|jtbl)_[0-9A-F]{8})\b(.*);\s*$')


def privatize(cpp, name):
    """Give each declaration this block makes a private alias bound to the
    real symbol with an asm label: `extern "C" s32 func_X__TAG(s32)
    __asm__("func_X");`, and use the alias in the body. Different blocks in a
    file guess different prototypes for the same callee or global; aliases
    keep those guesses from colliding, and the emitted symbol is unchanged."""
    tag = name[5:]
    out, syms = [], []
    for line in cpp.splitlines():
        m = proto_re.match(line)
        if m and m.group(2) != name:
            sym = m.group(2)
            syms.append(sym)
            line = f'extern "C" {m.group(1)}{sym}__{tag}{m.group(3)} __asm__("{sym}");'
        out.append(line)
    text = "\n".join(out) + "\n"
    if syms:
        head, sep, body = text.partition(f"{name}(")
        for sym in syms:
            body = re.sub(rf"\b{sym}\b(?!__)", f"{sym}__{tag}", body)
            # (small helpers written above the function call them too: func_001C8CD4)
            head = "\n".join(l if "__asm__(" in l else re.sub(rf"\b{sym}\b(?!__)", f"{sym}__{tag}", l) for l in head.split("\n"))
        text = head + sep + body
    return text


def to_cpp(code, name=None):
    """Give every top-level declaration C linkage (and, given the function's
    name, private aliases for what it declares)."""
    out = []
    for line in code.splitlines():
        if not line or line[0] in " \t}{#/" or re.match(r"^\w+:$", line):
            out.append(line)
        elif line.startswith("extern "):
            out.append('extern "C" ' + line[len("extern "):])
        elif line.startswith("static "):
            return None  # file-local data m2c couldn't place
        else:
            out.append('extern "C" ' + line)
    cpp = "\n".join(out).strip() + "\n"
    return privatize(cpp, name) if name else cpp


NOT_DEF = re.compile(r"^(s[bhwdq]|swc1|sdc1|b\w*|j\w*|c\.\w+|mt\w+)$")


def returns_value(insns):
    """The register a value is visibly returned in, "$2" or "$f0" (else
    None): written in the straight-line tail (after the last branch or call,
    and its delay slot) and not read again."""
    jumps = [i for i, (_, op, ops) in enumerate(insns[:-2])
             if re.match(r"^(b\w*|j\w*)$", op) and not op.startswith("break")]
    tail = insns[jumps[-1] + 2 if jumps else 0:]
    for r in ("$2", "$f0"):
        defs = [i for i, (_, op, ops) in enumerate(tail) if ops and ops[0] == r and not NOT_DEF.match(op)]
        if defs and not any(re.search(rf"\{r}\b", o) for _, op, ops in tail[defs[-1] + 1:]
                            for o in (ops if NOT_DEF.match(op) else ops[1:])):
            return r
    return None


def attempt(path, verbose=False):
    p = A.parse(path)
    if not p:
        return None
    name, size, insns, _ = p
    addr = int(name[5:], 16)
    if addr >= A.GAME_END:
        return None
    tried = set()
    with tempfile.TemporaryDirectory() as wd:
        variants = VARIANTS
        own = context_protos().get(name, "")
        if own.startswith("void ") and returns_value(insns):
            # the context's prototype came from an earlier m2c guess; let m2c
            # see the return value again
            ctx = os.path.join(wd, "ctx.h")
            Path(ctx).write_text(CONTEXT.read_text().replace(own + "\n", ""))
            variants = VARIANTS + [[ctx if x == str(CONTEXT) else x for x in v]
                                   for v in VARIANTS if str(CONTEXT) in v]
        for extra in variants:
            try:
                code = m2c(path, extra)
            except subprocess.TimeoutExpired:
                return None
            if not code or code in tried or any(b in code for b in BAD):
                continue
            tried.add(code)
            for fixed in fixups(code, name, path):
                cpp = to_cpp(fixed, name)
                if not cpp:
                    continue
                got = A.compile_words(PRELUDE + cpp, wd, addr)
                if verbose:
                    print(f"--- m2c {' '.join(extra)}\n{cpp}{'compiled' if got else 'compile error'}")
                if got and A.matches(got, addr, size):
                    return name, cpp
                vc = real_vcalls(cpp) + void_vcalls(cpp) + vpp_strides(cpp)
                hv = hoist_vcalls(cpp) + hoist_ghidra_vcalls(cpp)
                for alt in (rotate_stores(cpp) + frame_pads(cpp, name, got[0], addr, size) + vc
                            + dup_temps(cpp, name) + struct_fields(cpp) + loop_inits(cpp)
                            + [x for v in vc for x in struct_fields(v)]
                            + hv + [x for h in hv[:1] for x in rotate_stores(h) + dup_temps(h, name)] if got else ()):
                    got2 = A.compile_words(PRELUDE + alt, wd, addr)
                    if got2 and A.matches(got2, addr, size):
                        return name, alt
    return None


LOOP_INIT = re.compile(r"^(\s*)(\w+) = (.+?) \+ (0x[0-9A-F]+|\d+);\n((?:.*\n)?)(\s*do \{\n(?:.*\n){0,12}?\s*)\2 \+= \4;",
                       re.M)


def loop_inits(cpp):
    """`v = x + k; do { ... v += k; } while (...)`: the loop's delay slot
    holds a copy of its `v += k` (reorg stole it from the loop head), and
    m2c counts that copy once more on entry. The source started at x."""
    sites = list(LOOP_INIT.finditer(cpp))
    if not sites:
        return []

    def drop(ms):
        out = cpp
        for m in sorted(ms, key=lambda m: -m.start()):
            out = out[:m.start()] + f"{m.group(1)}{m.group(2)} = {m.group(3)};\n" + out[m.end(4) + 2:]
        return out
    alts = [drop(sites)]
    if len(sites) > 1:
        alts += [drop([m]) for m in sites]
    return alts


COUNT_INIT = re.compile(r"^(\s+)(\w+) = (-?\d+);\n(?=(?:\s+\w+ = [^;\n]*;\n)*\s+do \{)", re.M)


def countdown_inits(cpp):
    """`v = K; do { v -= 1; } while (v != -1);` (an empty array's ctor or
    dtor loop): m2c's K is often one off, the decrement copy in the delay
    slot counted or not. Each literal set just ahead of a `do` tried at
    K+1 and K-1."""
    alts = []
    for m in COUNT_INIT.finditer(cpp):
        for d in (1, -1):
            alts.append(cpp[:m.start()] + f"{m.group(1)}{m.group(2)} = {int(m.group(3)) + d};\n" + cpp[m.end():])
    return alts


FIELD_SIZES = {"s8 *": 1, "u8 *": 1, "s16 *": 2, "u16 *": 2, "s32 *": 4, "u32 *": 4, "f32 *": 4,
               "s64 *": 8, "u64 *": 8, "f64 *": 8}


def struct_fields(cpp):
    """m2c's fields as struct members (M2C_SFIELD): gcc 2.9's alias analysis
    lets a global load move above a store to a struct member through a
    pointer, but not above one through M2C_FIELD's cast; the game's source
    used structs. Only fields at an offset aligned for their type."""
    def rewrite(text):
        out, i, n = [], 0, 0
        while True:
            j = text.find("M2C_FIELD(", i)
            if j < 0:
                out.append(text[i:])
                return "".join(out), n
            out.append(text[i:j])
            k, depth, args, cur = j + len("M2C_FIELD("), 0, [], ""
            while k < len(text):
                ch = text[k]
                if ch == ")" and depth == 0:
                    break
                depth += (ch == "(") - (ch == ")")
                if ch == "," and depth == 0:
                    args.append(cur)
                    cur = ""
                else:
                    cur += ch
                k += 1
            args.append(cur)
            inner, m = rewrite(args[0])
            n += m
            t, off = args[1].strip(), args[2].strip()
            try:
                o = int(off, 0)
            except ValueError:
                o = None
            size = FIELD_SIZES.get(t, 4 if t.endswith("**") else None)
            if len(args) == 3 and o is not None and o >= 0 and size and o % size == 0:
                out.append(f"M2C_SFIELD({inner}, {t}, {off})")
                n += 1
            else:
                out.append(f"M2C_FIELD({inner},{','.join(args[1:])})")
            i = k + 1
    new, n = rewrite(cpp)
    return [new] if n else []


STORE = re.compile(r"^(\s+)(?:M2C_FIELD\(|\*|[\w.]+(?:->|\[)).* = [^;]*;$")


def frame_size(words):
    """The size of the stack frame the prologue's `addiu $sp, $sp, -N` makes."""
    for w in words[:12]:
        if w >> 16 == 0x27BD and w & 0x8000:
            return 0x10000 - (w & 0xFFFF)
    return 0


def frame_pads(cpp, name, words, addr, size):
    """The game's frame is bigger than ours: a local the optimizer dropped
    (an unused array keeps its stack slot) left the frame. Declare unused
    byte arrays to make up the difference."""
    want = struct.unpack_from(f"<{min(12, size // 4)}I", A.ROM, addr - A.VRAM)
    d = frame_size(want) - frame_size(words)
    m = re.search(rf"\b{name}\([^;{{]*\)\s*\{{\n", cpp)
    if d <= 0 or not m:
        return []
    return [cpp[:m.end()] + f"    char sm2_pad[{k}];\n" + cpp[m.end():]
            for k in sorted({d, d - 4, d - 8, d + 8, 4, 8, 16} - {0}) if k > 0]


def _vtype(p):
    p = p.strip()
    if re.search(r"\b(f32|float)\b", p) and "*" not in p:
        return "f32"
    return "void *" if "*" in p else ("void" if p == "void" else "s32")


VCALL_STMT = re.compile(r"^(\s*)M2C_FIELD\((\w+), ([^,()]+?) \(\*\*\)\(([^()]*)\), (0x[0-9A-Fa-f]+|\d+)\)"
                        r"\(\(?(?:\(char \*\))?(\w+)\)? \+ M2C_FIELD\(\2, s16 \*, (0x[0-9A-Fa-f]+|\d+)\)"
                        r"((?:, [^,()]+(?:\([^()]*\))?)*)\);\s*$", re.M)


def void_vcalls(cpp):
    """Statement-level vtable calls as void calls, with and without m2c's
    bogus trailing argument (the object pointer itself, which m2c reads from
    the spare arg register the game's code happened to load it into). An
    unused M2C_UNK return still changes register allocation: 00386A30,
    0041402C and six more (2026-11-27) match only this way."""
    out = []
    for drop in (True, False):
        def r(m):
            ind, vt, ret, params, off, obj, off2, args = m.groups()
            params = [x.strip() for x in params.split(",")]
            if drop and len(params) >= 2 and args.endswith(", " + obj):
                params, args = params[:-1], args[: -len(", " + obj)]
            return (f"{ind}M2C_FIELD({vt}, void (**)({', '.join(params)}), {off})"
                    f"((char *){obj} + M2C_FIELD({vt}, s16 *, {off2}){args});")
        c2 = VCALL_STMT.sub(r, cpp)
        if c2 != cpp and c2 not in out:
            out.append(c2)
    return out


def vpp_strides(cpp):
    """m2c steps a `void **` local by bytes (`p += 4`), which C++ scales by
    4: rewrite to element counts, with the vcall passes on top (003871FC,
    0037053C, 003755C4)."""
    names = set(re.findall(r"^\s*void \*\*(\w+);", cpp, re.M))
    if not names:
        return []
    def r(m):
        k = int(m.group(3), 0)
        return f"{m.group(1)} {m.group(2)}= {k // 4};" if m.group(1) in names and k % 4 == 0 else m.group(0)
    c2 = re.sub(r"\b(\w+) ([+-])= (0x[0-9A-Fa-f]+|\d+);", r, cpp)
    return [c2] + real_vcalls(c2) + void_vcalls(c2) if c2 != cpp else []


def real_vcalls(cpp):
    """m2c's virtual calls as real C++ ones. m2c writes the vtable walk out
    (`vt = this->vptr; vt->fn(this + vt->delta, ...)`); the game's code is a
    C++ virtual call, which loads the delta before the function pointer and
    allocates registers accordingly. Declare a class per call with its vptr
    at the same offset (after a base of that size) and enough virtuals for
    the slot (gcc 2.9 vtables without thunks: 8-byte entries {delta, index,
    pfn} from offset 8)."""
    vdef = {m.group(1): (m.group(2), int(m.group(3), 0))
            for m in re.finditer(r"^\s+(\w+) = M2C_FIELD\((\w+), void \*\*, (0x\w+|\d+)\);$", cpp, re.M)}
    vdef.update({m.group(1): (m.group(2), 0) for m in re.finditer(r"^\s+(\w+) = \*(\w+);$", cpp, re.M)})
    fdef = {m.group(1): (m.group(2), m.group(3), m.group(4), int(m.group(5), 0))
            for m in re.finditer(r"^\s+(\w+) = M2C_FIELD\((\w+), ([^,]*?) ?\(\*\*\)\(([^()]*)\), (0x\w+|\d+)\);$",
                                 cpp, re.M)}
    call = re.compile(r"(?:M2C_FIELD\((\w+), ([^,()]*?) ?\(\*\*\)\(([^()]*)\), (0x\w+|\d+)\)|\b(temp_\w+))"
                      r"\((?:\(void \*\))?(\w+) \+ M2C_FIELD\((\w+), s16 \*, (0x\w+|\d+)\)")
    fm = re.search(r'^extern "C" [^\n]*\b(func_\w+)\([^;]*\) \{$', cpp, re.M)
    if not fm:
        return []
    def build(drop):
        defs, out, pos, dropped = [], [], 0, False
        for m in call.finditer(cpp):
            if m.group(1):
                v, rt, params, off = m.group(1), m.group(2), m.group(3), int(m.group(4), 0)
            elif m.group(5) in fdef:
                v, rt, params, off = fdef[m.group(5)]
            else:
                continue
            this, d = m.group(6), int(m.group(8), 0)
            if m.group(7) != v or d != off - 4 or vdef.get(v, (None,))[0] != this or d < 8 or (d - 8) % 8:
                continue
            voff = vdef[v][1]
            cls = f"{fm.group(1)}_V{len(defs) + 1}"
            ps = [_vtype(x) for x in _split_top(params)[1:]]
            i, depth = m.end(), 0
            while i < len(cpp) and not (depth == 0 and cpp[i] in ",)"):
                depth += cpp[i] in "([" and 1 or cpp[i] in ")]" and -1 or 0
                i += 1
            c, depth = i, 0
            while c < len(cpp) and not (depth == 0 and cpp[c] == ")"):
                depth += cpp[c] in "([" and 1 or cpp[c] in ")]" and -1 or 0
                c += 1
            args = _split_top(cpp[i + 1:c]) if cpp[i] == "," else []
            # The object (or its vtable, or the function pointer itself: 0021422C)
            # left in an argument register by chance (m2c counts it as an
            # argument): gcc 2.9's `delete p` through a virtual destructor is a
            # slot-0 call with flags 3.
            fv = m.group(5) or v
            while drop and args and len(args) == len(ps) and re.fullmatch(rf"(?:\(\w+ \*\) ?)?(?:{this}|{v}|{fv})", args[-1]):
                args, ps, dropped = args[:-1], ps[:-1], True
            base = f"struct {cls}B {{ char pad[{voff}]; }};\n" if voff else ""
            ext = f" : {cls}B" if voff else ""
            if drop and d == 8 and args == ["3"] and rt.strip() == "void":
                defs.append(base + f"struct {cls}{ext} {{ virtual ~{cls}(); }};\n")
                out.append(cpp[pos:m.start()] + f"delete ({cls} *){this}")
            else:
                virt = " ".join(f"virtual void v{k}();" for k in range((d - 8) // 8))
                defs.append(base + f"struct {cls}{ext} {{ {virt} virtual {_vtype(rt)} f({', '.join(ps)}); }};\n")
                out.append(cpp[pos:m.start()] + f"(({cls} *){this})->f({', '.join(args)})")
            pos = c + 1
        if not defs or (drop and not dropped):
            return None
        body = "".join(out) + cpp[pos:]
        at = body.index(fm.group(0))
        return body[:at] + "".join(defs) + body[at:]

    return [b for b in (build(False), build(True)) if b]


HOIST_CALL = re.compile(r"^([ \t]+)((?:\w+ = )?)M2C_FIELD\((\w+), ([^,()]*?) ?\(\*\*\)\(([^()]*)\), (0x\w+|\d+)\)"
                        r"(\((?:\(void \*\))?\w+ \+ M2C_FIELD\(\3, s16 \*, (0x\w+|\d+)\))", re.M)


def hoist_vcalls(cpp):
    """m2c's vtable walk with the function pointer read into a local ahead
    of the call (`f = vt->pfn; f(this + vt->delta)`). The source order of
    the two vtable loads decides sched1's tie between them (the one that is
    the vtable's last use wins on register pressure), and with it which of
    `this' and the function pointer local-alloc favours: 002EDBE4 and
    siblings match only this way. One candidate with every statement-level
    call hoisted, and one per call when there are several."""
    sites = [m for m in HOIST_CALL.finditer(cpp) if int(m.group(8), 0) == int(m.group(6), 0) - 4]
    if not sites:
        return []

    def hoist(ms):
        out = cpp
        for k, m in sorted(enumerate(ms), key=lambda x: -x[1].start()):
            ind, lhs, v, rt, ps, off = m.group(1), m.group(2), m.group(3), m.group(4), m.group(5), m.group(6)
            fn = f"vfn_{k}"
            out = (out[:m.start()] + f"{ind}{rt} (*{fn})({ps}) = M2C_FIELD({v}, {rt} (**)({ps}), {off});\n"
                   + f"{ind}{lhs}{fn}" + m.group(7) + out[m.end():])
        return out
    alts = [hoist(sites)]
    if len(sites) > 1:
        alts += [hoist([m]) for m in sites[:6]]
    return alts


GH_VCALL = re.compile(r"^([ \t]+)((?:\w+ = )?(?:\([\w *]+\))?)\(\*\*\((\w+) \*\*\)\(", re.M)


def _close(s, i):
    """Index of the parenthesis closing the one opened just before s[i]."""
    depth = 1
    while i < len(s):
        depth += s[i] == "(" and 1 or s[i] == ")" and -1 or 0
        if depth == 0:
            return i
        i += 1
    return -1


def hoist_ghidra_vcalls(cpp):
    """hoist_vcalls for Ghidra's spelling: a statement-level
    `(**(code **)(VT + K))(THIS + (int)*(short *)(VT + K-4), ...)` becomes
    `code *vfn = *(code **)(VT + K); vfn(...)`."""
    sites = []
    for m in GH_VCALL.finditer(cpp):
        e = _close(cpp, m.end())                # closes `(VT + K`
        if e < 0 or cpp[e + 1:e + 3] != ")(":
            continue
        inner = cpp[m.end():e]
        mk = re.fullmatch(r"(.+) \+ (0x[0-9a-fA-F]+|\d+)", inner)
        if not mk:
            continue
        k = int(mk.group(2), 0)
        a = _close(cpp, e + 3)
        args = cpp[e + 3:a]
        vt = re.escape(mk.group(1))
        if not re.search(rf"\*\((?:short|s16) \*\)\({vt} \+ (?:0x{k - 4:x}|0x{k - 4:X}|{k - 4})\)", args):
            continue
        sites.append((m, e, a))
    if not sites:
        return []

    def hoist(ss):
        out = cpp
        for n, (m, e, a) in sorted(enumerate(ss), key=lambda x: -x[1][0].start()):
            ind, lhs, ty = m.group(1), m.group(2), m.group(3)
            fn = f"vfn_{n}"
            out = (out[:m.start()] + f"{ind}{ty} *{fn} = *({ty} **)({cpp[m.end():e]});\n"
                   + f"{ind}{lhs}{fn}" + cpp[e + 2:a + 1] + out[a + 1:])
        return out
    alts = [hoist(sites)]
    if len(sites) > 1:
        alts += [hoist([s]) for s in sites[:6]]
    return alts


DUP_CALL = re.compile(r"\b(?!M2C_FIELD\b|sizeof\b)[A-Za-z_]\w*\s*\(")


def dup_temps(cpp, name):
    """m2c's common-subexpression temps written out at each use. m2c keeps a
    value read once and used on several paths (`t = p->x; if (c) return
    T[t]; return U[t];`) in one temp; the game's source read it on each path.
    One candidate per temp assigned once from a call-free expression."""
    m = re.search(rf"\b{name}\([^;{{]*\)\s*\{{", cpp)
    if not m:
        return []
    head, body = cpp[:m.end()], cpp[m.end():]
    out = []
    for t in sorted(set(re.findall(r"\b((?:temp|var)_\w+) = ", body))):
        rhs = re.findall(rf"^\s*{t} = (.+?);$", body, re.M)
        if (len(rhs) != 1 or re.search(rf"\b{t}\b\s*(?:[-+*/|&^]=|\+\+|--)", body)
                or DUP_CALL.search(rhs[0].replace("M2C_FIELD(", "(")) or "++" in rhs[0] or "--" in rhs[0]):
            continue
        b = re.sub(rf"^[ \t]*{t} = .+?;\n", "", body, count=1, flags=re.M)
        b = re.sub(rf"^[ \t]*\w[\w *]*\b{t};\n", "", b, count=1, flags=re.M)
        out.append(head + re.sub(rf"\b{t}\b", lambda _: f"({rhs[0]})", b))
    return out


def rotate_stores(cpp, limit=8):
    """The source orders that put a run of stores in m2c's (the game's) order.

    sched1 breaks ties between ready insns in favour of the one that frees a
    register: the last store through a base pointer (its REG_DEAD) goes first,
    the rest keep source order. So stores the game issues as A B C D were
    written B C D A; m2c writes them A B C D. Rotate each run of consecutive
    stores at one indentation, one run at a time and then all of them."""
    lines = cpp.split("\n")
    runs, i = [], 0
    while i < len(lines):
        m = STORE.match(lines[i])
        j = i + 1
        while m and j < len(lines) and (n := STORE.match(lines[j])) and n.group(1) == m.group(1):
            j += 1
        if j - i >= 2:
            runs.append((i, j))
        i = j

    def rot(rs, k=0):
        out = lines[:]
        for a, b in rs:
            if b - a - k >= 2:
                out[a + k:b] = lines[a + k + 1:b] + [lines[a + k]]
        return "\n".join(out)

    cands = [rot([r]) for r in runs[:limit]]
    if len(runs) > 1:
        cands.append(rot(runs))
    # the run's first stores may stay put (another width, a store the
    # scheduler had no reason to move): move any one store to the run's end,
    # or to its front
    for a, b in runs[:6]:
        for k in range(a + 1, min(b - 1, a + 14)):
            out = lines[:]
            out[k:b] = lines[k + 1:b] + [lines[k]]
            cands.append("\n".join(out))
        for k in range(a + 1, min(b, a + 14)):
            out = lines[:]
            out[a:k + 1] = [lines[k]] + lines[a:k]
            cands.append("\n".join(out))
    return list(dict.fromkeys(cands))


def fix_return_this(code, name, path):
    """Constructors return `this`, which the code keeps in a saved register
    ($16 = $4 ... $2 = $16); m2c misses a return value copied that way and
    makes the function void."""
    asm = Path(path).read_text()
    if not (re.search(r"daddu +\$16, \$4, \$0", asm) and re.search(r"daddu +\$2, \$16, \$0", asm)):
        return code
    m = re.search(rf'^(extern "C" )void ({name}\((\w[\w ]*?\*+) ?arg0\b[^)]*\) \{{)$', code, re.M)
    if not m:
        return code
    code = code[:m.start()] + f"{m.group(1)}{m.group(3).strip()}{m.group(2)}" + code[m.end():]
    head, sep, body = code.partition(m.group(2))
    body = re.sub(r"\breturn;", "return arg0;", body)
    body = re.sub(r"\n\}\s*$", "\n    return arg0;\n}\n", body)
    return head + sep + body


def cxx_errors(code):
    """g++'s errors for `code` (PRELUDE prepended) as [(line in code, message)]."""
    with tempfile.TemporaryDirectory() as wd:
        src = os.path.join(wd, "t.cpp")
        open(src, "w").write(PRELUDE + code)
        r = subprocess.run([str(A.CC_DIR / "bin/ee-gcc"), "-B", str(A.CC_DIR / "lib/gcc-lib/ee/2.9-ee-991111") + "/",
                            "-S", "-o", os.devnull, *A.FLAGS, "-I", str(ROOT / "include"), src],
                           capture_output=True, text=True)
    pre = PRELUDE.count("\n")
    return [(int(m.group(1)) - pre - 1, m.group(2)) for m in re.finditer(r"^[^:\n]*:(\d+): (.*)$", r.stderr, re.M)
            if "In function" not in m.group(2)]


CMP = re.compile(r"(==|!=|<=|>=|(?<![<>-])<(?![<=])|(?<![<>-])>(?![>=]))")


def _operand(line, i, step):
    """Extent of the operand ending (step -1) or starting (step 1) at line[i]."""
    depth, j = 0, i
    while 0 <= j < len(line):
        c = line[j]
        if c in "([" if step > 0 else c in ")]":
            depth += 1
        elif c in ")]" if step > 0 else c in "([":
            if depth == 0:
                break
            depth -= 1
        elif depth == 0 and (c in ",;?:" or line.startswith("&&", j) or line.startswith("||", j)
                             or (step < 0 and line.startswith("&&", j - 1)) or (step < 0 and line.startswith("||", j - 1))):
            break
        j += step
    return j


def _cast_comparisons(line):
    """`a != b` -> `(s32) (a) != (s32) (b)` for every comparison on the line."""
    out, pos = "", 0
    for m in CMP.finditer(line):
        if m.start() < pos:
            continue
        a0 = _operand(line, m.start() - 1, -1) + 1
        b1 = _operand(line, m.end(), 1)
        left, right = line[a0:m.start()].strip(), line[m.end():b1].strip()
        if not left or not right or a0 < pos:
            continue
        out += line[pos:a0] + f"(s32) ({left}) {m.group(1)} (s32) ({right})"
        pos = b1
    return out + line[pos:]


def _call_argc(line, f):
    """Number of arguments `line` passes to `f`, or None."""
    m = re.search(rf"\b{f}\(", line)
    if not m:
        return None
    depth, n, i = 0, 0, m.end()
    if line[i:].lstrip().startswith(")"):
        return 0
    while i < len(line):
        c = line[i]
        if c in "([":
            depth += 1
        elif c in ")]":
            if depth == 0:
                return n + 1
            depth -= 1
        elif c == "," and depth == 0:
            n += 1
        i += 1
    return None


def repair(code):
    """Fix what g++ rejects in m2c's output, line by line from its errors:
    pointer/integer comparisons, string literals for typed pointers, `*` of
    a non-pointer, calls with fewer/more arguments than the guessed prototype,
    and the value of a function m2c declared void."""
    for _ in range(4):
        errs = cxx_errors(code)
        if not errs:
            return code
        lines = code.split("\n")
        scalars = {n for _, n in re.findall(r"^    ([\w ]+?) (\w+);$", code, re.M)}
        changed = False
        for ln, msg in errs:
            if not 0 <= ln < len(lines):
                continue
            l = lines[ln]
            if "comparison between pointer and integer" in msg:
                new = _cast_comparisons(l)
            elif "const char *" in msg:
                new = re.sub(r'(?<!\(void \*\))("(?:[^"\\]|\\.)*")', r"(void *)\1", l)
            elif "invalid type argument of `unary *'" in msg:
                cast = re.search(r"= \((\w+)\) ", l)
                t = cast.group(1) if cast else "s32"
                new = re.sub(r"(?<![\w)\]])\*(\w+)\b",
                             lambda m: f"*({t} *){m.group(1)}" if m.group(1) in scalars else m.group(0), l)
                new = re.sub(r"(?<![\w)\]] )(?<![\w)\]])\*\((?!\w[\w ]* \*+\))", f"*({t} *)(", new)
            elif (m := re.search(r"too (?:few|many) arguments to function `[^`']*?\b(\w+)\(", msg)):
                f = m.group(1)
                new = l
                n = _call_argc(l, f)
                for i, pl in enumerate(lines):
                    pm = re.match(rf"^(\S.*\b{f})\(([^()]*)\);$", pl)
                    if not pm:
                        continue
                    if not re.search(r"\bf(32|64)\b|float|double", pm.group(2)):
                        lines[i] = f"{pm.group(1)}(...);"
                    elif n is not None:
                        ps = [x.strip() for x in pm.group(2).split(",") if x.strip() and x.strip() != "void"]
                        ps = (ps + ["s32"] * n)[:n]
                        lines[i] = f"{pm.group(1)}({', '.join(ps)});"
                    changed = True
            elif (m := re.match(r"assignment to `([^']+)' from `[^']+'", msg)):
                new = re.sub(r"^(\s*[\w.>\[\]-]+ = )(.*);$", lambda a: f"{a.group(1)}({m.group(1)}) ({a.group(2)});", l)
            elif (m := re.match(r"passing `([^']+)' as argument (\d+) of `[^`']*?\b(\w+)\(", msg)) \
                    or (m := re.match(r"argument passing to `[^']+' from `([^']+)'()()", msg)):
                new = l
                if m.group(3):
                    f, k = m.group(3), int(m.group(2)) - 1
                    for i, pl in enumerate(lines):
                        pm = re.match(rf"^(\S.*\b{f})\(([^()]*)\)(.*);$", pl)
                        if pm:
                            ps = [x.strip() for x in pm.group(2).split(",")]
                            t = re.sub(r"\s*\[\d*\]$", " *", m.group(1))
                            if k < len(ps) and ps[k] != t:
                                ps[k] = t
                                lines[i] = f"{pm.group(1)}({', '.join(ps)}){pm.group(3)};"
                                changed = True
            elif msg.startswith("too few arguments to function") or msg.startswith("too many arguments to function"):
                new = re.sub(r"\(\*\*\)\(([^()]*)\)",
                             lambda a: a.group(0) if re.search(r"\bf(32|64)\b", a.group(1)) else "(**)(...)", l)
            elif (m := re.match(r"invalid operands `[^']+' and `[^']+' to binary `operator ?([^']+)'", msg)):
                op = re.escape(m.group(1).strip())
                new, pos = "", 0
                for om in re.finditer(rf"(?<![=!<>&|+\-*/%^]) {op} (?![=])", l):
                    if om.start() < pos:
                        continue
                    a0 = _operand(l, om.start() - 1, -1) + 1
                    b1 = _operand(l, om.end(), 1)
                    left, right = l[a0:om.start()].strip(), l[om.end():b1].strip()
                    if left and right and a0 >= pos:
                        new += l[pos:a0] + f"(s32) ({left}){om.group(0)}(s32) ({right})"
                        pos = b1
                new += l[pos:]
            elif "void value not ignored" in msg or "invalid use of void expression" in msg:
                new = re.sub(r"(?<![\w)\]] )(?<![\w)\]])\*\((?!\w[\w ]* \*+\))", "*(s32 *)(", l)
                new = re.sub(r"\((\w+) - (M2C_FIELD\([^()]*\)|\w+)\)", r"((s32) \1 - (s32) \2)", new)
                for f in re.findall(r"\b(\w+)\(", l):
                    for i, pl in enumerate(lines):
                        if re.match(rf"^void {f}\([^()]*\);$", pl):
                            lines[i] = "M2C_UNK" + pl[4:]
                            changed = True
            else:
                continue
            if new != l:
                lines[ln] = new
                changed = True
        if not changed:
            return code
        code = "\n".join(lines)
    return code


def fix_passthrough(code, name):
    """A call that passes one of the function's own arguments on unchanged
    (its register never written before the call) gets that argument left
    out by m2c, while later calls to the same function pass it. Give short
    calls their missing trailing arguments from the caller's parameters in
    the same registers: the n-th integer parameter is argN, the n-th float
    one fpargN."""
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m:
        return code
    have = set(re.findall(r"\b((?:fp)?arg\d+)\b", m.group(1)))
    head, body = code[:m.end()], code[m.end():]
    for pm in re.finditer(r"^\S.*?\b(\w+)\(([^()]*)\)(?: __asm__\(\"\w+\"\))?;$", head, re.M):
        f, params = pm.group(1), [x.strip() for x in pm.group(2).split(",") if x.strip() not in ("", "void", "...")]
        if not params:
            continue
        regs, ni, nf = [], 0, 0
        for p in params:
            if re.search(r"\bf(32|64)\b|float|double", p) and "*" not in p:
                regs.append(f"fparg{nf}"); nf += 1
            else:
                regs.append(f"arg{ni}"); ni += 1

        out, pos = [], 0
        for cm in re.finditer(rf"\b{f}\(", body):
            if cm.start() < pos:
                continue
            depth, n, i, empty = 0, 0, cm.end(), body[cm.end():].lstrip().startswith(")")
            while i < len(body):
                c = body[i]
                if c in "([":
                    depth += 1
                elif c in ")]":
                    if depth == 0:
                        break
                    depth -= 1
                elif c == "," and depth == 0:
                    n += 1
                i += 1
            n = 0 if empty else n + 1
            if i < len(body) and n < len(params) and all(r in have for r in regs[n:]):
                out.append(body[pos:i] + ("" if n == 0 else ", ") + ", ".join(regs[n:]))
                pos = i
        body = "".join(out) + body[pos:]
    return head + body


def _calls(body, f):
    """(start of args, end of args, number of args) of each call to f."""
    out = []
    for cm in re.finditer(rf"\b{f}\(", body):
        depth, n, i = 0, 0, cm.end()
        commas = []
        while i < len(body):
            c = body[i]
            if c in "([":
                depth += 1
            elif c in ")]":
                if depth == 0:
                    break
                depth -= 1
            elif c == "," and depth == 0:
                commas.append(i)
            i += 1
        if i < len(body):
            empty = not body[cm.end():i].strip()
            out.append((cm.end(), i, 0 if empty else len(commas) + 1, commas))
    return out


def fix_min_args(code, name):
    """m2c guesses a call's arguments from the argument registers written
    before it, so values that merely live in $a1-$a3 (loop variables, say)
    become extra arguments, and calls to one function disagree. Cut every
    call, and the prototype, down to the fewest arguments any call passes."""
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m:
        return code
    head, body = code[:m.end()], code[m.end():]
    for pm in list(re.finditer(r"^(\S.*?\b(\w+))\(([^()]*)\)((?: __asm__\(\"\w+\"\))?;)$", head, re.M)):
        f = pm.group(2)
        calls = _calls(body, f)
        counts = {n for _, _, n, _ in calls}
        if len(counts) < 2:
            continue
        k = min(counts)
        for s, e, n, commas in reversed(calls):
            if n > k:
                body = body[:(commas[k - 1] if k else s)] + body[e:]
        params = [x.strip() for x in pm.group(3).split(",")]
        if len(params) > k and "..." not in params:
            head = head.replace(pm.group(0), f"{pm.group(1)}({', '.join(params[:k]) or 'void'}){pm.group(4)}")
    return head + body


def fix_void_callees(code, name):
    """m2c gives a callee whose result it never sees used an M2C_UNK (int)
    return type. Declared that way, gcc treats $v0 as holding the call's
    value and allocates around it; declared void (as in the game's
    source), $v0 is free right after the call. Make such callees void when
    every call to them is a statement of its own."""
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m:
        return code
    head, body = code[:m.end()], code[m.end():]
    for pm in re.finditer(r'^(extern "C" |)M2C_UNK (\w+)\(', head, re.M):
        f = pm.group(2)
        uses = re.findall(rf"^(.*?)\b{f}\(", body, re.M)
        if uses and all(re.fullmatch(r"\s*", u) for u in uses):
            head = head.replace(pm.group(0), f"{pm.group(1)}void {f}(", 1)
    return head + body


def fix_mid_passthrough(code, name):
    """Integer parameters the function never reads itself (fix_params'
    unnamed placeholders) are often passed straight on to a callee in the
    same registers; m2c leaves them out of the call, shifting the later
    arguments down. Name them and put them back at their positions."""
    m = re.search(rf"^.*\b{name}\(([^()]*)\) \{{$", code, re.M)
    if not m:
        return code
    params = [x.strip() for x in m.group(1).split(",")]
    holes = [i for i, x in enumerate(params) if x == "s32"]
    if not holes:
        return code
    sig = ", ".join(f"s32 arg{i}" if i in holes else x for i, x in enumerate(params))
    head, body = code[:m.start(1)] + sig + code[m.end(1):m.end()], code[m.end():]
    for pm in re.finditer(r"^\S.*?\b(\w+)\(([^()]*)\)(?: __asm__\(\"\w+\"\))?;$", head, re.M):
        f = pm.group(1)
        if f == name or "..." in pm.group(2):
            continue
        out, pos, grew = [], 0, 0
        for s, e, n, commas in _calls(body, f):
            args = [body[a:b].strip() for a, b in zip([s] + [c + 1 for c in commas], commas + [e])] if n else []
            new = list(args)
            for i in holes:
                if i <= len(new):
                    new.insert(i, f"arg{i}")
            if len(new) > len(args):
                out.append(body[pos:s] + ", ".join(new))
                pos, grew = e, max(grew, len(new))
        if grew:
            body = "".join(out) + body[pos:]
            ps = [x.strip() for x in pm.group(2).split(",") if x.strip() not in ("", "void")]
            ps = (ps + ["s32"] * grew)[:grew] if len(ps) < grew else ps
            head = head.replace(pm.group(0), pm.group(0).replace(f"{f}({pm.group(2)})", f"{f}({', '.join(ps)})", 1))
    return head + body


def fixups(code, name, path):
    """The repaired m2c output, plus variants of it worth compiling too."""
    code = fix_stack(fix_unksp(fix_params(code, name), name, path), name, path)
    if not code.startswith(CTX_MARK):
        code = fix_this_calls(code, name, path)
    code = fix_sym_index(fix_fnptr_args(code))
    out = [code]
    voided = fix_void_callees(code, name)
    if voided != code:
        out.append(voided)
    for fix in (lambda c: repair(fix_void_callees(c, name)),
                lambda c: repair(fix_void_callees(fix_mid_passthrough(c, name), name)), fix_ptr_steps,
                lambda c: repair(fix_ptr_steps(c)), fix_shift_index, lambda c: repair(fix_shift_index(c)), fix_bit_return, fix_void_fnptr, fix_ptr_offsets, lambda c: repair(fix_ptr_offsets(c)), fix_this_adjust, lambda c: fix_return_this(c, name, path), repair,
                lambda c: fix_passthrough(c, name), lambda c: repair(fix_passthrough(c, name)),
                lambda c: repair(fix_min_args(fix_passthrough(c, name), name)),
                *[lambda c, k=k: fix_vcall_passthrough(c, name, k) for k in (1, 2, 3)],
                *[lambda c, k=k: fix_vcall_passthrough(fix_void_fnptr(c), name, k) for k in (1, 2, 3)],
                *[lambda c, j=j, r=r: fix_first_call_arg(c, name, j, r) for j in (1, 2, 3) for r in (0, 1)],
                *[lambda c, j=j, r=r: fix_first_call_arg(fix_void_fnptr(c), name, j, r)
                  for j in (1, 2, 3) for r in (0, 1)], fix_sp_value, fix_bit_test, fix_mul_temp, fix_sym_base,
                fix_global_base, fix_arg_reuse, lambda c: fix_return_const(c, name, path),
                early_return, lambda c: early_return(fix_return_const(c, name, path)),
                fix_sp_local, lambda c: repair(fix_sp_local(c)), fix_double_deref,
                fix_ptr_sub, fix_arity, lambda c: fix_arity(fix_double_deref(c)),
                fix_v3_temps, lambda c: fix_v3_temps(c, True), lambda c: fix_v3_temps(repair(c), True),
                lambda c: fix_v3_temps(early_return(c), True),
                *[lambda c, k=k: fix_byval_param(c, name, k) for k in (0, 1, 2, 3)]):
        fixed = fix(code)
        if fixed not in out:
            out.append(fixed)
    if v3_sites(path):
        for c in list(out):
            for fixed in (fix_v3_sub(c, name), fix_v3_insert(c, path, True), fix_v3_insert(c, path, False)):
                if fixed not in out:
                    out.append(fixed)
    return out


def main():
    if "--replace" in sys.argv:
        import json
        log = sys.argv[sys.argv.index("--replace") + 1]
        saved = json.loads((ROOT / f"build/{log}.json").read_text())
        todo = [(n, privatize(c, n) if "__asm__" not in c else c) for n, c in saved.items()
                if glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))]
        print(f"placed {place_all(todo, log)} of {len(todo)} saved matches")
        return
    only = None
    if "--only" in sys.argv:   # only functions whose asm matches this regex
        i = sys.argv.index("--only")
        only = re.compile(sys.argv.pop(i + 1))
    limit = None
    if "--limit" in sys.argv:
        i = sys.argv.index("--limit")
        limit = int(sys.argv.pop(i + 1))
    skip = 0
    if "--skip" in sys.argv:   # resume a stopped run: drop the first N (smallest)
        i = sys.argv.index("--skip")
        skip = int(sys.argv.pop(i + 1))
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if args:
        for n in args:
            path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]
            print("MATCH" if attempt(path, verbose=True) else "no match")
        return
    paths = []
    for src in sorted((ROOT / "src/cod").glob("*.cpp")):
        unit = src.stem
        for n in re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M):
            paths.append(str(ROOT / f"asm/nonmatchings/cod/{unit}/{n}.s"))
    if only:
        paths = [p for p in paths if only.search(Path(p).read_text())]
    # smallest first: they're likeliest to match, so a cut-short run still pays
    paths.sort(key=lambda p: Path(p).stat().st_size)
    paths = paths[skip:]
    if limit:
        paths = paths[:limit]
    print(f"{len(paths)} asm functions to try")
    # each match is saved as it's found, so a killed run can still be placed
    # with --replace partial
    import json
    partial = ROOT / "build/partial.json"
    partial.write_text("{}")
    results, t0 = [], time.time()
    with Pool(JOBS) as pool:
        for i, r in enumerate(pool.imap_unordered(attempt, paths, chunksize=8), 1):
            if r:
                results.append(r)
                partial.write_text(json.dumps(dict(results), indent=0))
            if i % 25 == 0 or i == len(paths):
                eta = (time.time() - t0) / i * (len(paths) - i)
                print(f"\r[{'#' * (30 * i // len(paths)):<30}] {i}/{len(paths)} {100 * i // len(paths)}%"
                      f"  {len(results)} matched  eta {eta / 60:.0f} min ", end="", file=sys.stderr, flush=True)
    print(file=sys.stderr)
    print(f"{len(results)} matched")
    if "--dry-run" in sys.argv:
        return
    print(f"placed {place_all(results)} in src/")


def place_all(results, log="matches"):
    """Place matches file by file (each placement re-verifies its whole file),
    files in parallel. The matches are also saved to build/<log>.json, so a
    placement can be retried (tools/m2c_batch.py --replace <log>) without
    redoing the search."""
    import json
    saved = ROOT / f"build/{log}.json"
    old = json.loads(saved.read_text()) if saved.exists() else {}
    old.update(dict(results))
    saved.write_text(json.dumps(old, indent=0))
    by_file = {}
    for n, c in results:
        unit = Path(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]).parent.name
        by_file.setdefault(unit, []).append((n, c))
    with Pool(JOBS) as pool:
        return sum(pool.map(_place_file, sorted(by_file.values())))


def _place_file(items):
    return sum(A.place(n, c) for n, c in sorted(items))


if __name__ == "__main__":
    main()
