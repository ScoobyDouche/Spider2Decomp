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

The output is raw m2c (M2C_FIELD accesses, temp_N names): matching but
unreadable until someone gives it types. That's the point: it pins the
bytes so cleanup can't regress silently.
"""
import glob, os, re, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import autodecomp as A

ROOT = A.ROOT
# m2c plus the EE FPU accumulator instructions (tools/m2c_ee.py)
M2C = [str(ROOT / ".venv/bin/python3"), str(ROOT / "tools/m2c_ee.py")]
PRELUDE = '#include "common.h"\n#include "m2c_macros.h"\n\n'

# m2c's markers for things it couldn't express; such output never matches.
BAD = ("M2C_ERROR", "M2C_BITWISE", "M2C_STRUCT_COPY", "M2C_LWL", "M2C_LWR", "M2C_CARRY",
       "saved_reg_", "MIPS2C_")


# m2c option sets to try in turn: the control-flow shape it picks (&&/||,
# switches, gotos) changes what gcc generates.
VARIANTS = [[], ["--no-andor"], ["--no-switches"], ["--gotos-only"], ["--void"],
            ["--no-andor", "--no-switches"]]


def m2c(path, extra=()):
    r = subprocess.run([*M2C, "-t", "mipsee-gcc-c", "--valid-syntax", "--globals=used",
                        "--comment-style=none", *extra, path], capture_output=True, text=True, timeout=60)
    return r.stdout if r.returncode == 0 else None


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
    """m2c sometimes steps a typed pointer by bytes (`f32 *p; p += 4;`).
    Rewrite such steps in elements."""
    for m in re.finditer(r"^    (\w+) \*(\w+);$", code, re.M):
        size = PTR_SIZES.get(m.group(1))
        if not size or size == 1:
            continue
        var = m.group(2)
        code = re.sub(rf"\b{var} ([+-])= (0x[0-9A-F]+|\d+);",
                      lambda s: f"{var} {s.group(1)}= {int(s.group(2), 0) // size};"
                      if int(s.group(2), 0) % size == 0 else s.group(0), code)
    return code


def fix_this_adjust(code):
    """A virtual call adds the vtable entry's s16 delta to `this` in bytes;
    m2c writes `arg0 + delta` even when it typed arg0 as a pointer to
    something wider (`void **`), which scales the delta. Add it as bytes."""
    return re.sub(r"(?<![\w.>)\]])(\w+) \+ (M2C_FIELD\([^,()]+, s16 \*,)", r"(void *)\1 + \2", code)


STACK_TYPES = {"lw": "s32", "sw": "s32", "lwc1": "f32", "swc1": "f32", "lh": "s16", "lhu": "u16",
               "sh": "s16", "lb": "s8", "lbu": "u8", "sb": "s8", "ld": "s64", "sd": "s64",
               "lq": "s128", "sq": "s128", "lwu": "u32"}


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
    bases = sorted(o for u, o in missing.items() if o in taken)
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
        for extra in VARIANTS:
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
    return None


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


def fixups(code, name, path):
    """The repaired m2c output, plus variants of it worth compiling too."""
    code = fix_fnptr_args(fix_this_calls(fix_stack(fix_params(code, name), name, path), name, path))
    out = [code]
    for fix in (fix_ptr_steps, fix_this_adjust, lambda c: fix_return_this(c, name, path)):
        fixed = fix(code)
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
    print(f"{len(paths)} asm functions to try")
    with Pool(os.cpu_count()) as pool:
        results = [r for r in pool.imap_unordered(attempt, paths, chunksize=8) if r]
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
    with Pool(os.cpu_count()) as pool:
        return sum(pool.map(_place_file, sorted(by_file.values())))


def _place_file(items):
    return sum(A.place(n, c) for n, c in sorted(items))


if __name__ == "__main__":
    main()
