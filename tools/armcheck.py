#!/usr/bin/env python3
"""
The port-side check of a decompiled function: the same C++ that
tools/eqcheck.py checks with the EE compiler, built for the port instead
(-DSM2_PORT -DNON_MATCHING, 32-bit ARM, Cortex-A9 hard-float like the Vita)
and run under qemu-arm from the states the game's own code ran from.

eqcheck runs the original in tools/ee.py; each finished state is recorded:
the RAM it started from, its arguments, every call it made (arguments as
eqcheck logs them, the result it was given, the bytes the call changed behind
its pointer arguments) and the RAM and result it ended with. tools/armcheck/
harness.c replays each state on ARM (calls out trap and get the same results
and memory changes) and this compares the call logs, the result and RAM.

Floats compare within rc_test.feq's tolerance: the EE's FPU rounds toward
zero and has no denormals/NaN/inf, ARM's VFP doesn't, so last-bit
differences are the port's, not the decomp's.

    .venv/bin/python3 tools/armcheck.py FUNC [FILE.cpp]   # default: build/repair/FUNC.cpp, else src's NON_MATCHING block
    .venv/bin/python3 tools/armcheck.py FUNC FUNC ...    # a batch, one line each
"""
import gc
import glob
import hashlib
import os
import re
import struct
import subprocess
import sys
import tempfile
import types
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import ee as E
import eqcheck as Q
import m2c_batch as M
import portvirt
import rc_test as R

ROOT = A.ROOT
M32 = 0xFFFFFFFF
PAGE = 4096
RAM_LO = 0x80000
CXX = "arm-linux-gnueabihf-g++"
CC = "arm-linux-gnueabihf-gcc"
FLAGS = ["-O2", "-fno-pic", "-fno-pie", "-w", "-fwrapv", "-fno-strict-aliasing", "-fsigned-char", "-fpermissive", "-marm",
         "-mcpu=cortex-a9", "-mfpu=neon", "-mfloat-abi=hard", "-ffp-contract=off", "-DSM2_PORT", "-DNON_MATCHING"]   # as port/vita/build.sh
CACHE = ROOT / "build/armcheck"
NINTS = 16               # integer arguments the harness hands over: $a0-$t3 and 8 stack slots (harness.c -DNINTS)
MODES = [(), ("POINTER_ARGS",), ("POINTER_ARGS", "POINTER_HEAP"),
         ("POINTER_ARGS", "POINTER_HEAP", "REPAIR"), ("POINTER_ARGS", "POINTER_HEAP", "REPAIR", "TIGHT_HEAP"),
         ("MIXED_ARGS", "POINTER_HEAP"), ("MIXED_ARGS", "POINTER_HEAP", "REPAIR"),
         ("EMPTY_HEAP", "REPAIR", "MIXED_ARGS"), ("EMPTY_HEAP", "REPAIR", "POINTER_ARGS")]
LIMITS = [2_000_000, 200_000, 200_000, 200_000, 50_000, 50_000, 50_000, 50_000, 50_000]


def _flag(k):
    return Q.REPAIR if k == "REPAIR" else getattr(R, k)


def base_image():
    """The RAM every state starts from before its seed's heap and stack: the game's image."""
    p = CACHE / "base.bin"
    ram = bytearray(R.RAM)
    ram[0x100000:0x100000 + len(A.ROM)] = A.ROM
    if not p.exists() or p.stat().st_size != R.RAM - RAM_LO:
        CACHE.mkdir(parents=True, exist_ok=True)
        p.write_bytes(bytes(ram[RAM_LO:]))
    return ram, p


def draft_for(name, path=None, src=False):
    if path:
        t = Path(path).read_text()
        return t.split("*/\n", 1)[1] if t.startswith("/* source") else t
    d = ROOT / f"build/repair/{name}.cpp"
    if d.exists() and not src:
        import repair
        return repair.body(name)
    # a placed body: the NON_MATCHING block in its src file
    s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    t = (ROOT / f"src/cod/{Path(s).parent.name}.cpp").read_text()
    m = A.NM_BLOCK_RE(name).search(t)
    if not m:
        if own_text(t, name):           # an exact match: its whole file, built as the port builds it
            return WHOLE + t
        raise SystemExit(f"{name}: no draft, no NON_MATCHING block and no C++ definition")
    blk = m.group(0)
    return blk.split("*/\n", 1)[1].rsplit("#else", 1)[0]


WHOLE = "/*armcheck whole file*/\n"


def own_text(t, name):
    """The C++ definition of `name` in a file (its text up to the matching brace), or None."""
    m = re.search(rf"^[^\n;#]*\b{name}\s*\([^;{{]*\)\s*\{{", t, re.M)
    if not m:
        return None
    d, i = 0, m.end() - 1
    for j in range(i, len(t)):
        d += {"{": 1, "}": -1}.get(t[j], 0)
        if d == 0:
            return t[m.start():j + 1]
    return None


def target_text(name, cpp):
    """What the text checks (return type, ignores, pointer arity) read: the function itself."""
    return (own_text(cpp, name) or cpp) if cpp.startswith(WHOLE) else cpp


def port_text(name, cpp):
    """The draft as place_equivalent puts it in a file: declarations private to it."""
    lines, keep = [], []
    for l in cpp.splitlines():
        if "__asm__(" in l:
            lines.append(f"/*keep{len(keep)}*/")
            keep.append(l)
        else:
            lines.append(l)
    code = A.privatize("\n".join(lines), name)
    for k, l in enumerate(keep):
        code = code.replace(f"/*keep{k}*/", l, 1)
    return code if '#include "common.h"' in code else M.PRELUDE + code


_ELF_SYMS = {}


def elf_syms():
    if not _ELF_SYMS:
        out = subprocess.run([str(A.BIN / "mips-linux-gnu-nm"), str(ROOT / "build/SLUS_207.76.elf")],
                             capture_output=True, text=True).stdout
        for l in out.splitlines():
            f = l.split()
            if len(f) == 3 and re.fullmatch(r"[0-9a-fA-F]+", f[0]):
                _ELF_SYMS[f[2]] = int(f[0], 16)
        _ELF_SYMS.update(A.cxx_symbols())
    return _ELF_SYMS


def selfcalls(name, code):
    """Recursion as a call: the body's calls of itself go to `self__func_X` at its PS2
    address, so they trap and replay as level 1 logs them (natively they ran on the
    seeded RAM and faulted: func_001480B8)."""
    # an alias of itself (func_X__X, asm label "func_X"): the same, by its label (func_00105BA8)
    if not re.search(rf"\b{name}__def\b", code):
        code = re.sub(rf'(\b{name}__[0-9A-F]{{8}}\s*\([^;{{]*\)\s*__asm__\(")({name}"\)\s*;)', r"\1self__\2", code)
    own = own_text(code, name)
    if not own:
        return code
    head, body = own.split("{", 1)
    if not re.search(rf"\b{name}\s*\(", body):
        return code
    sig = re.sub(r"\s+", " ", head).strip()
    decl = sig.replace(name, f"self__{name}", 1) + f' __asm__("self__{name}");\n'
    if not sig.startswith('extern "C"'):
        decl = 'extern "C" ' + decl
    new = head + "{" + re.sub(rf"\b{name}(\s*\()", rf"self__{name}\1", body)
    i = code.index(own)
    return code[:i] + decl + new + code[i + len(own):]


def callee_words(cpp):
    """{callee address: [ARM word of each EE integer argument]} for the direct calls whose prototype
    in the draft has a 64-bit (or 128-bit) one: r0-r3 are words 0-3, the stack goes on from 4. A
    64-bit argument takes an even-aligned pair (its low word is what level 1 logged). Past the
    named parameters of a variadic prototype the layout isn't known: None."""
    import abi_lint as L
    out, every = {}, {}
    for m in L.DECL.finditer(cpp):
        cls = L.split_params(m.group(3)) if m.group(3).strip() else []
        every.setdefault(int(m.group(4)[5:], 16), []).append(cls)
    for addr, decls in every.items():
        if not any(c in ("l", "q", "...") for cls in decls for c in cls):
            continue
        lays = [layout(cls) for cls in decls]
        n = max(len(x) for x in lays)
        # several prototypes for one address (func_002200EC's fmt6/fmt10/fmtx aliases of a printf):
        # a word is known only where they all agree
        out[addr] = [lays[0][k] if all(k < len(x) and x[k] == lays[0][k] for x in lays) else None
                     for k in range(n)]
    return out


def layout(cls):
    """ARM word of each EE integer argument of one prototype"""
    w, words = 0, []
    for c in cls:
        if c in ("f", "d"):
            continue
        if c == "...":
            words += [None] * 12
            break
        if c in ("l", "q"):
            w += w % 2
        words.append(w)
        w += 2 if c == "l" else 4 if c == "q" else 1
    return words


def label_calls(s):
    """Label each call's return address `armsite_N_I_F`: I core registers and F float registers
    passed, from the RTL's CALL_INSN_FUNCTION_USAGE (`(use (reg:SI 1 r1))`). `x` for I: a 64-bit or
    aggregate argument in there, counted the old way. The text of the C++ can't say it reliably
    (macros, casts, calls the compiler duplicated)."""
    out, rtl, n = [], None, 0
    for l in s.split("\n"):
        if l.startswith("@"):
            if re.match(r"@\s*\((?:\w+_)?insn|@\s*\(\w+", l) and not l.startswith("@ "):
                rtl = []                       # a new insn (its continuation lines are indented)
            if rtl is not None:
                rtl.append(l)
            out.append(l)
            continue
        out.append(l)
        if rtl and "call_insn" in rtl[0] and re.match(r"\s*blx?\w*\s", l):
            txt = "\n".join(rtl)
            uses = re.findall(r"\(use \(reg:(\w+) (\d+) ", txt)
            core = [(m, int(k)) for m, k in uses if int(k) < 4]
            flt = [(m, int(k) - 16) for m, k in uses if 16 <= int(k) < 80]
            wide = any(m not in ("SI", "HI", "QI") for m, _ in core) or any(m != "SF" for m, _ in flt)
            i = "x" if wide else str(max((k + 1 for _, k in core), default=0))
            f = str(max((k + 1 for _, k in flt), default=0))
            out.append(f".global armsite_{n}_{i}_{f}\narmsite_{n}_{i}_{f}:")
            n += 1
            rtl = None
    return "\n".join(out)


def call_regs(exe):
    """{return address: (core registers, float registers) the call passes}"""
    out = {}
    for l in subprocess.run(["arm-linux-gnueabihf-nm", exe], capture_output=True, text=True).stdout.splitlines():
        if m := re.match(r"([0-9a-f]+) \w armsite_\d+_(\d+)_(\d+)$", l):
            out[int(m.group(1), 16)] = (int(m.group(2)), int(m.group(3)))
    return out


def vu0_inc():
    """The VU0 interpreter of port/runtime.c (the code the port runs), for harness.c."""
    t = (ROOT / "port/runtime.c").read_text()
    out = []
    for start, end in (("static int fzero(", "\n}\n\nf32 ee_rsqrts("), ("s32 ee_cvtws(", "\n}\n"),
                       ("static void vstore(", "\n    ee_unimpl(0, w);\n}\n")):
        i = t.index(start)
        j = t.index(end, i)
        out.append(t[i:j] + (end if not end.endswith("ee_rsqrts(") else "\n}\n"))
    return "\n".join(out)


def build(name, cpp, wd):
    """The ARM harness binary for `name`, or (None, why)."""
    src = os.path.join(wd, "d.cpp")
    whole = cpp.startswith(WHOLE)
    Path(src).write_text(portvirt.port(selfcalls(name, cpp if whole else port_text(name, cpp))))
    # a whole file: no inlining, so its other functions' calls stay calls (traps, as logged on the PS2)
    # (-dP: the RTL of each call says which registers it passes, see label_calls; a tail call has no
    # return address to know it by)
    asm = os.path.join(wd, "d.s")
    r = subprocess.run([CXX, *FLAGS, *(["-fno-inline", "-fno-ipa-icf"] if whole else []), "-I", str(ROOT / "include"),
                        "-fno-optimize-sibling-calls", "-S", "-dP", src, "-o", asm], capture_output=True, text=True)
    if not r.returncode:
        Path(asm).write_text(label_calls(Path(asm).read_text()))
        r = subprocess.run([CC, "-marm", "-mcpu=cortex-a9", "-mfpu=neon", "-mfloat-abi=hard", "-c", asm, "-o", os.path.join(wd, "d.o")],
                           capture_output=True, text=True)
    if r.returncode:
        return None, "port compile: " + r.stderr.strip().splitlines()[-1][:200] if r.stderr.strip() else "port compile"
    # (no _FORTIFY_SOURCE: its siglongjmp check aborts on a jump from the function's
    # own stack back to main's, which sits below it)
    Path(wd, "vu0_port.inc").write_text(vu0_inc())
    r = subprocess.run([CC, *FLAGS, "-I", wd, "-U_FORTIFY_SOURCE", "-D_FORTIFY_SOURCE=0", f"-DTARGET={name}", f"-DNINTS={NINTS}", "-c", str(ROOT / "tools/armcheck/harness.c"),
                        "-o", os.path.join(wd, "h.o")], capture_output=True, text=True)
    if r.returncode:
        return None, "harness compile: " + r.stderr[-300:]
    und = subprocess.run(["arm-linux-gnueabihf-nm", "-u", os.path.join(wd, "d.o")],
                         capture_output=True, text=True).stdout.split()
    if whole:
        # the file's other game functions: weak here, so syms.ld's PS2 address wins and calls trap
        others = [l.split()[2] for l in subprocess.run(["arm-linux-gnueabihf-nm", "--defined-only", os.path.join(wd, "d.o")],
                  capture_output=True, text=True).stdout.splitlines()
                  if len(l.split()) == 3 and l.split()[1] in "TW" and l.split()[2] != name and l.split()[2] in elf_syms()]
        if others:
            subprocess.run(["arm-linux-gnueabihf-objcopy", *[x for s in others for x in ("-W", s)], os.path.join(wd, "d.o")], check=True)
        und += others
    defs, missing = [], []
    for s in und:
        if s == "U" or s.startswith("sm2_port_") or s.startswith("_Z") or s.startswith("__"):
            continue
        a = elf_syms().get(s)
        if a is None and (m := re.search(r"_([0-9A-F]{8})$", s)):
            a = int(m.group(1), 16)
        if a is None:
            if s in ("memcpy", "memset", "memmove", "strlen", "strcmp", "sqrtf", "abort", "fabsf"):
                continue
            missing.append(s)
            continue
        defs.append(f"{s} = 0x{a:08X};")
    if missing:
        return None, "unresolved: " + " ".join(missing[:5])
    Path(wd, "syms.ld").write_text("\n".join(defs) + "\n")
    exe = os.path.join(wd, "h")
    r = subprocess.run([CXX, "-static", "-no-pie", "-Wl,-Ttext-segment=0x60000000", "-o", exe,
                        os.path.join(wd, "h.o"), os.path.join(wd, "d.o"), os.path.join(wd, "syms.ld"), "-lm"],
                       capture_output=True, text=True)
    if r.returncode:
        return None, "link: " + r.stderr.strip()[-300:]
    return exe, None


# -- the original's states ----------------------------------------------------

def record(run):
    """Wrap a Run's call hook: per call, the result it gets and what it writes behind its pointer args."""
    rec = []
    inner = run.cpu.on_exit
    cpu0 = run.cpu
    loc = cpu0._loc
    run.wild = []
    run._armcheck_sites = {}                         # log index -> the original's call site

    def _loc(a, n):
        # an access the ARM side can't mirror: past RAM (the EE reads zeros
        # there), or RAM through another segment's address (KSEG0/1 mirrors)
        a &= M32
        if not (RAM_LO <= a < R.RAM or 0x10000000 <= a < 0x12000000 or 0x70000000 <= a < 0x70004000):
            run.wild.append(a)
        return loc(a, n)
    cpu0._loc = _loc

    def on_exit(cpu):
        regs = [cpu.gpr[r] & M32 for r in range(4, 12)]
        regs += [cpu.r32((cpu.gpr[29] & M32) + 8 * i) for i in range(4)]
        watch = sorted({v for v in regs if 0x100000 <= v < R.RAM - Q.SCRIBBLE and v % 4 == 0})
        before = {v: bytes(cpu.ram[v:v + Q.SCRIBBLE]) for v in watch}
        site = ((cpu.gpr[31] & M32) - 8) & M32       # jal/jalr leave $ra = site + 8
        inner(cpu)
        run._armcheck_sites[len(run.log) - 1] = site
        scr = [(v, bytes(cpu.ram[v:v + Q.SCRIBBLE])) for v in watch if cpu.ram[v:v + Q.SCRIBBLE] != before[v]]
        rec.append((cpu.gpr[2] & M32, cpu.fpr[0] & M32, scr))
    run.cpu.on_exit = on_exit
    return rec


def states(name, need=24, seeds=64):
    path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    _, size, insns, _ = A.parse(path)
    addr = int(name[5:], 16)
    Q.ORIG_ADDR[0] = addr
    out, trace = [], set()
    for mode, limit in zip(MODES, LIMITS):
        for k in mode:
            _flag(k)[0] = True
        try:
            for seed in range(1, 4 * seeds + 1):
                orig = cpu = got = None
                gc.collect()                       # the last state's RAM images (eqcheck.check)
                ram = Q.base_ram(seed, b"")
                got = {}

                def bld(ram, seed=seed):
                    orig = Q.Run(bytearray(ram), addr, size, seed, name)
                    init = bytes(orig.cpu.ram)           # (with the stack arguments Run wrote)
                    orig.cpu.trace = set()
                    got["x"] = (init, orig, record(orig))
                    return orig, types.SimpleNamespace()     # (run_orig sets .force on the draft's run too)
                try:
                    Q.run_orig(bld, ram, limit)
                except Exception:
                    continue
                init, orig, rec = got["x"]
                if orig.wild or orig.cpu.misq:     # (see record; lq/sq drop a pointer's low bits, ARM faults)
                    continue
                cpu = orig.cpu
                out.append(dict(init=init, ints=orig._armcheck_args, his=orig._armcheck_hi, floats=orig._armcheck_fargs,
                                log=orig.log, calls=rec, sites=dict(orig._armcheck_sites), final=bytes(cpu.ram),
                                v0=cpu.gpr[2] & M32, f0=cpu.fpr[0] & M32, mode=mode))
                trace |= cpu.trace
                if len(out) >= need:
                    break
        finally:
            for k in mode:
                _flag(k)[0] = False
        if len(out) >= need:
            break
    cover = len({pc for pc in trace if addr <= pc < addr + size}) / (size // 4)
    return out, insns, cover


# Run.__init__ sets the argument registers from make_state (with mode tweaks);
# keep them as the run starts so the ARM side gets the very same
_RUN_INIT = Q.Run.__init__


def _run_init(self, *a, **k):
    _RUN_INIT(self, *a, **k)
    # $a0-$t3, then the EE's stack args (9th+: 8-byte slots from the caller's $sp)
    sp = self.cpu.gpr[29] & M32
    st = [struct.unpack_from("<I", self.cpu.ram, sp + 8 * i)[0] if sp + 8 * i + 4 <= len(self.cpu.ram) else 0
          for i in range(NINTS - 8)]
    self._armcheck_args = [self.cpu.gpr[r] & M32 for r in range(4, 12)] + st
    stv = [struct.unpack_from("<I", self.cpu.ram, sp + 8 * i + 4)[0] if sp + 8 * i + 8 <= len(self.cpu.ram) else 0
           for i in range(NINTS - 8)]
    self._armcheck_hi = [(self.cpu.gpr[r] >> 32) & M32 for r in range(4, 12)] + stv
    self._armcheck_fargs = [self.cpu.fpr[12 + i] & M32 for i in range(8)]


Q.Run.__init__ = _run_init


def pages(init, base):
    for o in range(RAM_LO, R.RAM, PAGE):
        if init[o:o + PAGE] != base[o:o + PAGE]:
            yield o


def arm_layout(name, cpp):
    """How the EE's argument registers map to ARM's core argument words for `name`'s own
    signature, or None if it has no 64-bit int params: [('lo'|'hi', ee index) or None (pad)].
    The EE passes each int param in one 64-bit register; ARM gives a 64-bit one an
    even-aligned register pair (func_003C9804: (u8 *, u64) -> r0, r2:r3)."""
    import abi_lint as L
    m = re.search(rf'^extern "C"[^\n(]*\b{name}\s*\(([^()]*)\)\s*\{{', target_text(name, cpp), re.M)
    if not m:
        return None
    cls = [c for c in L.split_params(m.group(1)) if c not in ("f", "d", "...")]
    if "l" not in cls:
        return None
    out, ee = [], 0
    for c in cls:
        if c == "l":
            if len(out) % 2:
                out.append(None)
            out += [("lo", ee), ("hi", ee)]
        else:
            out.append(("lo", ee))
        ee += 1
    while ee < NINTS and len(out) < NINTS:                 # the rest as they come (unused, or the original's leftovers)
        out.append(("lo", ee)); ee += 1
    return out[:NINTS]


def write_seeds(path, sts, base):
    with open(path, "wb") as f:
        f.write(struct.pack("<I", len(sts)))
        for s in sts:
            ints = s["ints"]
            if s.get("layout"):
                his = s.get("his") or [0] * NINTS
                ints = [0 if x is None else (s["ints"][x[1]] if x[0] == "lo" else his[x[1]]) for x in s["layout"]]
                ints += [0] * (NINTS - len(ints))
            f.write(struct.pack(f"<{NINTS}I", *ints))
            fl = (s["floats"] + [0] * 16)[:16]
            f.write(struct.pack("<16I", *fl))
            ps = list(pages(s["init"], base))
            f.write(struct.pack("<I", len(ps)))
            for o in ps:
                f.write(struct.pack("<I", o) + s["init"][o:o + PAGE])
            f.write(struct.pack("<I", len(s["calls"])))
            for v0, f0, scr in s["calls"]:
                f.write(struct.pack("<3I", v0, f0, len(scr)))
                for a, b in scr:
                    f.write(struct.pack("<2I", a, len(b)) + b)


def read_out(path, n):
    data = open(path, "rb").read()
    o = 0

    def u(k=1):
        nonlocal o
        v = struct.unpack_from(f"<{k}I", data, o)
        o += 4 * k
        return v if k > 1 else v[0]
    res = []
    for _ in range(n):
        status, faddr, fpc, r0, s0 = u(5)
        log = []
        for _ in range(u()):
            kind = u()
            if kind == 0:
                pc, lr = u(2)
                r = list(u(4))
                st = list(u(8))
                s = list(u(16))
                dumps = []
                for _ in range(12):
                    cls, ln = u(2)
                    dumps.append((cls, data[o:o + ln]))
                    o += ln
                log.append(("call", pc, r + st, s, dumps, lr))
            else:
                a = u()
                vi = u(16)
                vf = u(128)
                log.append(("vcallms", a, vi, vf))
        chg = {}
        for _ in range(u()):
            a = u()
            chg[a] = data[o:o + PAGE]
            o += PAGE
        res.append(dict(status=status, faddr=faddr, fpc=fpc, r0=r0, s0=s0, log=log, pages=chg))
    return res


# -- comparing ------------------------------------------------------------------

def norm_arg(v, cls, blob, stack_ids):
    """An ARM argument as eqcheck.Run.arg represents the original's."""
    if cls == 1:                               # the PS2 map: same address
        if R.HEAP <= v < R.HEAP + R.HEAP_LEN:
            return ("heap", v, hashlib.sha1(blob).hexdigest(), bytes(blob))
        if (s := Q.cstr(blob, 0)) is not None:
            return ("str", s)
        if Q.SCRATCH <= v < Q.SCRATCH + 0x100000:    # eqcheck logs its draft's area by bytes (func_003E26E4)
            return ("ptr", bytes(blob[:64]))
        return ("ptr", hashlib.sha1(blob).hexdigest())
    if cls == 2:                               # the native stack: by identity and bytes
        if v not in stack_ids:
            stack_ids[v] = len(stack_ids)
        return ("stack", stack_ids[v], bytes(blob))
    if cls == 3:                               # the binary's own literal
        if (s := Q.cstr(blob, 0)) is not None:
            return ("str", s)
        return ("ptr", bytes(blob))
    return v


def same_arg(o, a, fzero=False):
    if o == Q.TGT or o == a:
        return True
    # a heap object: its floats within feq, as in the stack objects below (func_002347D0 normalises a
    # vector with 1/sqrt: the last bit differs)
    if (isinstance(o, tuple) and isinstance(a, tuple) and len(o) == len(a) == 4 and o[0] == a[0] == "heap"
            and o[1] == a[1] and len(o[3]) == len(a[3])):
        for k in range(0, len(o[3]) - 3, 4):
            wi, gi = int.from_bytes(o[3][k:k + 4], "little"), int.from_bytes(a[3][k:k + 4], "little")
            # (a never-set local copied in: both checkers' 0xa5 stack fill, as compare()'s RAM check;
            # func_0015ECAC copies its sp18)
            if wi != gi and not (floatish(wi) and floatish(gi) and R.feq(wi, gi)) \
                    and not (fzero and {wi, gi} == {0, 0x80000000}) and 0xA5A5A5A5 not in (wi, gi):
                return False
        return True
    if isinstance(o, tuple) and isinstance(a, tuple) and o[0] == a[0] == "stack" and o[1] == a[1]:
        # the object ends at the first never-written (0xa5-filled) word: past it each
        # window shows its own frame (saved registers, other locals), laid out
        # by another compiler. eqcheck's saved-register cut, on the ARM side; a dropped
        # store into the object itself is the PS2 check's to catch (same draft, same frame).
        # (both stacks start out 0xa5-filled: the first such word on either side ends it)
        n = min(len(o[2]), len(a[2]))
        for k in range(0, n - 3, 4):
            if b"\xa5\xa5\xa5\xa5" in (a[2][k:k + 4], o[2][k:k + 4]):
                n = k
                break
        ob = o[2][:n]
        ab = bytearray(a[2][:len(ob)])
        # stack addresses inside a stack object compare as one token (eqcheck's 0x57AC0000)
        for k in range(0, len(ab) - 3, 4):
            if ob[k:k + 4] == (0x57AC0000).to_bytes(4, "little"):
                ab[k:k + 4] = ob[k:k + 4]
            # floats in the object within feq, as everywhere else (func_0022CCCC: last bit)
            wi, gi = int.from_bytes(ob[k:k + 4], "little"), int.from_bytes(ab[k:k + 4], "little")
            if wi != gi and floatish(wi) and floatish(gi) and R.feq(wi, gi):
                ab[k:k + 4] = ob[k:k + 4]
            # ... and 0.0 against -0.0 in a function with float arithmetic, as in compare()'s RAM check (func_00486E6C)
            if fzero and {wi, gi} == {0, 0x80000000}:
                ab[k:k + 4] = ob[k:k + 4]
        return bytes(ab) == ob
    return False


def floatish(w):
    e = (w >> 23) & 0xFF
    return 0 < e < 0xFF


def ignored(cpp):
    """Words a draft declares host-dependent: `/* armcheck-ignore: D_005E3C58 [D_...] (why) */`
    (a caller's return address, a stack address): compared on the PS2 side only."""
    out = set()
    for m in re.finditer(r"armcheck-ignore:([^*(]*)", cpp):
        out |= {int(x, 16) for x in re.findall(r"D_([0-9A-F]{8})", m.group(1))}
    return out


STORES = {"sb", "sh", "sw", "sd", "sq", "swc1", "sdc1", "swl", "swr", "sdl", "sdr", "sqc2", "ctc1", "ctc2", "mtc1"}


FSRC2 = {"mtc1", "ctc1"}                                  # write their second operand
FNOWRITE = {"swc1", "sdc1", "mfc1", "cfc1", "bc1t", "bc1f", "bc1tl", "bc1fl"}


def float_junk(name, insns):
    """Float arg indices k ($f12+k) the original never writes anywhere and doesn't
    take as its own argument (tools/arity.py): its caller's leftover."""
    wrote = set()
    for _, op, a in insns:
        if not a or op in FNOWRITE or op.startswith("c.") or op in STORES:
            continue
        reg = a[1] if op in FSRC2 and len(a) > 1 else a[0]
        if m := re.fullmatch(r"\$f(\d+)", reg):
            wrote.add(int(m.group(1)))
    own = (Q.arity().get(name) or (0, 8))[1]
    return {k for k in range(8) if 12 + k not in wrote and k >= own}


def written_regs(insns):
    """Integer registers the original writes somewhere (first operand of anything but a store or branch)."""
    out = set()
    for _, op, a in insns:
        if not a or op in STORES or op.startswith("b") or op in ("j", "jr", "jal", "jalr", "break", "sync", "syscall"):
            continue
        if m := re.fullmatch(r"\$(\d+)", a[0]):
            out.add(int(m.group(1)))
    out.add(31)
    return out


def pointer_arity(cpp):
    """The most arguments any function-pointer type in the draft takes: what its
    calls through vtables and pointers pass (None if it declares none)."""
    n = None
    for m in re.finditer(r"\(\s*\*\s*\w*\s*\)\s*\(([^()]*)\)", cpp):
        p = m.group(1).strip()
        if re.fullmatch(r"A0(, A\d+)*", p):
            continue        # the ghidra `code` functor's templates (up to 10): not what a call passes
        k = 0 if p in ("", "void") else p.count(",") + 1
        n = k if n is None else max(n, k)
    # calls through that functor, `(**(code__X **)(EXPR))(ARGS)`: what they pass
    floats = set(re.findall(r"\b(?:float|f32|double)\s+\*?\s*(\w+)", cpp))
    for m in re.finditer(r"\(\s*code\w*\s*\*+\s*\)", cpp):
        k = _call_args_after(cpp, m.end(), floats)
        if k is not None:
            n = k if n is None else max(n, k)
    return n


FLOAT_T = re.compile(r"^\s*(?:const\s+)?(?:f32|float|double)\s*$")


def site_arities(name, cpp, insns):
    """{call site: int args} for the original's calls through pointers (jalr), when the
    draft's calls through pointers line up with them one for one (text order = address
    order); else {}. One count per function compared leftovers on its shorter calls
    (func_003110C8: vcalls of 1, 1 and 4 args)."""
    own = target_text(name, cpp)
    floats = set(re.findall(r"\b(?:float|f32|double)\s+\*?\s*(\w+)", own))
    calls = []
    for m in re.finditer(r"\(\s*code\w*\s*\*+\s*\)", own):
        k = _call_args_after(own, m.end(), floats)
        if k is not None:
            calls.append((m.start(), k))
    for m in re.finditer(r"\(\s*\*\*?\s*\)\s*\(([^()]*)\)", own):
        p = m.group(1).strip()
        if re.fullmatch(r"A0(, A\d+)*", p):
            continue
        ps = [] if p in ("", "void", "...") else [x for x in p.split(",") if not FLOAT_T.match(x)]
        calls.append((m.start(), len(ps)))
    sites = sorted(pc for pc, op, _ in insns if op == "jalr")
    if not calls or len(calls) != len(sites):
        return {}
    return {s: k for s, (_, k) in zip(sites, sorted(calls))}


def _call_args_after(s, i, floats=frozenset()):
    """After a cast inside `(*(cast)(EXPR))(ARGS)`: how many ARGS go in integer registers
    (None if not that shape). Floats go in their own registers on both CPUs: an arg that is
    a float variable, literal or cast doesn't count (func_00157EEC passes (float, ptr))."""
    def group(j):                       # s[j] == "(": index past its matching ")"
        d = 0
        for q in range(j, len(s)):
            d += {"(": 1, ")": -1}.get(s[q], 0)
            if d == 0:
                return q + 1
        return None
    while i < len(s) and s[i].isspace():
        i += 1
    if i >= len(s) or s[i] != "(" or (i := group(i)) is None:
        return None
    while i < len(s) and s[i] in ") \n\t":
        i += 1
    if i >= len(s) or s[i] != "(":
        return None
    j = group(i)
    if j is None:
        return None
    inner, d, parts, cur = s[i + 1:j - 1].strip(), 0, [], ""
    if not inner:
        return 0
    for c in inner:
        d += {"(": 1, ")": -1}.get(c, 0)
        if c == "," and d == 0:
            parts.append(cur.strip()); cur = ""
        else:
            cur += c
    parts.append(cur.strip())

    def isfloat(a):
        return (a in floats or re.fullmatch(r"-?\d+\.\d*(e[+-]?\d+)?f?|-?\d+f", a) is not None
                or re.match(r"\((?:float|f32|double)\)", a) is not None)
    return sum(not isfloat(a) for a in parts)


def compare(s, r, ret, skip=frozenset(), written=None, parity=None, per_site=None, fjunk=None, lits=frozenset(), fzero=False, regs=None, cwords=None):
    if r["status"]:
        what = {1: f"fault at {r['faddr']:08x} (pc {r['fpc']:08x})", 2: "timeout", 3: "too many calls",
                4: f"VU0 macro op {r['fpc']:08x} (no port VU0 interpreter here)"}[r["status"]]
        return f"arm: {what}"
    olog, alog = s["log"], r["log"]
    if len(olog) != len(alog):
        return f"{len(alog)} calls != {len(olog)}"
    stack_ids = {}
    # a stack object's identity as a one-to-one pairing of the two runs' numbers, not the numbers
    # themselves: eqcheck numbers the stack pointers it logs in the original's leftover registers,
    # which are skipped here (func_0017A82C: its call 15 vector is the original's 1, ARM's 0)
    pair, rpair = {}, {}
    for i, (o, a) in enumerate(zip(olog, alog)):
        if a[0] == "vcallms":
            if o[0] != (0xFC000000 | a[1]) or tuple(a[2]) != tuple(o[1]) or \
                    not all(R.feq(x, y) for x, y in zip(o[2], a[3])):
                return f"call {i}: vcallms differs"
            continue
        _, pc, ints, fl, dumps, lr = a
        passed = (regs or {}).get(lr)          # what this call hands over, as compiled
        if o[0] != pc and o[0] != Q.ORIG_ADDR[0]:
            return f"call {i}: target {pc:08x} != {o[0]:08x}"
        oargs, ofl = o[1], o[2]
        unknown = R.protos().get(f"func_{o[0]:08X}") is None
        # what the game's callee reads (tools/arity.py): an m2c prototype longer
        # than that logs the original's leftovers in the rest (func_0033CEEC: (p, i, i), reads $a0)
        reads = Q.arity().get(f"func_{o[0]:08X}")
        for k, x in enumerate(oargs):
            if k >= 12:
                break
            # a va_list handed on (vsprintf): the port's caller and callee both use ARM's layout,
            # so its bytes are not the EE's; the format and buffer are still compared (func_00457AD8)
            if k in VALIST.get(o[0], ()):
                continue
            # $a0+k the original never writes, past the function's own integer parameters: its caller's
            # garbage in the original too, which only a variadic consumer downstream might pass along
            # unread (func_00141BDC -> func_0021A224 -> a "%s and %s" message)
            if written is not None and k < 8 and 4 + k not in written and k >= OWN_INTS[0]:
                continue
            # a call of unknown arity (through a vtable or pointer) logs $a0-$a3; a
            # register the original never writes is its caller's leftover there, which
            # the callee doesn't read and the port's draft has no reason to reproduce
            if unknown and k < 8 and written is not None and 4 + k not in written:
                continue
            # ... and past what the draft's own function-pointer types pass (the
            # original's $a2/$a3 there can be temporaries; level 1 compared them)
            if passed and unknown and passed[0] < 4:
                if k >= passed[0]:
                    continue
            site_k = None if passed and passed[0] < 4 else (per_site or {}).get(s.get("sites", {}).get(i))
            if unknown and site_k is not None and k >= max(site_k, 1):
                continue
            if unknown and not (passed and passed[0] < 4) and parity is not None and k >= max(parity, 1):
                continue
            mx = Q.arity_max().get(f"func_{o[0]:08X}", 8)
            if reads is not None and k < 8 and k >= max(reads[0], mx if mx < 8 else 0):
                continue
            j = k                                  # where ARM has the EE's k-th integer argument
            if cwords and o[0] in cwords:
                ws = cwords[o[0]]
                j = ws[k] if k < len(ws) else None
                if j is None or j >= len(ints):
                    continue
            # the original didn't log this one (its own call target, a function pointer): eqcheck
            # gave it no stack number, so neither may we, or every later stack object's number
            # is one off (func_0017A82C: its $a1 leftover is a native stack address on ARM)
            if x == Q.TGT:
                continue
            y = norm_arg(ints[j], dumps[j][0], dumps[j][1], stack_ids)
            # the original logged a plain int (its callee takes one) that happens to fall in
            # RAM, where the ARM side saw a pointer: compare the values (func_003EBC78: n / 1024
            # = 0xFC000)
            if isinstance(x, int) and isinstance(y, tuple) and ints[j] == x & M32:
                continue
            if isinstance(x, tuple) and isinstance(y, tuple) and len(x) == len(y) == 3 and x[0] == y[0] == "stack":
                if pair.setdefault(x[1], y[1]) != y[1] or rpair.setdefault(y[1], x[1]) != x[1]:
                    return f"call {i} ({pc:08x}): arg {k} is another stack object than the original's ({y[1]} != {x[1]})"
                y = (y[0], x[1], y[2])
            if not same_arg(x, y, fzero):
                if passed and passed[0] < 4 and k >= passed[0]:
                    return f"call {i} ({pc:08x}): arg {k} not passed (the callee reads {reads[0] if reads else '?'}): {str(y)[:40]} != {str(x)[:60]}"
                if isinstance(x, tuple) and isinstance(y, tuple) and len(x) == len(y) == 4 and x[0] == y[0] == "heap":
                    d = next((q for q in range(0, min(len(x[3]), len(y[3])), 4) if x[3][q:q + 4] != y[3][q:q + 4]), None)
                    if d is not None:
                        return (f"call {i} ({pc:08x}): arg {k} heap {x[1]:x}+{d:x}: "
                                f"{y[3][d:d + 4].hex()} != {x[3][d:d + 4].hex()}")
                return f"call {i} ({pc:08x}): arg {k} {str(y)[:80]} != {str(x)[:80]}"
        for k, x in enumerate(ofl):
            if reads is not None and k >= reads[1]:
                continue
            # $f12+k the original never writes and doesn't take as its own argument: its
            # caller's leftover in both runs, not an argument (func_004B0B6C hands 0 to
            # func_0051A720, which reads $f12-$f15 only in other modes)
            if fjunk is not None and k in fjunk:
                continue
            if passed and unknown and k >= passed[1]:
                continue
            if not R.feq(x, fl[k]):
                return f"call {i} ({pc:08x}): float arg {k} {E.b2f(fl[k])} != {E.b2f(x)}"
    if "v0" in ret and r["r0"] != s["v0"]:
        return f"result {r['r0']:x} != {s['v0']:x}"
    if "f0" in ret and not R.feq(r["s0"], s["f0"]):
        return f"float result {E.b2f(r['s0'])} != {E.b2f(s['f0'])}"
    init, fin = s["init"], s["final"]
    touched = set(r["pages"]) | {o for o in range(0x100000, R.RAM, PAGE) if init[o:o + PAGE] != fin[o:o + PAGE]}
    for o in sorted(touched):
        if Q.STACK_LO <= o < R.SP:
            continue
        want = fin[o:o + PAGE]
        got = r["pages"].get(o, init[o:o + PAGE])
        if want == got:
            continue
        for k in range(0, PAGE, 4):
            w, g = want[k:k + 4], got[k:k + 4]
            if w != g and o + k not in skip:
                wi, gi = int.from_bytes(w, "little"), int.from_bytes(g, "little")
                if floatish(wi) and floatish(gi) and R.feq(wi, gi):
                    continue
                # 0.0 against -0.0 where the function does float arithmetic: the sign of a zero sum
                # depends on the rounding mode (EE: toward zero). The PS2 check compared the word exactly.
                if fzero and {wi, gi} == {0, 0x80000000}:
                    continue
                # an exact zero against a tiny float: the EE's msub/madd round once (ee.py: the product
                # unrounded), ARM rounds the product first, so `a*b - c*d` of parallel vectors leaves
                # a residue on one side only (func_003F5804's cross product: 0 against -1.2e-9)
                if fzero and (wi & 0x7FFFFFFF == 0 and floatish(gi) or gi & 0x7FFFFFFF == 0 and floatish(wi)) \
                        and R.feq(wi & 0x80000000 if not floatish(wi) else wi, gi & 0x80000000 if not floatish(gi) else gi):
                    continue
                # a stack fill (both checkers' 0xa5) copied out: the code stored a local it
                # never set (func_00345508's w, garbage in the game too); the PS2 check
                # compared that word against the original with the same frame
                if b"\xa5\xa5\xa5\xa5" in (g, w) and init[o + k:o + k + 4] != b"\xa5\xa5\xa5\xa5":
                    continue
                # a pointer to a string literal: the port's own copy of it. Accepted when the
                # original's points at that string in RAM and the function's C++ has the literal
                # (func_0015E520 stores "SHOCK CONE")
                if gi >= 0x60000000 and RAM_LO <= wi < R.RAM and lits:
                    sv = Q.cstr(fin, wi) if wi < len(fin) else None
                    if sv and (sv.decode("latin-1") if isinstance(sv, bytes) else sv) in lits:
                        continue
                if (gi & 0x7F800000) == 0x7F800000 and not (wi & 0x7F800000) == 0x7F800000:
                    return f"EE float semantics (ARM inf/NaN; the EE clamps): memory {o + k:08x}: {g.hex()} != {w.hex()}"
                return f"memory {o + k:08x}: {g.hex()} != {w.hex()}"
    return None


VCALL_RE = re.compile(r"\(\(\s*\w+_V\d+\s*\*\s*\)[^;]*?\)\s*->")


_USED = {}


def result_used(name):
    """Does any C++ caller use `name`'s result (a call that isn't a statement of its own)?
    Declared types say s32 often enough for calls that drop it (func_003C9954)."""
    if not _USED:
        alias = {}
        files = glob.glob(str(ROOT / "src/cod/*.cpp"))
        texts = {f: Path(f).read_text() for f in files}
        for f, tx in texts.items():
            for m in re.finditer(r'\b(\w+)\s*\([^()]*\)\s*__asm__\("(func_[0-9A-F]{8})"\)', tx):
                alias.setdefault(m.group(2), set()).add((f, m.group(1)))
        for fn, al in alias.items():
            used = False
            for f, a in al:
                for c in re.finditer(rf"\b{re.escape(a)}\s*\(", texts[f]):
                    pre = texts[f][texts[f].rfind("\n", 0, c.start()) + 1:c.start()]
                    if pre.strip() and "extern" not in pre and not pre.strip().endswith(("{", "}", ";")):
                        used = True
                        break
                if used:
                    break
            _USED[fn] = used
    return _USED.get(name, True)


def check(name, cpp, need=24):
    """('pass'|'fail'|'unsupported'|'no_build', detail)"""
    Q.KEEP_HEAP_BYTES[0] = True              # heap arguments with their bytes (same_arg's float tolerance)
    try:
        return _check(name, cpp, need)
    finally:
        Q.KEEP_HEAP_BYTES[0] = False


VALIST = {}                                  # callee address -> argument indices declared va_list
OWN_INTS = [8]                               # the checked function's own integer parameters (8: unknown)


def own_int_params(name, cpp):
    """How many integer registers the function itself takes (8 when variadic or not found)"""
    m = re.search(r'\b' + name + r'\s*\(([^)]*)\)\s*\{', cpp)
    if not m or "..." in m[1]:
        return 8
    ps = [p.strip() for p in m[1].split(",") if p.strip() and p.strip() != "void"]
    return min(8, sum(1 for p in ps if not re.match(r"(const\s+)?(f32|float|double)\b(?!\s*\*)", p)))


def valist_args(cpp):
    """The draft's declarations taking a va_list: {address: {argument index}}"""
    out = {}
    for m in re.finditer(r'extern "C"[^;(]*\((.*?)\)\s*__asm__\("func_([0-9A-F]{8})"\)', cpp):
        ps = [p.strip() for p in m[1].split(",")]
        ix = {i for i, p in enumerate(ps) if re.search(r"\bva_list\b", p)}
        if ix:
            out.setdefault(int(m[2], 16), set()).update(ix)
    return out


def _check(name, cpp, need=24):
    VALIST.clear()
    VALIST.update(valist_args(cpp))
    OWN_INTS[0] = own_int_params(name, cpp)
    # a variadic function takes even its named floats in core registers (AAPCS base standard); the
    # harness calls with hard-float registers, so they would arrive as garbage (func_005117B0)
    m = re.search(r'\b' + name + r'\s*\(([^)]*\.\.\.)\s*\)\s*\{', cpp)
    if m and re.search(r"\b(f32|float|double)\b", m[1]):
        return "unsupported", "variadic with float parameters: the harness passes floats in VFP registers"
    own = target_text(name, cpp)
    if re.search(r"\bvirtual\b", re.sub(r"/\*.*?\*/|//[^\n]*", "", portvirt.port(cpp), flags=re.S)) and (VCALL_RE.search(own) or re.search(r"->\s*\w+\s*\(|\bdelete\b", own)):
        # a class with virtuals that tools/portvirt.py can't give its gcc 2.9 layout on ARM
        return "unsupported", "C++ virtual call through a class tools/portvirt.py doesn't convert"
    sts, insns, cover = states(name, need)
    if not sts:
        return "unsupported", "the original finished no state"
    ret = Q.own_returns(name, target_text(name, cpp), insns)
    # declared void and no caller uses a result: what's left in $v0 is incidental (func_003C9804's
    # last unaligned load of its value), not a return value the port must reproduce
    if re.search(rf'^extern "C"\s+void\s+{name}\s*\(', target_text(name, cpp), re.M) and not result_used(name):
        ret = set()
    per_site = site_arities(name, cpp, insns)
    fjunk = float_junk(name, insns)
    fzero = any(re.match(r"(add|sub|mul|neg|div)a?\.s$|m(add|sub)a?\.s$|v(add|sub|mul|madd|msub)", op) for _, op, _ in insns)
    lits = frozenset(re.findall(r'"((?:[^"\\]|\\.)*)"', target_text(name, cpp)))
    base, base_path = base_image()
    with tempfile.TemporaryDirectory() as wd:
        exe, why = build(name, cpp, wd)
        if not exe:
            return "no_build", why
        sp, op = os.path.join(wd, "seeds.bin"), os.path.join(wd, "out.bin")
        lay = arm_layout(name, cpp)
        for s_ in sts:
            s_["layout"] = lay
        write_seeds(sp, sts, base)
        r = subprocess.run(["qemu-arm", exe, str(base_path), sp, op], capture_output=True, text=True, timeout=1800)
        if r.returncode:
            return "no_build", f"harness exit {r.returncode}: {r.stderr[-200:]}"
        res = read_out(op, len(sts))
        regs = call_regs(exe)
        cwords = callee_words(cpp)
    for i, (s, x) in enumerate(zip(sts, res)):
        own = target_text(name, cpp)
        why = compare(s, x, ret, ignored(own), written_regs(insns), pointer_arity(own), per_site, fjunk, lits, fzero, regs, cwords)
        if why:
            return "fail", f"state {i} {s['mode']}: {why}"
    return "pass", f"arm {len(sts)}/{len(sts)} states, cover {cover:.2f}"


if __name__ == "__main__":
    a = sys.argv[1:]
    src = "--src" in a              # the placed body, even when build/repair has a draft (audits)
    a = [x for x in a if x != "--src"]
    if len(a) == 2 and not a[1].startswith("func_"):
        names, path = [a[0]], a[1]
    else:
        names, path = a, None
    for name in names:
        try:
            st, detail = check(name, draft_for(name, path, src))
        except (Exception, SystemExit) as e:   # one function's trouble doesn't stop a batch
            st, detail = "error", f"{type(e).__name__}: {e}"[:200]
        print(name, st, detail, flush=True)
