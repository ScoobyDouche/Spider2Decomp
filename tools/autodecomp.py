#!/usr/bin/env python3
"""
Pattern decompiler for small straight-line leaf functions: constructors,
setters, copies, getters, constant returns, empty functions.

For each candidate it symbolically executes the asm, turns the stores into
`*this` (and the value left in $v0/$f0) into C++ with explicitly laid-out
structs, compiles that with the game compiler and keeps it only if the bytes
match exactly (relocated fields masked). Matches replace the INCLUDE_ASM
line in src/.

    python3 tools/autodecomp.py                 # try every candidate, write matches
    python3 tools/autodecomp.py --dry-run       # report only
    python3 tools/autodecomp.py func_0012BB50   # one function, print the C++ and result

Names stay `func_XXXXXXXX` (extern "C") and types `Unk<addr>_N`: the point is
to get the bytes matching and the layouts recorded; naming comes later.
"""
import glob, itertools, os, re, struct, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ROM = (ROOT / "baserom/SLUS_207.76.rom").read_bytes()
VRAM = 0x100000
CC_DIR = Path(os.environ.get("SM2_CC_DIR", ROOT / "compilers/ps2/ee-gcc2.9-991111-sm2"))
BIN = ROOT / ".venv/bin"
FLAGS = "-O2 -G0 -fno-strict-aliasing -fno-exceptions -fno-rtti -malign-loops=2 -malign-functions=2 -fpermissive -w".split()
FLAGS += os.environ.get("SM2_CFLAGS", "").split()   # extra flags, as tools/cc.sh

# The Sony libraries after this were built by another toolchain (8-byte
# function alignment); leave them alone.
GAME_END = 0x576CB0


def include_asm_names():
    """Names of the functions still INCLUDE_ASM in src/ (not yet C++)."""
    names = set()
    for src in (ROOT / "src").glob("*/*.cpp"):
        names.update(re.findall(r'^INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);', src.read_text(), re.M))
    return names

INT_ARGS = list(range(4, 12))          # $a0-$a3, $t0-$t3 (EABI)
FLT_ARGS = list(range(12, 20))         # $f12-$f19

LOADS = {"lw": "int", "lh": "short", "lhu": "unsigned short", "lb": "signed char",
         "lbu": "unsigned char", "ld": "long", "lwc1": "float"}
STORES = {"sw": 4, "sh": 2, "sb": 1, "sd": 8, "swc1": 4}
STORE_TYPE = {"sw": "int", "sh": "short", "sb": "char", "sd": "long", "swc1": "float"}


class Bail(Exception):
    pass


# ---- symbolic values -------------------------------------------------------
# ("arg", reg) ("farg", reg) ("const", n) ("fconst", bits) ("load", base, off, kind)
# ("add", val, imm) ("gaddr", sym) ("ghi", sym) ("zero",)

def parse(path):
    text = open(path).read()
    m = re.search(r"nonmatching (\w+), 0x([0-9A-F]+)", text)
    if not m:
        return None
    name, size = m.group(1), int(m.group(2), 16)
    insns = []
    body = text.split(f"glabel {name}\n", 1)   # rodata the function uses may come first
    for line in body[-1].splitlines():
        m = re.match(r"\s*/\* \w+ ([0-9A-F]{8}) [0-9A-F]{8} \*/\s+(\S+)\s*(.*)$", line)
        if m:
            ops = [o.strip() for o in m.group(3).split(",")] if m.group(3) else []
            insns.append((int(m.group(1), 16), m.group(2), ops))
    rodata = ".section .rodata" in text.split(".section .text")[0] if ".section .text" in text else False
    return name, size, insns, rodata


def reg(op):
    m = re.fullmatch(r"\$f?(\d+)", op)
    if not m:
        raise Bail(f"operand {op}")
    return int(m.group(1))


def mem(op):
    """'0x10($4)' -> (offset, reg) ; '%lo(D_x)($3)' -> (sym, reg)"""
    m = re.fullmatch(r"(-?0x[0-9A-F]+|-?\d+|%lo\((\w+)\))\((\$\d+)\)", op)
    if not m:
        raise Bail(f"mem {op}")
    base = reg(m.group(3))
    if m.group(2):
        return ("lo", m.group(2)), base
    return int(m.group(1), 16) if "x" in m.group(1) else int(m.group(1)), base


def imm(op):
    op = op.strip()
    m = re.fullmatch(r"\(?(-?0x[0-9A-F]+|-?\d+)(?: >> 16| & 0xFFFF)?\)?", op)
    if not m:
        raise Bail(f"imm {op}")
    v = int(m.group(1), 16) if "x" in m.group(1) else int(m.group(1))
    if ">> 16" in op:
        v = (v >> 16) & 0xFFFF
    elif "& 0xFFFF" in op:
        v &= 0xFFFF
    return v


def execute(insns):
    gpr = {r: ("arg", r) for r in INT_ARGS}
    gpr[0] = ("zero",)
    fpr = {r: ("farg", r) for r in FLT_ARGS}
    stores = []
    written = set()
    for addr, mn, ops in insns:
        if mn == "nop":
            continue
        if mn == "jr":
            if reg(ops[0]) != 31:
                raise Bail("jr not $31")
            continue
        if mn in LOADS:
            off, b = mem(ops[1])
            base = gpr.get(b)
            if base is None:
                raise Bail("load from unknown base")
            if isinstance(off, tuple):          # %lo(sym)(lui)
                if base[0] != "ghi" or base[1] != off[1]:
                    raise Bail("lo/hi mismatch")
                val = ("load", ("gaddr", off[1]), 0, mn)
            else:
                val = ("load", base, off, mn)
            if mn == "lwc1":
                fpr[reg(ops[0])] = val
            else:
                gpr[reg(ops[0])] = val
                written.add(reg(ops[0]))
            continue
        if mn in STORES:
            off, b = mem(ops[1])
            base = gpr.get(b)
            if base is None or isinstance(off, tuple):
                raise Bail("store base")
            src = fpr.get(reg(ops[0])) if mn == "swc1" else gpr.get(reg(ops[0]))
            if src is None:
                raise Bail("store of unknown value")
            stores.append((base, off, mn, src))
            continue
        if mn == "daddu" and ops[2] == "$0":
            gpr[reg(ops[0])] = gpr.get(reg(ops[1]))
            written.add(reg(ops[0]))
            if gpr[reg(ops[0])] is None:
                raise Bail("move of unknown")
            continue
        if mn == "addiu":
            d, s = reg(ops[0]), reg(ops[1])
            if ops[2].startswith("%lo("):
                sym = ops[2][4:-1]
                if gpr.get(s) != ("ghi", sym):
                    raise Bail("addiu lo")
                gpr[d] = ("gaddr", sym)
            elif s == 0:
                gpr[d] = ("const", imm(ops[2]))
            else:
                v = gpr.get(s)
                if v is None:
                    raise Bail("addiu of unknown")
                gpr[d] = ("add", v, imm(ops[2]))
            written.add(d)
            continue
        if mn == "lui":
            d = reg(ops[0])
            if ops[1].startswith("%hi("):
                gpr[d] = ("ghi", ops[1][4:-1])
            else:
                gpr[d] = ("const", (imm(ops[1]) << 16) & 0xFFFFFFFF)
            written.add(d)
            continue
        if mn == "ori":
            d, s = reg(ops[0]), reg(ops[1])
            v = gpr.get(s)
            if v == ("zero",):
                v = ("const", 0)
            if v is None or v[0] != "const":
                raise Bail("ori")
            gpr[d] = ("const", v[1] | imm(ops[2]))
            written.add(d)
            continue
        if mn == "mtc1":
            v = gpr.get(reg(ops[0]))
            if v == ("zero",):
                fpr[reg(ops[1])] = ("fconst", 0)
            elif v and v[0] == "const":
                fpr[reg(ops[1])] = ("fconst", v[1])
            else:
                raise Bail("mtc1")
            continue
        if mn == "mov.s":
            fpr[reg(ops[0])] = fpr.get(reg(ops[1]))
            if fpr[reg(ops[0])] is None:
                raise Bail("mov.s unknown")
            continue
        raise Bail(f"insn {mn}")
    # $v0 written means an int/pointer return; otherwise $f0 may be the
    # return value or just a scratch register, so offer both.
    if 2 in written:
        return stores, [("int", gpr[2])]
    rets = [None]
    if fpr.get(0) is not None and fpr[0][0] != "farg":
        rets.insert(0, ("float", fpr[0]))
    return stores, rets


# ---- C++ generation ----------------------------------------------------------

class Gen:
    def __init__(self, tag):
        self.tag = tag
        self.structs = {}     # canonical base -> {off: (ctype, child_base or None)}
        self.order = []       # struct creation order
        self.args = {}        # reg -> ctype (for int regs; pointers resolved later)
        self.fargs = set()
        self.globals = {}     # sym -> struct base key or scalar type

    def struct_for(self, base):
        if base not in self.structs:
            self.structs[base] = {}
            self.order.append(base)
        return self.structs[base]

    def field(self, base, off, ctype, child=None):
        base, off = self.norm(base, off)
        fields = self.struct_for(base)
        old = fields.get(off)
        if old and (old[0] != ctype and not (old[1] and child)):
            # same slot seen with different types: allow int/char store vs load mismatch? no.
            if not (old[0].endswith("*") and ctype.endswith("*")):
                raise Bail(f"type clash at {off:#x}: {old[0]} vs {ctype}")
        fields[off] = (ctype, child or (old[1] if old else None))
        return base, off

    def norm(self, base, off):
        while base[0] == "add":
            off += base[2]
            base = base[1]
        return base, off

    def sname(self, base):
        return f"Unk{self.tag}_{self.order.index(base)}"

    def expr(self, v, want=None):
        """C expression for value v."""
        k = v[0]
        if k == "zero":
            return "0"
        if k == "const":
            n = v[1] - (1 << 32) if v[1] & 0x80000000 else v[1]
            return str(n)
        if k == "fconst":
            f = struct.unpack("<f", struct.pack("<I", v[1]))[0]
            r = repr(f)
            if struct.unpack("<f", struct.pack("<f", float(r)))[0] != f:
                raise Bail("float literal")
            return (r if "." in r or "e" in r else r + ".0") + "f"
        if k == "arg":
            self.args.setdefault(v[1], "int")
            return f"a{v[1]}"
        if k == "farg":
            self.fargs.add(v[1])
            return f"f{v[1]}"
        if k == "load":
            base, off = self.norm(v[1], v[2])
            ctype = LOADS[v[3]]
            self.field(base, off, ctype)
            return f"{self.ptr(base)}->f{off:X}"
        if k == "gaddr":
            self.globals.setdefault(v[1], None)
            return f"&{v[1]}"
        if k == "add":
            return f"({self.expr(v[1])} + {v[2]})"
        raise Bail(f"expr {k}")

    def ptr(self, base):
        """Expression that is a pointer to the struct for `base`."""
        self.struct_for(base)
        k = base[0]
        if k == "arg":
            self.args[base[1]] = ("ptr", base)
            return f"a{base[1]}"
        if k == "load":
            pb, off = self.norm(base[1], base[2])
            if base[3] != "lw":
                raise Bail("pointer not from lw")
            self.field(pb, off, "PTR", child=base)
            return f"{self.ptr(pb)}->f{off:X}"
        if k == "gaddr":
            self.globals[base[1]] = base
            return f"(&{base[1]})"
        raise Bail(f"base {k}")

    def struct_defs(self):
        out = []
        for base in self.order:
            name = self.sname(base)
            fields = self.structs[base]
            lines, pos = [], 0
            for off in sorted(fields):
                ctype, child = fields[off]
                if ctype == "PTR":
                    ctype = self.sname(child) + "*"
                size = {"long": 8, "short": 2, "unsigned short": 2, "char": 1,
                        "signed char": 1, "unsigned char": 1}.get(ctype, 4)
                if off < pos:
                    raise Bail("overlapping fields")
                if off % min(size, 4) or (size == 8 and off % 8):
                    raise Bail("misaligned field")
                if off > pos:
                    lines.append(f"    char pad{pos:X}[0x{off - pos:X}];")
                lines.append(f"    {ctype} f{off:X};")
                pos = off + size
            out.append(f"struct {name};")
            out.append((name, lines))
        decls = [x for x in out if isinstance(x, str)]
        bodies = [f"struct {n} {{\n" + "\n".join(l) + "\n};" for n, l in (x for x in out if isinstance(x, tuple))]
        return decls + bodies

    def params(self):
        if not self.args and not self.fargs:
            return "void"
        top = max(self.args) if self.args else 3
        ps = []
        for r in INT_ARGS:
            if r > top:
                break
            a = self.args.get(r)
            if a is None:
                ps.append("int")
            elif a == "int":
                ps.append(f"int a{r}")
            else:
                ps.append(f"{self.sname(a[1])}* a{r}")
        if self.fargs:
            for r in FLT_ARGS:
                if r > max(self.fargs):
                    break
                ps.append(f"float f{r}" if r in self.fargs else "float")
        return ", ".join(ps)


def generate(name, stores, ret, order):
    tag = name[5:]
    g = Gen(tag)
    body = []
    for i in order:
        base, off, mn, src = stores[i]
        rhs = g.expr(src)
        b, o = g.norm(base, off)
        g.field(b, o, STORE_TYPE[mn])
        body.append(f"    {g.ptr(b)}->f{o:X} = {rhs};")
    rtype = "void"
    if ret:
        kind, v = ret
        if kind == "float":
            rtype = "float"
            body.append(f"    return {g.expr(v)};")
        elif v[0] == "arg" and v[1] in g.args and g.args[v[1]] != "int":
            rtype = g.sname(g.args[v[1]][1]) + "*"
            body.append(f"    return a{v[1]};")
        elif v[0] == "load":
            e = g.expr(v)
            b, o = g.norm(v[1], v[2])
            ctype = g.structs[b][o][0]
            rtype = "int" if ctype in ("short", "unsigned short", "signed char", "unsigned char") else ctype
            if rtype == "PTR":
                rtype = g.sname(g.structs[b][o][1]) + "*"
            if v[3] == "ld":
                rtype = "long"
            body.append(f"    return {e};")
        elif v[0] == "gaddr":
            e = g.expr(v)
            rtype = "void*"
            body.append(f"    return {e};")
        else:
            rtype = "int"
            body.append(f"    return {g.expr(v)};")
    params = g.params()
    gl = []
    for sym, base in g.globals.items():
        gl.append(f'extern "C" {g.sname(base) if base else "char"} {sym};')
    code = "\n".join(g.struct_defs() + gl)
    code += ("\n\n" if code else "") + f'extern "C" {rtype} {name}({params}) {{\n' + "\n".join(body) + ("\n" if body else "") + "}\n"
    return code


# ---- compile & compare -------------------------------------------------------

def privatize(code, name):
    """Private asm-label aliases for the globals a block declares (see
    m2c_batch.privatize), so blocks in one file can't collide."""
    import m2c_batch
    return m2c_batch.privatize(code, name)


_CXX = None


def cxx_symbols():
    """gcc 2.9 symbols of the recovered classes (names.txt) -> game address:
    `_vt$<len><class>` for each named vtable. The link scripts alias the same
    names (see configure.py), so real C++ classes resolve like D_/func_ ones."""
    global _CXX
    if _CXX is None:
        _CXX = {}
        p = ROOT / "names.txt"
        if p.exists():
            for line in p.read_text().splitlines():
                f = line.split()
                if len(f) >= 3 and f[0] == "vtable" and f[2].endswith("::vtable"):
                    cls = f[2][:-len("::vtable")]
                    _CXX[f"_vt${len(cls)}{cls}"] = int(f[1], 16)
                elif len(f) >= 3 and f[0] == "alias":
                    _CXX[f[2]] = int(f[1], 16)
    return _CXX


def _compile_link(code, workdir, addr=None):
    """compile_words' compile/assemble/link steps: (object or linked ELF
    path, offsets to mask, asm text), or None."""
    src = os.path.join(workdir, "t.cpp")
    s = os.path.join(workdir, "t.s")
    o = os.path.join(workdir, "t.o")
    open(src, "w").write(code)
    r = subprocess.run([str(CC_DIR / "bin/ee-gcc"), "-B", str(CC_DIR / "lib/gcc-lib/ee/2.9-ee-991111") + "/",
                        "-S", *FLAGS, "-I", str(ROOT / "include"), "-o", s, src],
                       capture_output=True, text=True)
    if r.returncode:
        return None
    txt = open(s).read()
    txt = re.sub(r"\tmove\t(\$\w+),(\$\w+)", r"\tdaddu\t\1,\2,$0", txt)
    open(s, "w").write(txt)
    subprocess.run(["perl", str(ROOT / "tools/ee_gas.pl"), s], check=True)   # as cc.sh
    r = subprocess.run([str(BIN / "mips-linux-gnu-as"), "-EL", "-march=r5900", "-mabi=eabi", "-G0",
                        "-mno-fix-r5900", "-no-pad-sections", "-I", str(ROOT / "include"), s, "-o", o],
                       capture_output=True, text=True, cwd=ROOT)
    if r.returncode:
        return None
    out = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-r", "-j", ".text", o],
                         capture_output=True, text=True).stdout
    relocs = {int(m.group(1), 16): m.group(2)
              for m in re.finditer(r"^([0-9a-f]{8}) R_MIPS_\w+\s+(\S+)", out, re.M)}
    mask = set(relocs)
    obj = o
    if addr is not None:
        defs = {}
        # (symbols from every section's relocations: rodata jump tables and
        # data words in INCLUDE_ASM code name functions too)
        every = subprocess.run([str(BIN / "mips-linux-gnu-objdump"), "-r", o], capture_output=True, text=True).stdout
        # (never the object's own symbols: .pdr relocations name the function itself)
        own = set(subprocess.run([str(BIN / "mips-linux-gnu-nm"), "--defined-only", "-j", o],
                                 capture_output=True, text=True).stdout.split())
        cxx = cxx_symbols()
        for sym in set(relocs.values()) | set(re.findall(r"^[0-9a-f]{8} R_MIPS_\w+\s+(\S+)", every, re.M)):
            m = re.fullmatch(r"\w*?_([0-9A-F]{8})(?:\+0x[0-9a-f]+|-0x[0-9a-f]+)?", sym)
            name = sym.split("+")[0].split("-")[0]
            if name in cxx and name not in own:
                defs[name] = cxx[name]
            elif m and not name.startswith(".") and name not in own:
                defs[name] = int(m.group(1), 16)
        linked = os.path.join(workdir, "t.elf")
        # as cc.sh: gas gives .text 16-byte alignment, the game's code has 4
        subprocess.run([str(BIN / "mips-linux-gnu-objcopy"), "--set-section-alignment", ".text=4", o])
        cmd = [str(BIN / "mips-linux-gnu-ld"), "-EL", f"-Ttext=0x{addr:x}", "-e", "0", "--noinhibit-exec"]
        cmd += [f"--defsym={name}=0x{a:x}" for name, a in defs.items()]
        cmd += ["-o", linked, o]
        r = subprocess.run(cmd, capture_output=True, text=True)
        with open(os.path.join(workdir, "ld.err"), "w") as f:
            f.write(r.stderr)
        if r.returncode == 0 and os.path.exists(linked):
            obj = linked
            mask = {off for off, sym in relocs.items() if sym.split("+")[0].split("-")[0] not in defs}
    return obj, mask, txt



def compile_words(code, workdir, addr=None):
    """Compile `code`; return (text words, offsets to mask, asm text) or None.

    With `addr`, the object is linked at that address with every external
    symbol defined from its name (D_XXXXXXXX, func_XXXXXXXX, ... encode their
    address), so relocated fields compare exactly, addends included. Only
    references to the object's own sections (its rodata) stay masked."""
    r = _compile_link(code, workdir, addr)
    if r is None:
        return None
    obj, mask, txt = r
    data = subprocess.run([str(BIN / "mips-linux-gnu-objcopy"), "-O", "binary", "-j", ".text", obj, "/dev/stdout"],
                          capture_output=True).stdout
    return list(struct.unpack(f"<{len(data) // 4}I", data)), mask, txt


def compile_image(code, workdir, addr):
    """`code` compiled and linked with its text at `addr` and its own
    .rodata right after (string and float literals, jump tables), as one
    image to load at `addr`; None if it doesn't compile or link."""
    r = _compile_link(code, workdir, addr)
    if r is None or not r[0].endswith(".elf"):
        return None
    with open(os.path.join(workdir, "ld.err")) as f:
        if "undefined reference" in f.read():   # a callee/global ld couldn't place (would run as address 0)
            return None
    img = os.path.join(workdir, "t.img")   # (a file: the gap before .rodata needs a seek)
    subprocess.run([str(BIN / "mips-linux-gnu-objcopy"), "-O", "binary", "-j", ".text", "-j", ".rodata", r[0], img],
                   check=True)
    with open(img, "rb") as f:
        return f.read()

def image_functions(workdir):
    """{address in the image: game address} for every func_XXXXXXXX the
    ELF compile_image linked in `workdir` defines itself."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-nm"), "--defined-only", os.path.join(workdir, "t.elf")],
                         capture_output=True, text=True).stdout
    return {int(f[0], 16): int(f[2][5:], 16) for f in (l.split() for l in out.splitlines())
            if len(f) == 3 and f[1] in "Tt" and re.fullmatch(r"func_[0-9A-F]{8}", f[2])}


def image_symbol(workdir, name):
    """(address, size) of `name` in the ELF compile_image just linked in
    `workdir`, or None."""
    out = subprocess.run([str(BIN / "mips-linux-gnu-nm"), "-S", os.path.join(workdir, "t.elf")],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        f = line.split()
        if len(f) == 4 and f[3] == name:
            return int(f[0], 16), int(f[1], 16)
    return None


def matches(got, addr, size):
    words, mask, _ = got
    n = size // 4
    want = list(struct.unpack_from(f"<{n}I", ROM, addr - VRAM))
    while len(words) > n and words[-1] == 0:
        words = words[:-1]
    if len(words) != n:
        return False
    for i, (a, b) in enumerate(zip(words, want)):
        if i * 4 in mask:
            m = 0xFC000000 if (b >> 26) in (2, 3) else 0xFFFF0000
            a, b = a & m, b & m
        if a != b:
            return False
    return True


def attempt(path, verbose=False):
    p = parse(path)
    if not p:
        return None
    name, size, insns, has_rodata = p
    if int(name[5:], 16) >= GAME_END:
        return None
    if has_rodata or len(insns) > 40:
        return None
    mns = [m for _, m, _ in insns]
    if mns.count("jr") != 1 or any((m[0] in "jb" and m != "jr") for m in mns):
        return None
    try:
        stores, rets = execute(insns)
    except Bail as e:
        if verbose:
            print("bail:", e)
        return None
    addr = int(name[5:], 16)
    orders = [list(range(len(stores)))]
    if len(stores) > 1:
        orders.append(sorted(range(len(stores)), key=lambda i: stores[i][1]))
        if len(stores) <= 5:
            orders += [list(p) for p in itertools.permutations(range(len(stores)))]
    seen = set()
    with tempfile.TemporaryDirectory() as wd:
        for ret, order in itertools.product(rets, orders):
            if (ret, tuple(order)) in seen:
                continue
            seen.add((ret, tuple(order)))
            try:
                code = privatize(generate(name, stores, ret, order), name)
            except Bail as e:
                if verbose:
                    print("bail:", e)
                return None
            got = compile_words(code, wd, addr)
            if verbose and len(seen) == 1:
                print(code)
                if got:
                    print(got[2])
            if got and matches(got, addr, size):
                return name, code
    return None


decl_re = re.compile(r'^extern "C" (.+?)\s*\b((?:D|func)_[0-9A-F]{8})\b(\(.*?\))?\s*[;{]', re.M)


def decls(text):
    """{symbol: declaration text} for the extern "C" names a file declares or defines."""
    out = {}
    for m in decl_re.finditer(text):
        sig = (m.group(1).strip(), m.group(3) or "")
        out.setdefault(m.group(2), set()).add(sig)
    return out


def file_matches(text, unit, workdir):
    """Compile a whole src file, link it at its real address and compare all
    of its .text with the ROM."""
    start = int(unit, 16)
    got = compile_words(text, workdir, start)
    if not got:
        return False
    words, mask, _ = got
    return matches((words, mask, None), start, len(words) * 4)


def own_strings(code, asm):
    """m2c sees a function's own string items as plain D_ symbols (see
    m2c_batch.without_strings), but placed like that the item would vanish
    with the INCLUDE_ASM. Write such a reference back as the string literal:
    gcc emits it 8-aligned in the same place (a trailing `.asciz ""` in the
    item is the padding up to the next string)."""
    head = asm.partition("\nglabel ")[0]
    tail = ""
    for m in re.finditer(r"^dlabel (D_[0-9A-F]{8})\n(.*?)^enddlabel \1", head, re.M | re.S):
        strs = re.findall(r'^\s*/\* [^*]*\*/ \.asciz (".*")$', m.group(2), re.M)
        if not strs or any(x != '""' for x in strs[1:]):
            continue
        # Words after the string (splat's item ran on into data nothing names)
        # stay as data right after it.
        words = re.findall(r"\*/ \.word (0x[0-9A-F]{8})$", m.group(2), re.M)
        if words and len(strs) == 1:
            tail += "".join(f'        "    .word {w}\\n"\n' for w in words)
        elif words:
            continue
        sym = m.group(1)
        code = re.sub(rf'^extern "C" [^\n]*\b{sym}\w*\s+__asm__\("{sym}"\);\n', "", code, flags=re.M)
        code = re.sub(rf'^extern "C" [^\n(]*\b{sym}(?:\[\d*\])?;\n', "", code, flags=re.M)   # (Ghidra's)
        code = re.sub(rf"&{sym}(?:__\w+)?\b", lambda _: f"((void *){strs[0]})", code)
    if tail:
        code = code.rstrip("\n") + '\n__asm__(".section .rodata\\n"\n' + tail + '        ".section .text");\n'
    return code


def own_data(code, asm):
    """A function's own non-string rodata that the C reads by name (a real
    const variable: the game loads it with a folded %lo, never through the
    pool) would vanish with the INCLUDE_ASM. When the C names every item of
    the function's rodata, keep that rodata as a top-level asm block in the
    same place."""
    head = asm.partition("\nglabel ")[0]
    if ".section .rodata" not in head:
        return code
    data = head.split(".section .rodata", 1)[1].split(".section .text", 1)[0]
    items = re.findall(r"^dlabel (D_[0-9A-F]{8})$", data, re.M)
    if not items or ".asciz" in data or not all(re.search(rf"\b{d}\b", code) for d in items):
        return code
    lines = [re.sub(r"/\*.*?\*/\s*", "", l).rstrip() for l in data.split("\n")]
    lines = [l for l in lines if l.strip() and not l.startswith("nonmatching ")]
    body = "".join(f'        "{l}\\n"\n' for l in lines)
    return f'__asm__(".section .rodata\\n"\n{body}        ".section .text");\n' + code


# ---- the functionally equivalent tier (docs/superpowers/specs/2026-11-24-equivalent-tier-design.md)

# a NON_MATCHING block's body: any text, and whole `#if ... #endif` groups
# one level deep (vu0port's `#ifdef SM2_PORT ... #else asm #endif`), but no
# bare `#else`. Without the groups a block holding VU0 code was not seen as
# placed, and batches placed it again inside its own #else (2026-12-09).
# a nested `#if ... #endif` (an SM2_PORT branch) stays inside its own #endif: an
# unbounded .*? there let one function's block run on through later blocks
# (2026-12-14: 5 blocks, e.g. func_0030AD58 matched from func_0030AA60's #ifdef)
_NM_BODY = r"(?:#if(?!def NON_MATCHING)[^\n]*\n(?:(?!#endif|#ifdef NON_MATCHING|#if).)*?\n#endif|(?!#ifdef NON_MATCHING|#else\n|#if).)*?"


def NM_BLOCK_RE(name):
    """A function's `#ifdef NON_MATCHING ... #else INCLUDE_ASM ... #endif` block."""
    return re.compile(r"#ifdef NON_MATCHING\n" + _NM_BODY + r"\n#else\n"
                      rf'INCLUDE_ASM\("[^"]+", {name}\);\n#endif', re.S)


def strip_nonmatching(text):
    """`text` as the matching build sees it: each NON_MATCHING block's #else part only."""
    return re.sub(r"#ifdef NON_MATCHING\n" + _NM_BODY + r"\n#else\n(.*?)\n#endif", r"\1", text, flags=re.S)


VITA_GXX = Path.home() / "vitasdk/bin/arm-vita-eabi-g++"


def port_compiles(cpp, whole=False):
    """Whether a draft (or, with `whole`, a whole src file's text) compiles
    for the Vita port (SM2_PORT, NON_MATCHING)."""
    import m2c_batch
    import portvirt
    with tempfile.TemporaryDirectory() as wd:
        src = os.path.join(wd, "t.cpp")
        with open(src, "w") as f:
            f.write(portvirt.port(cpp if whole else m2c_batch.PRELUDE + cpp))
        r = subprocess.run([str(VITA_GXX), "-DSM2_PORT", "-DNON_MATCHING", "-fsigned-char", "-fpermissive", "-w",
                            "-I", str(ROOT / "include"), "-c", src, "-o", os.path.join(wd, "t.o")],
                           capture_output=True, text=True)
        return r.returncode == 0


_PINS = []


def hidden_entries(name):
    """Addresses inside `name`'s asm that something else names as a function
    of its own (names.ld aliases, undefined_funcs_auto.txt): splat left them
    in this .s (a destructor a vtable points at, an entry jumped into). The
    draft only covers `name`'s own entry, so it can't replace the .s."""
    if not _PINS:
        for f in ("build/names.ld", "undefined_funcs_auto.txt"):
            if (ROOT / f).exists():
                _PINS.extend(int(a, 16) for a in re.findall(r"=\s*0x([0-9A-Fa-f]+)", (ROOT / f).read_text()))
        _PINS.append(-1)
    p = parse(glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0])
    if not p:
        return []
    lo = int(name[5:], 16)
    own = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]

    def named_elsewhere(a):
        """(a routine only `name` itself calls comes along with its draft: func_004141F0's 004142A4)"""
        if re.search(rf"=\s*0x0*{a:X}\b", (ROOT / "build/names.ld").read_text() if (ROOT / "build/names.ld").exists() else "", re.I):
            return True
        out = subprocess.run(["grep", "-rliE", rf"(func_|D_|0x)(00)?{a:X}\b", "asm", "src", "--include=*.s", "--include=*.cpp"],
                             capture_output=True, text=True, cwd=ROOT).stdout.split()
        return any((ROOT / f).resolve() != Path(own).resolve() for f in out)
    return [a for a in _PINS if lo < a < lo + p[1] and named_elsewhere(a)]


def join_heads(cpp):
    """`extern "C"` and the signature Ghidra's WARNING comments put lines below it, on one line."""
    cpp = re.sub(r'^extern "C"[ \t]*(?:(?:/\*(?:(?!\*/)[^\n])*\*/)?[ \t]*\n)+(?=[A-Za-z_])', 'extern "C" ', cpp, flags=re.M)
    # a parameter list over several lines: one line too
    return re.sub(r'^(extern "C" [^\n;{}()]*\([^;{}()]*\) ?\{)', lambda m: re.sub(r"\s*\n\s*", " ", m.group(1)), cpp, flags=re.M)


def place_equivalent(name, cpp, summary):
    """Put `cpp` (checked by tools/eqcheck.py) in `name`'s file as a
    NON_MATCHING block around its INCLUDE_ASM line. The matching build must
    still match (it never sees the block) and the draft must compile for the
    port."""
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    unit = Path(s).parent.name
    p = ROOT / f"src/cod/{unit}.cpp"
    t = p.read_text()
    line = f'INCLUDE_ASM("asm/nonmatchings/cod/{unit}", {name});'
    if line not in t or NM_BLOCK_RE(name).search(t) or hidden_entries(name):
        return False
    # every declaration private to the block (privatize leaves lines that
    # already carry an asm label alone), and Ghidra's `code` typedef too:
    # blocks share the file with each other and with the matched code
    cpp = join_heads(cpp)
    tag = name[5:]
    lines, keep = [], []
    for l in cpp.splitlines():                  # (privatize would label these twice)
        if "__asm__(" in l:
            lines.append(f"/*keep{len(keep)}*/")
            keep.append(l)
        else:
            lines.append(l)
    code = privatize("\n".join(lines), name)
    for k, l in enumerate(keep):
        code = code.replace(f"/*keep{k}*/", l, 1)
    code = re.sub(r"\bcode\b(?!__)", f"code__{tag}", code)
    if not port_compiles(code):
        return False

    def with_block(code):
        block = f"#ifdef NON_MATCHING\n/* equivalent: {summary} */\n{code.strip()}\n#else\n{line}\n#endif"
        new = t.replace(line, block, 1)
        # The standalone draft prelude also gets sqrtf and EE helpers here.
        if re.search(r"\b(?:M2C_|EE_|(?:sqrtf|fabsf)\s*\()", code) and '#include "m2c_macros.h"' not in new:
            new = new.replace('#include "common.h"\n', '#include "common.h"\n#include "m2c_macros.h"\n', 1)
        return new

    new = with_block(code)
    with tempfile.TemporaryDirectory() as wd:
        if not file_matches(new, unit, wd):
            return False
    # the file as the port builds it must still compile if it did before
    if port_compiles(t, whole=True) and not port_compiles(new, whole=True):
        # the file's callers may declare `name` with another C signature
        # (extern "C" allows one): define it under a private name that
        # carries the symbol as its asm label
        alt = own_label(code, name)
        if not alt:
            return False
        new = with_block(alt)
        if not port_compiles(new, whole=True):
            return False
    p.write_text(new)
    return True


def own_label(code, name):
    """`code` with its definition of `name` renamed name__def (and every
    use of it: recursion), declared first with asm label `name`; None if
    the definition isn't found."""
    m = re.search(rf'^(extern "C" [^\n;{{]*?)\b{name}(\([^)]*\))\s*\{{', code, re.M)
    if not m:
        return None
    body = re.sub(rf'(?<!")\b{name}\b(?!")', f"{name}__def", code)
    decl = f'{m.group(1)}{name}__def{m.group(2)} __asm__("{name}");\n'
    i = body.index(f"{m.group(1)}{name}__def{m.group(2)}")
    return body[:i] + decl + body[i:]


def place(name, code):
    """Swap `name`'s INCLUDE_ASM line for `code` if the whole file still
    matches. Declarations in `code` of names the file already declares are
    dropped first (the file's own declaration wins)."""
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    code = own_data(own_strings(code, Path(s).read_text()), Path(s).read_text())
    unit = Path(s).parent.name
    p = ROOT / f"src/cod/{unit}.cpp"
    t = p.read_text()
    line = f'INCLUDE_ASM("asm/nonmatchings/cod/{unit}", {name});'
    nm = NM_BLOCK_RE(name).search(t)
    if nm:                                 # an equivalent body: the exact one replaces the whole block
        line = nm.group(0)
    if line not in t:
        return False
    # (only declarations ahead of the function count: one further down,
    # from a function placed after it, isn't visible yet; nor one inside a
    # NON_MATCHING block, which the matching build never sees)
    have = decls(strip_nonmatching(t.partition(line)[0]))
    keep = []
    for l in code.rstrip("\n").split("\n"):
        m = decl_re.match(l)
        if m and m.group(2) != name and m.group(2) in have and l.rstrip().endswith(";"):
            continue
        keep.append(l)
    block = re.sub(r"\n{3,}", "\n\n", "\n".join(keep)).strip("\n")
    # The function's .s carries the padding after it (nops past `endlabel`,
    # the end of an original object file); keep it.
    pad = len(re.findall(r"\*/\s+nop\b", Path(s).read_text().partition("\nendlabel ")[2]))
    if pad:
        block += '\n__asm__(".set noreorder\\n' + "\\tnop\\n" * pad + '\\t.set reorder");'
    # Earlier code in the file may have declared this function with a guessed
    # signature (e.g. no arguments): those callers keep theirs through a
    # private alias of the same symbol.
    m = re.search(rf'^(extern "C" [^\n;{{]*\b{name}\([^)]*\))\s*\{{', block, re.M)
    if m:
        proto = m.group(1) + ";"
        # (also `extern "C" T name;`, m2c's declaration of an address taken)
        old_re = rf'^extern "C" ([^\n;{{]*?)\b{name}(\([^\n;{{]*\))?;[ \t]*$'
        olds = [o.group(0).strip() for o in re.finditer(old_re, t, re.M)]
        if any(o != proto for o in olds):
            t = re.sub(old_re, lambda o: f'extern "C" {o.group(1)}{name}__ext{o.group(2) or ""} __asm__("{name}");',
                       t, flags=re.M)
            head, sep, tail = t.partition(line)
            head = re.sub(rf"(?<!\")\b{name}\b(?!__ext)", f"{name}__ext", head)
            tail = re.sub(rf"(?<!\")\b{name}\b(?!__ext)", f"{name}__ext", tail)
            t = head + sep + tail
            # Uses may come before the first declaration: declare it again
            # just before the first use (not up top: its types may be
            # defined further down).
            decl = re.search(rf'^extern "C" [^\n]*\b{name}__ext\b[^\n]*$', t, re.M)
            use = re.search(rf"\b{name}__ext\b", t)
            if use.start() < decl.start():
                tops = [m.start() for m in re.finditer(r"^[^\s}{#/]", t[:use.start()], re.M)]
                at = tops[-1] if tops else 0
                t = t[:at] + decl.group(0) + "\n" + t[at:]
    def full(block):
        new = t.replace(line, block)
        if "M2C_" in block and '#include "m2c_macros.h"' not in new:
            new = new.replace('#include "common.h"\n', '#include "common.h"\n#include "m2c_macros.h"\n', 1)
        return new
    new = full(block)
    old_ro = rodata_size(ROOT / f"build/src/cod/{unit}.o")
    old_bytes = rodata_bytes(ROOT / f"build/src/cod/{unit}.o")
    with tempfile.TemporaryDirectory() as wd:
        if not file_matches(new, unit, wd):
            return False
        # .text matching isn't enough: the function's literals must fill its
        # rodata as the .s did. Its item may end in zero words (padding up to
        # the next item, emitted by no literal): write those after it.
        if old_ro is not None:
            short = old_ro - rodata_size(os.path.join(wd, "t.o"))
            zeros = trailing_rodata_zeros(Path(s).read_text())
            # A string literal last in the file ends unpadded; the .s padded
            # its item to 4.
            if short % 4 and old_ro % 4 == 0:
                block += '\n__asm__(".section .rodata\\n\\t.align 2\\n\\t.section .text");'
                new = full(block)
                if not file_matches(new, unit, wd):
                    return False
                short = old_ro - rodata_size(os.path.join(wd, "t.o"))
            if short and (short < 0 or short % 4 or short // 4 > zeros):
                return False
            # (a later 8-aligned item can absorb a missing pad word: same
            # size, but everything between moved, so the bytes must match)
            if not short and rodata_bytes(os.path.join(wd, "t.o")) != old_bytes:
                short = 4 * zeros
            if short:
                block += ('\n__asm__(".section .rodata\\n"\n'
                          + '        "    .word 0x00000000\\n"\n' * (short // 4) + '        ".section .text");')
                new = full(block)
                if not file_matches(new, unit, wd) or rodata_size(os.path.join(wd, "t.o")) != old_ro:
                    return False
            if rodata_bytes(os.path.join(wd, "t.o")) != old_bytes:
                return False
    p.write_text(new)
    return True


def rodata_size(obj):
    """Size of an object's .rodata, None if there is no such object."""
    if not os.path.exists(obj):
        return None
    out = subprocess.run([str(BIN / "mips-linux-gnu-objcopy"), "-O", "binary", "-j", ".rodata", str(obj), "/dev/stdout"],
                         capture_output=True).stdout
    return len(out)


def rodata_bytes(obj):
    """An object's .rodata contents, None if there is no such object."""
    if not os.path.exists(obj):
        return None
    return subprocess.run([str(BIN / "mips-linux-gnu-objcopy"), "-O", "binary", "-j", ".rodata", str(obj), "/dev/stdout"],
                          capture_output=True).stdout


def trailing_rodata_zeros(asm):
    """Zero words at the end of a function's own rodata in its .s."""
    head = asm.partition("\nglabel ")[0]
    if ".section .rodata" not in head:
        return 0
    # (an `.asciz ""' item is zero padding after a string: its hex comment
    # gives its length)
    vals = re.findall(r'\*/ \.(?:word|float) (\S+)|\*/ \.asciz ""\n\s*/\* ((?:00)+) \*/',
                      head.split(".section .rodata", 1)[1])
    n = 0
    while vals:
        word, pad = vals.pop()
        if pad and len(pad) % 8 == 0:
            n += len(pad) // 8
        elif word in ("0", "0x00000000"):
            n += 1
        else:
            break
    return n


def main():
    args = [a for a in sys.argv[1:] if not a.startswith("--")]
    if args:
        for n in args:
            path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{n}.s"))[0]
            r = attempt(path, verbose=True)
            print("MATCH" if r else "no match")
        return
    paths = sorted(glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")))
    with Pool(os.cpu_count()) as pool:
        results = [r for r in pool.imap_unordered(attempt, paths, chunksize=16) if r]
    print(f"{len(results)} functions matched")
    if "--dry-run" in sys.argv:
        return
    placed = sum(place(n, c) for n, c in sorted(results))
    print(f"placed {placed} in src/")


if __name__ == "__main__":
    main()
