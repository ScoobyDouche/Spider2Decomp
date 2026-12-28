#!/usr/bin/env python3
"""
Functional-equivalence check of a C++ draft against the game's own code.

The draft is compiled with the EE compiler, loaded at SCRATCH, and run next to
the original function in tools/ee.py from identical random states (the
rc_test.py heap and arguments, one state per seed). Every call out of either
version (jal/jalr/tail jump, or recursion) is intercepted: the callee, its
arguments (up to the prototype's arity; a pointer argument also by the 64
bytes it points at, and a pointer into the stack by those bytes only, since
frame layouts differ) are logged and the call returns the same made-up value
in both runs. The two runs must agree on the call logs, the return value, all
of RAM outside the stack, and the callee-saved registers.

    .venv/bin/python3 tools/eqcheck.py FUNC FILE.cpp [-n SEEDS]
    .venv/bin/python3 tools/eqcheck.py --self-sample N [SEED]   # matched functions vs their own C++
"""
import array
import functools
import gc
import glob
import hashlib
import os
import random
import re
import struct
import sys
import tempfile
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import ee as E
import m2c_batch as M
import rc_test as R

ROOT = A.ROOT
SCRATCH = 0x01A00000
STACK_LO = R.SP - 0x10000                     # the stack window: compared by content only
SAVED_GPR = (16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31)
SAVED_FPR = tuple(range(20, 32))
M32 = 0xFFFFFFFF
STACK_FILL = 0xA5
MAX_CALLS = 2048                               # calls one run may make
SCRIBBLE = 0x400                              # bytes a call may change behind each pointer argument
KEEP_HEAP_BYTES = [False]                     # armcheck: heap arguments carry their bytes
SAVED_MARKS = {0x5EED0000 + r for r in SAVED_GPR} | {E.RETURN_MAGIC}


@dataclass
class Result:
    status: str          # pass | fail | unsupported | no_compile
    detail: str = ""
    cover: float = 0.0
    seeds: int = 0

    def summary(self):
        if self.status == "pass":
            return f"eq {self.seeds}/{self.seeds} seeds, cover {self.cover:.2f}"
        return f"{self.status}: {self.detail}"


_RET = None


def callee_returns():
    """func name -> 'void' | 'float' | 'int' from build/m2c_context.h."""
    global _RET
    if _RET is None:
        _RET = {}
        for m in re.finditer(r"^([\w *]+?)\s*\b(func_[0-9A-F]{8})\(", (ROOT / "build/m2c_context.h").read_text(), re.M):
            t = m.group(1).strip()
            _RET[m.group(2)] = "void" if t == "void" else "float" if t in ("f32", "f64") else "int"
        _RET.update({f: "float" if s.startswith("f32") else "int" for f, (_, s) in R.SOFT_DOUBLE.items()})
    return _RET


FLOAT_TYPES = ("f32", "f64", "float", "double")


def own_returns(name, cpp, insns):
    """What to compare on return: a set of 'v0'/'f0'. The original's visible
    return register counts even if the draft says void (a void draft of a
    value-returning function must not pass)."""
    out = set()
    r = M.returns_value(insns)
    if r == "$2":
        out.add("v0")
    elif r == "$f0":
        out.add("f0")
    m = re.search(rf'^extern "C" ([^\n(]*?)\b{name}(?:__def)?\(', cpp, re.M)
    t = m.group(1).strip() if m else "int"
    if t != "void":
        out.add("f0" if t in FLOAT_TYPES else "v0")
    # a caller that uses the result: the value may come from a delay slot or a
    # tail call, which returns_value doesn't see (func_0034A930 returned its
    # match that way, and its void draft passed)
    for t in caller_return_types().get(name, ()):
        out.add("f0" if t in FLOAT_TYPES else "v0")
    import voidret                             # a result no caller shows (vtable calls only)
    r = voidret.result(name)
    if r:
        out.add("f0" if r[0] == "$f0" else "v0")
    return out


_CALLER_RET = None


def _asm_result_readers():
    """Functions whose result some asm caller reads ($2 after the call, before writing it).
    Reading all ~20,000 asm files takes ~10 s, so the answer is kept in build/ until one changes."""
    import json, os
    files = sorted((ROOT / "asm/nonmatchings").glob("*/*/*.s"))
    key = [len(files), max((os.stat(f).st_mtime_ns for f in files), default=0)]
    cache = ROOT / "build/asm_result_readers.json"
    try:
        c = json.loads(cache.read_text())
        if c["key"] == key:
            return c["names"]
    except (OSError, ValueError, KeyError):
        pass
    out = set()
    for f in files:
        text = f.read_text()
        if "jal " not in text:
            continue
        ins = re.findall(r"^[ \t]*/\*[^*]*\*/[ \t]+(\w[\w.]*)[ \t]*([^\n]*)$", text, re.M)   # [ \t]: a bare nop must not take the next line as operands
        for i, (op, ops) in enumerate(ins):
            if op != "jal":
                continue
            callee = ops.strip()
            for op2, ops2 in ins[i + 2:i + 8]:
                regs = [r.strip() for r in re.split(r",", re.sub(r"\s*#.*", "", ops2))]
                if not regs or not regs[0]:
                    continue
                if op2 in ("jal", "jalr") or re.match(r"^(b|j)", op2):
                    if any(re.search(r"\$2\b", r) for r in regs):
                        out.add(callee)
                    break
                srcs = regs if re.match(r"^(s[bhwdq]|swc1|sdc1|sqc2)$|^(mt|ctc)", op2) else regs[1:]
                if any(re.search(r"\$2\b", r) for r in srcs):
                    out.add(callee)
                    break
                if re.fullmatch(r"\$2", regs[0]):
                    break
    tmp = cache.with_suffix(f".{os.getpid()}")
    tmp.write_text(json.dumps({"key": key, "names": sorted(out)}))
    tmp.replace(cache)
    return sorted(out)


def caller_return_types():
    """func name -> the non-void return types the C++ sources declare it with
    (their extern "C" ... func_X__CALLER(...) prototypes)."""
    global _CALLER_RET
    if _CALLER_RET is None:
        _CALLER_RET = {}
        for f in (ROOT / "src/cod").glob("*.cpp"):
            # prototypes only (ending in ';'), aliased (func_X__CALLER) or plain
            for m in re.finditer(r'^extern "C" ([^\n(]*?)\b(func_[0-9A-F]{8})(?:__[0-9A-F]{8})?\([^;{]*?\)'
                                 r'\s*(?:__asm__\("[^"]*"\))?\s*;', f.read_text(), re.M):
                t = m.group(1).strip()
                # M2C_UNK: m2c's guess for a callee it has no prototype for,
                # no evidence of a result (func_0044B3C8 is void)
                if t not in ("void", "M2C_UNK"):
                    _CALLER_RET.setdefault(m.group(2), set()).add(t)
        for callee in _asm_result_readers():      # asm callers
            _CALLER_RET.setdefault(callee, set()).add("int")
    return _CALLER_RET


def in_ram(v):
    return 0x100000 <= v < R.RAM


def cstr(ram, v):
    """The string at v if it reads as a printable NUL-terminated literal (the
    original's sits in .rodata, a draft's in its own scratch literal pool, so
    pointers to equal strings are told apart only by their text), else None."""
    data = bytes(ram[v:v + 256])
    end = data.find(b"\0")
    if end < 2 or any(not (0x20 <= b < 0x7F or b in (9, 10, 13)) for b in data[:end]):
        return None
    return data[:end]


_STALE = {}
_LEFT = {}


def leftovers():
    """tools/leftovers.json: {function: {call site: [argument indices]}}, read by hand from the assembly:
    registers that hold what the code before a virtual call happened to leave there"""
    if not _LEFT:
        import json
        _LEFT.update({"": {}})
        _LEFT.update({n: {int(s, 16): set(r) for s, r in d.items()}
                      for n, d in json.loads((ROOT / "tools/leftovers.json").read_text()).items()})
    return _LEFT


def stale_arg_regs(name):
    """{call site: argument indices} for `name`'s calls: argument registers
    ($a0-$t3) that on every path to the call last changed at an earlier call,
    so they hold what that callee left (func_0022AC6C's second virtual call
    still has the first one's target in $a1). No compiler passes a value
    there: the two runs' garbage is no argument. A register that may still
    hold the function's own argument, or a value it wrote, stays compared.
    Forward dataflow over the original's control flow, delay slots and
    branch-likely included (a label between two calls no longer hides the
    first call's leftovers: func_00106990)."""
    if name not in _STALE:
        out = {}
        s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
        p = A.parse(s[0]) if s else None
        if p:
            # an argument register past what the function itself reads (tools/arity.py)
            # holds its caller's leftover, not an argument of its own (func_001480B8's $a3)
            # Only when that count is sure: arity.py stops at the first call, and a first call
            # through a pointer (jalr) or to a callee of unknown arity may forward registers
            # the function never reads itself (a thunk's $a1-$a3 into a virtual call).
            own = arity().get(name)
            first = next(((op, a) for _, op, a in p[2] if op in ("jal", "jalr")), None)
            sure = own is not None and (first is None or (first[0] == "jal" and
                    (m := re.search(r"func_[0-9A-F]{8}", " ".join(first[1]))) and m.group(0) in arity()))
            out = _stale_flow(p[2], own[0] if sure else 8)
        _STALE[name] = out
    return _STALE[name]


_BRANCH_RE = re.compile(r"^(b\w*|j)$")


def site_states(insns):
    """{jal/jalr pc: {reg 4..11: frozenset of 'E' (still the function's own incoming
    register), 'W' (it wrote it), 'C' (a callee left it)}} at each call, delay slot
    included (tools/passthrough_fix.py)."""
    return _stale_flow(insns, 8, full=True)


_FNOWRITE = {"swc1", "sdc1", "sqc2", "mfc1", "cfc1", "swl", "swr", "sw", "sd", "sq", "sb", "sh"}


def _stale_flow(insns, own_ints=8, full=False):
    at = {pc: k for k, (pc, _, _) in enumerate(insns)}
    n = len(insns)

    def wrote(k):
        _, op, args = insns[k]
        if args and not M.NOT_DEF.match(op):
            m = re.fullmatch(r"\$(\d+)", args[0])
            if m and 4 <= int(m.group(1)) <= 11:
                return int(m.group(1))
        # float argument registers ($f12-$f19, keys "f12".."f19"): mtc1/ctc1 write their
        # second operand; stores, compares and moves out don't write one
        if args and op not in _FNOWRITE and not op.startswith("c.") and not op.startswith("bc1"):
            reg = args[1] if op in ("mtc1", "ctc1") and len(args) > 1 else args[0]
            m = re.fullmatch(r"\$f(\d+)", reg)
            if m and 12 <= int(m.group(1)) <= 19:
                return f"f{m.group(1)}"
        return None

    def apply(st, k, clobber=False):
        st = dict(st)
        r = wrote(k) if 0 <= k < n else None
        if r is not None:
            st[r] = frozenset("W")
        if clobber:
            for r in list(range(4, 12)) + [f"f{i}" for i in range(12, 20)]:
                st[r] = frozenset("C")
        return st

    def edges(k):
        """(successor, state transform) pairs out of instruction k (not a delay slot)."""
        _, op, args = insns[k]
        if op in ("jal", "jalr"):
            return [(k + 2, lambda st: apply(apply(st, k + 1), -1, clobber=True))]
        if op == "jr":
            return []
        if _BRANCH_RE.match(op) and args and args[-1].startswith(".L"):
            t = at.get(int(args[-1][2:], 16))
            delay = lambda st: apply(st, k + 1)
            succ = []
            if op in ("b", "j"):
                return [(t, delay)] if t is not None else []
            likely = op.endswith("l") and op not in ("bal",)
            if t is not None:
                succ.append((t, delay))
            succ.append((k + 2, (lambda st: st) if likely else delay))
            return succ
        return [(k + 1, lambda st: apply(st, k))]

    entry = {r: frozenset("E" if r - 4 < own_ints else "C") for r in range(4, 12)}
    entry.update({f"f{i}": frozenset("E") for i in range(12, 20)})
    state, work = {0: entry}, [0]
    while work:
        k = work.pop()
        if k >= n:
            continue
        for t, f in edges(k):
            if t is None or t >= n:
                continue
            new = f(state[k])
            old = state.get(t)
            merged = new if old is None else {r: old[r] | new[r] for r in new}
            if merged != old:
                state[t] = merged
                work.append(t)
    out = {}
    for k, (pc, op, _) in enumerate(insns):
        if op in ("jal", "jalr") and k in state and k + 1 < n:
            st = apply(state[k], k + 1)
            if full:
                out[pc] = st
                continue
            # (an indirect call: also one that is the incoming argument on one path and a callee's leftover
            # on another. Garbage on some path is no argument; a forwarded one is saved over the calls and
            # moved back, which is a write. func_003CFB0C)
            idx = {r - 4 for r in range(4, 12) if st[r] == frozenset("C") or op == "jalr" and st[r] == frozenset("EC")}
            if idx:
                out[pc] = idx
    return out


class Run:
    """One execution of one version (original or draft) for one seed."""

    def __init__(self, ram, entry, size, seed, name, funcs=None, consts=None, misalign=False):
        self.cpu = cpu = E.EE(ram)
        self.funcs = funcs or {}                   # the draft's own copies -> game addresses
        self.seed, self.log, self.calls, self.stack_ids = seed, [], 0, {}
        self.entry, self.consts = entry, consts
        # the original's own call sites: argument registers holding a previous
        # callee's leftovers (stale_arg_regs), compared as wildcards
        self.stale = stale_arg_regs(name) if entry == int(name[5:], 16) else {}
        import vslots
        if self.stale is not None and name in leftovers() and entry == int(name[5:], 16):
            self.stale = {**self.stale}
            for site, regs in leftovers()[name].items():
                self.stale[site] = set(self.stale.get(site) or ()) | regs
        self.callsites = []                        # (target, call site) of each call
        self.vbounds = vslots.bounds(name) if entry == int(name[5:], 16) else {}
        self.vobj = vslots.object_regs(name) if entry == int(name[5:], 16) else {}
        self.vgiven = vslots.given(name) if entry == int(name[5:], 16) else {}
        cpu.low_fault = True                       # a null/garbage dereference faults, as on the EE
        self.peer = None                           # the draft's run: the original's, run first
        args, fargs = R.make_state(seed, name)
        if consts and seed % 2 == 0:
            # equality searches (a key compared field by field): plant copies
            # of what the pointer arguments point at around the heap, the same
            # in both runs (the RAM image is shared before the copy)
            rng = random.Random(seed * 1299709 + 5)      # (inside the heap: LIVE)
            for a in args[:4]:
                if R.HEAP <= a < R.HEAP + R.HEAP_LEN:
                    blob = bytes(ram[a:a + 64])
                    for _ in range(8):
                        q = R.HEAP + 16 * rng.randrange(R.HEAP_LEN // 16 - 4)
                        if abs(q - a) >= 64:
                            ram[q:q + 64] = blob
        if consts:
            rng = random.Random(seed * 104729 + 3)
            kinds = [k for k in (R.protos().get(name) or []) if k != "f"]
            # (an `int' in the prototype may really be a pointer: odd seeds
            # pass heap pointers there)
            args = [(rng.choice(consts) if seed % 2 == 0 else R.HEAP + 0x1000 * rng.randrange(1, 48))
                    if i < len(kinds) and kinds[i] == "i" else a
                    for i, a in enumerate(args)]
        if misalign:
            # lwl/lwr code: data at any byte address (a draft's plain lw
            # takes an address error there, as on the EE)
            rng = random.Random(seed * 7919 + 11)
            args = [a + rng.randrange(1, 8) if R.HEAP <= a < R.HEAP + R.HEAP_LEN else a for a in args]
        for i, b in enumerate(fargs):
            cpu.fpr[12 + i] = b
        for r, v in zip(range(4, 12), args):
            cpu.gpr[r] = E.sx32(v)                 # a 32-bit argument arrives sign-extended (func_00456704: -2 == -2 failed)
        for r in SAVED_GPR:
            cpu.gpr[r] = 0x5EED0000 + r
        for r in SAVED_FPR:
            cpu.fpr[r] = E.f2b(float(r) + 0.25)
        cpu.gpr[29] = R.SP
        cpu.clock = R.clock()
        cpu.hw = self.hw = []
        cpu.hw_reads = names_hardware(name)
        if R.MIXED_ARGS[0]:                        # arguments past the registers: pointers too (func_004279C4)
            rng = random.Random(seed * 7349 + 1)
            for i in range(12):
                cpu.wr(R.SP + 8 * i, 8, R.HEAP + 0x1000 * rng.randrange(1, 48) if rng.random() < 0.75 else rng.randrange(6))
        cpu.gpr[31] = E.RETURN_MAGIC
        self.saved = ([cpu.gpr[r] for r in SAVED_GPR], [cpu.fpr[r] for r in SAVED_FPR])
        cpu.vf[0] = [0.0, 0.0, 0.0, 1.0]
        cpu.pc = entry
        cpu.bounds = (entry, entry + size)
        cpu.on_exit = self.on_call
        # a VU0 microprogram call: logged with the VU0 state it starts from
        # (target 0xFC000000|addr, the VI regs as its args, the VF bits as its float args)
        cpu.on_vcallms = lambda c, addr: self.log.append(
            (0xFC000000 | addr, tuple(c.vi), tuple(E.f2b(x) for v in c.vf for x in v)))

    def word(self, rng):
        """A random heap word; on the extra seeds, like mutate(): the
        function's constants and zero mixed in (a null field a callee leaves)."""
        w = R.heap_word(rng.getrandbits(32))
        if self.consts:
            x = rng.random()
            c, z = (0.04, 0.06) if SPARSE[0] else (0.25, 0.35)
            if x < c:
                return rng.choice(self.consts)
            if x < z:
                return 0
        return w

    def arg(self, v):
        v &= M32
        if STACK_LO <= v < R.SP:
            # frame layouts differ: the object by its identity among the stack
            # pointers passed so far and by its bytes up to the first saved
            # register slot (the window is pre-filled, so unset bytes agree)
            if v not in self.stack_ids:
                self.stack_ids[v] = len(self.stack_ids)
            data = bytes(self.cpu.ram[v:v + 64])
            for k in range(0, 64, 4):
                if int.from_bytes(data[k:k + 4], "little") in SAVED_MARKS:
                    data = data[:k]
                    break
            # a stack object holding the address of another (a functor's
            # result pointer, func_003D0B8C): frames place it differently, so
            # any stack address in there compares as one token (identities
            # would depend on what else a draft's frame shows in the window)
            out = bytearray(data)
            for k in range(0, len(data) - 3, 4):
                w = int.from_bytes(data[k:k + 4], "little")
                if STACK_LO <= w < R.SP and w % 4 == 0:
                    out[k:k + 4] = (0x57AC0000).to_bytes(4, "little")
            return ("stack", self.stack_ids[v], bytes(out))
        # (the same window a call may overwrite: a store ahead of the call
        # must be seen by it, else the overwrite would hide a dropped store)
        if R.HEAP <= v < R.HEAP + R.HEAP_LEN:
            blob = bytes(self.cpu.ram[v:v + SCRIBBLE])
            # armcheck keeps the bytes too: its float tolerance needs them (func_002347D0)
            return ("heap", v, hashlib.sha1(blob).hexdigest()) + ((blob,) if KEEP_HEAP_BYTES[0] else ())
        if in_ram(v) and (s := cstr(self.cpu.ram, v)) is not None:
            return ("str", s)
        if in_ram(v) and not (SCRATCH <= v < SCRATCH + 0x100000):
            return ("ptr", hashlib.sha1(self.cpu.ram[v:v + SCRIBBLE]).hexdigest())
        if SCRATCH <= v < SCRATCH + 0x100000:      # the draft's own literal
            return ("ptr", bytes(self.cpu.ram[v:v + 64]))
        return v

    def on_call(self, cpu):
        if self.calls >= MAX_CALLS:
            # a loop over a random count (func_00349920: a u16 from the heap): the
            # logs grew past 8 GB; skipped like a state over the instruction limit
            raise RuntimeError(f"instruction limit hit (call limit {MAX_CALLS})")
        regs0 = [cpu.gpr[4 + i] & M32 for i in range(4)]
        target = cpu.pc & M32
        if target == self.entry:
            target = ORIG_ADDR[0]                  # recursion: same callee in both runs
        target = self.funcs.get(target, target)    # a function compiled along with the draft
        name = f"func_{target:08X}"
        kinds = R.protos().get(name)
        ints = [k for k in kinds if k != "f"] if kinds is not None else ["p"] * 4
        nf = sum(1 for k in kinds if k == "f") if kinds is not None else 0
        if kinds is not None and name in arity():
            # m2c_context can be short of what the callee reads (tools/arity.py):
            # compare every argument register the game's callee reads
            ni_read, nf_read = arity()[name]
            ints += ["p"] * (ni_read - len(ints))
            nf = max(nf, nf_read)
        mx = arity_max().get(name)
        if mx is not None and (mx < 8 or kinds is None):
            # no more than the callee can use at all (tools/arity.py load_max): a guessed prototype, or none
            # (func_0058E6C8, rand(): $a0-$a3 compared), demanded the caller's leftovers in the rest.
            # With no prototype, as many as it can use: a library call of 9 (sceSifCallRpc, func_00599530)
            # was compared on $a0-$a3 only, and func_00576194's dropped end_param went through
            ints = ints[:mx] if kinds is not None else ["p"] * mx
        ra = ((cpu.gpr[31] & M32) - 8) & M32
        # a call of unknown arity (a virtual call) logs $a0-$a3, but the
        # register holding the call's own target (jalr $5) is no argument:
        # a wildcard, so the two runs' unrelated leftovers there don't differ
        # (nor is one the original's log has as a wildcard: not looked at here, or a stack address left
        # in it would number the draft's stack objects differently from then on, func_004898B0)
        px = self.peer.log[self.calls] if self.peer is not None and len(self.peer.log) > self.calls else None
        skip = {i for i, x in enumerate(px[1]) if x == TGT} if px and px[0] == target else ()
        # (left out of self.arg() too: a leftover stack address would number the original's stack objects
        # differently from the draft's, func_0031C420)
        site = set(self.stale.get(((cpu.gpr[31] & M32) - 8) & M32) or ())
        if kinds is None or ra in self.vbounds or ra in self.vobj:
            # a virtual call (also one whose slot a fuzzed state filled with a function that has a
            # prototype, func_002CB038): a register no function in that slot reads (tools/vslots.py), or
            # that only held the object, is a leftover, unless it was plainly set for this call
            site |= (self.vobj.get(ra, set()) | set(range(self.vbounds.get(ra, 4), 4))) - self.vgiven.get(ra, set())
        self.callsites.append((target, ra))
        args = tuple(TGT if i in site or i in skip or (kinds is None or ra in self.vbounds) and (cpu.gpr[4 + i] & M32) == cpu.pc & M32 else self.arg(cpu.gpr[4 + i])
                     for i in range(min(len(ints), 8)))
        # past $a0-$t3 (EABI) the arguments are on the stack, one 8-byte slot
        # each from the caller's $sp (func_0033EE5C passed 0 where the game
        # hands on its own $t2/$t3, and the boot crashed)
        sp = cpu.gpr[29] & M32
        # (past 8 register arguments: as many as the callee reads, whatever its prototype says: func_003FC2C8
        # dropped the 9th and froze the game)
        args += tuple(self.arg(cpu.r32(sp + 8 * i)) for i in range((stack_arity(name) if len(ints) >= 8 else 0) if stack_arity(name) < 99 else max(0, len(ints) - 8)))
        fargs = tuple(cpu.fpr[12 + i] for i in range(nf))
        self.log.append((target, args, fargs))
        self.hw.append(("call", self.calls))
        rng = random.Random(self.seed * 100003 + self.calls)
        # a callee may change what its pointer arguments point at: overwrite
        # SCRIBBLE bytes there alike in both runs, so a draft that reads them on the
        # wrong side of the call sees different data (stack objects are left
        # alone: their places differ between the two frames; so are string
        # literals, which a draft keeps in its own pool)
        for i in range(min(len(ints), 8)):
            v = cpu.gpr[4 + i] & M32
            if args[i] == TGT or (isinstance(args[i], tuple) and args[i][0] == "str"):
                continue
            if self.peer is not None and len(self.peer.log) > self.calls:
                px = self.peer.log[self.calls]     # the original's wildcard: not scribbled there either
                if px[0] == target and i < len(px[1]) and px[1][i] == TGT:
                    continue
            # (nor code and .rodata: a callback passed by address, func_00467560,
            # had its own caller's code scribbled over)
            if (in_ram(v) and not (STACK_LO <= v < R.SP) and not (SCRATCH <= v < SCRATCH + 0x100000) and v % 4 == 0
                    and (v >= WRITABLE[-1][1] or any(lo <= v < hi for lo, hi in WRITABLE))):
                words = [self.word(rng) & M32 for _ in range(SCRIBBLE // 4)]
                buf, o = cpu._loc(v, 4)
                if buf is not None and o + SCRIBBLE <= len(buf):
                    if not any(a <= o and o + SCRIBBLE <= b for a, b in LIVE):
                        cpu.far.update((o >> 16, (o + SCRIBBLE - 1) >> 16))
                    buf[o:o + SCRIBBLE] = struct.pack(f"<{len(words)}I", *words)
                else:                                  # the end of RAM: word by word, as before
                    for k, w in enumerate(words):
                        cpu.w32(v + 4 * k, w)
            elif OUT_PARAMS[0] and STACK_LO <= v < R.SP and v % 4 == 0 and cpu.r32(v) == 0:
                # `T *out = 0; find(&out); out->x`: a local the caller cleared is filled in, and what follows
                # it as far as nothing is set (func_003E635C: a count, then that many pointers)
                orng = random.Random(self.seed * 7907 + self.calls * 8 + i)
                cpu.w32(v, orng.choice((0, 1, 2, 3)) if orng.random() < 0.4 else R.HEAP + 0x1000 * orng.randrange(1, 48))
                for k in range(1, 7):
                    if v + 4 * k >= R.SP or cpu.r32(v + 4 * k) != STACK_FILL * 0x01010101:
                        break
                    cpu.w32(v + 4 * k, R.HEAP + 0x1000 * orng.randrange(1, 48))
        self.calls += 1
        cpu.gpr[2] = R.heap_word(rng.getrandbits(32))
        if self.consts:
            # extra seeds: the function's constants half the time, and a null
            # result often (the `if (p = get())' path random pointers never take)
            x = rng.random()
            z, c = (0.03, 0.15) if SPARSE[0] else (0.25, 0.625)
            if x < z:
                cpu.gpr[2] = 0
            elif x < c:
                cpu.gpr[2] = rng.choice(self.consts)
        if target in NEW and (R.MIXED_ARGS[0] or R.EMPTY_HEAP[0]):
            # operator new never fails in the game: func_004675C4 sets up hundreds of objects in a row
            cpu.gpr[2] = R.HEAP + 0x100 * rng.randrange(1, R.HEAP_LEN // 0x100 - 16)
        force = getattr(self, "force", None)
        if force and self.calls - 1 in force:
            cpu.gpr[2] = force[self.calls - 1]
        cpu.gpr[2] = E.sx32(cpu.gpr[2])            # an int result is sign-extended (EE ABI)
        prov = getattr(self, "prov", None)
        if prov is not None and (cpu.gpr[2] & M32) < 0x80000:
            prov[cpu.gpr[2] & M32] = ("call", self.calls - 1)
        cpu.fpr[0] = E.f2b(rng.choice([0.0, 0.5, 1.0, 2.5, -1.0, 100.0]))
        if getattr(self, "patch", None) is not None:
            import fuzzcov
            fuzzcov.after_call(self, regs0)
        cpu.pc = cpu.gpr[31] & M32


NEW = {0x3C7EA0, 0x3C7EC8, 0x139810}          # operator new, new[], the small-block allocator
OUT_PARAMS = [False]                          # the retries: see on_call (tools/armcheck.py can't replay it)
ORIG_ADDR = [0]
UNALIGNED_RE = re.compile(r"\b(lwl|lwr|ldl|ldr|swl|swr|sdl|sdr)\b")


_POOL, _TEMPLATE = [], []             # [(buffer, written outside LIVE?)], [the image with the ROM in]
# the RAM a state sets up or the code normally writes: data (.data/.sdata/.bss), heap, the draft, stack.
# The rest (code, and zeros) is the same in every image but for the pages a store went to (ee.EE.far)
LIVE = [(0x5D0000, 0x6C0000), (R.HEAP, R.HEAP + R.HEAP_LEN), (SCRATCH, SCRATCH + 0x20000), (STACK_LO, R.SP)]
assert LIVE[1] == (0x1800000, 0x1840000) and LIVE[3] == (0x1EF0000, 0x1F00000)      # as ee.EE.wr has them


def ram_copy(src):
    """A 32 MB RAM image with `src`'s bytes, in a buffer ram_free gave back if there is one: a fresh
    one costs 8,192 page faults, more than the copy itself (2026-12-15: half of a check's time)."""
    if _POOL:
        buf, far = _POOL.pop()
        v = memoryview(src)
        for a, b in LIVE:
            buf[a:b] = v[a:b]
        for p in far:
            buf[p << 16:(p + 1) << 16] = v[p << 16:(p + 1) << 16]
        return buf
    return bytearray(src)


def ram_free(*runs):
    """The RAM of runs that are done with; nothing may look at them afterwards."""
    for r in runs:
        cpu = getattr(r, "cpu", None)
        if cpu is not None and cpu.ram is not None and len(cpu.ram) == R.RAM and len(_POOL) < 6:
            if not any(b is cpu.ram for b, _ in _POOL):
                _POOL.append((cpu.ram, cpu.far))
            cpu.ram = None


def base_ram(seed, image, misalign=False):
    if not _TEMPLATE:
        _TEMPLATE.append(bytearray(R.RAM))
        _TEMPLATE[0][0x100000:0x100000 + len(A.ROM)] = A.ROM
    if len(image) > LIVE[2][1] - SCRATCH:          # a draft with more data than that: from now on more
        LIVE[2] = (SCRATCH, SCRATCH + (len(image) + 0xFFFF & ~0xFFFF))
    ram = ram_copy(_TEMPLATE[0])
    R.xorshift_fill(ram, seed)
    if misalign:                                   # heap pointers to any byte
        rng = random.Random(seed * 6007 + 1)
        for p in range(R.HEAP, R.HEAP + R.HEAP_LEN, 4):
            w = int.from_bytes(ram[p:p + 4], "little")
            if R.HEAP <= w < R.HEAP + R.HEAP_LEN:
                ram[p:p + 4] = (w + rng.randrange(1, 8)).to_bytes(4, "little")
    ram[SCRATCH:SCRATCH + len(image)] = image
    ram[STACK_LO:R.SP] = bytes([STACK_FILL]) * (R.SP - STACK_LO)
    return ram


# Extra seeds past the base ones, run only while coverage falls short: the
# function's own constants (compare immediates, masks, 0/1/-1) mixed into the
# heap, call returns and integer arguments, and the writable globals it
# names (.data/.bss, never .rodata: a draft keeps its own literals) filled
# per seed.  More tests only: a draft can't pass on them that failed before.
WRITABLE = ((0x5DEB80, 0x625980), (0x680600, 0x680600 + 0x39688))
GLOBAL_SPAN = 0x100


def harvest(insns):
    """(constants, global addresses) the original's code names."""
    consts, globs = {0, 1, 2, 0xFFFFFFFF}, set()
    for _, op, args in insns:
        for a in args:
            m = re.search(r"\b[DB]_([0-9A-F]{8})\b", a)
            if m:
                g = int(m.group(1), 16)
                if any(lo <= g < hi for lo, hi in WRITABLE):
                    globs.add(g & ~3)
        if not args:
            continue
        try:
            k = int(args[-1], 0)
        except ValueError:
            continue
        if op in ("andi", "ori", "xori"):
            consts |= {k, k & 0xFFFF}
        elif op in ("slti", "sltiu"):
            consts |= {(k - 1) & M32, k & M32, (k + 1) & M32}
        elif op in ("addiu", "daddiu") and args[1] in ("$0", "$zero"):
            consts |= {k & M32, (k + 1) & M32, (k - 1) & M32}
        elif op == "lui":
            consts.add((k << 16) & M32)
    return sorted(consts), sorted(globs)


def _layout(seed):
    """Where a mutated state puts constants, nulls and STL ranges: the same for every function, so it
    is kept on disk (65,000 random draws per state otherwise). arrays: (word index, pick) of the
    constants, word index of the nulls, (pair index, begin, stride pick, count) of the ranges."""
    f = R._HEAP_CACHE / f"m{int(SPARSE[0])}{seed}.bin"
    try:
        d = f.read_bytes()
        n = struct.unpack_from("<3I", d)
        if len(d) == 12 + 8 * n[0] + 4 * n[1] + 16 * n[2]:
            o = 12
            out = []
            for k, w in zip(n, (2, 1, 4)):
                out.append(array.array("I", d[o:o + 4 * w * k])); o += 4 * w * k
            return out
    except (OSError, struct.error):
        pass
    rng = random.Random(seed * 7919 + 17)
    c, z = (0.04, 0.06) if SPARSE[0] else (0.25, 0.35)
    picks, nulls, ranges = array.array("I"), array.array("I"), array.array("I")
    for i in range(R.HEAP_LEN // 4):
        x = rng.random()
        if x < c:
            picks.extend((i, rng.getrandbits(30)))
        elif x < z:                                 # null pointers / zero fields
            nulls.append(i)
    # STL-style ranges: some aligned word pairs become (begin, begin + k * stride)
    # with a stride the original steps a pointer by, so `for (it = b; it != e;
    # it += stride)` loops end instead of running off through the heap (random
    # pairs almost never do: a vector loop's body stayed uncovered)
    for i in range(0, R.HEAP_LEN // 4 - 2, 2):
        if rng.random() < 0.15:
            ranges.extend((i, R.HEAP + 16 * rng.randrange(R.HEAP_LEN // 16 - 64), rng.getrandbits(30), rng.randrange(0, 5)))
    try:
        import os
        R._HEAP_CACHE.mkdir(parents=True, exist_ok=True)
        tmp = f.with_suffix(f".{os.getpid()}")
        tmp.write_bytes(struct.pack("<3I", len(picks) // 2, len(nulls), len(ranges) // 4)
                        + picks.tobytes() + nulls.tobytes() + ranges.tobytes())
        tmp.replace(f)
    except OSError:
        pass
    return picks, nulls, ranges


def mutate(ram, seed, consts, globs, strides=(4,)):
    heap = array.array("I", ram[R.HEAP:R.HEAP + R.HEAP_LEN])
    picks, nulls, ranges = _layout(seed)
    n, ns = len(consts), len(strides)
    for i, k in zip(picks[::2], picks[1::2]):
        heap[i] = consts[k % n]
    for i in nulls:
        heap[i] = 0
    for i, b, s, k in zip(ranges[::4], ranges[1::4], ranges[2::4], ranges[3::4]):
        heap[i] = b
        heap[i + 1] = b + strides[s % ns] * k
    ram[R.HEAP:R.HEAP + R.HEAP_LEN] = heap.tobytes()
    rng = random.Random(seed * 7919 + 18)
    for g in globs:
        for p in range(g, min(g + GLOBAL_SPAN, R.RAM), 4):
            if not any(lo <= p < hi for lo, hi in WRITABLE):
                break
            v = rng.choice(consts) if rng.random() < 0.5 else R.heap_word(rng.getrandbits(32))
            ram[p:p + 4] = v.to_bytes(4, "little")
        if rng.random() < 0.3 and any(lo <= g < hi - 8 for lo, hi in WRITABLE):      # a vector: begin, end
            b = R.HEAP + 0x1000 * rng.randrange(1, 40)
            ram[g:g + 8] = b.to_bytes(4, "little") + (b + rng.choice(strides) * rng.randrange(4)).to_bytes(4, "little")


TGT = ("target",)       # see on_call
_ARITY = {}


_ARITY_MAX = {}


def arity_max():
    """func name -> the most integer argument registers it can use (tools/arity.py load_max)"""
    if not _ARITY_MAX:
        import arity as _a
        _ARITY_MAX.update(_a.load_max())
        for f, n in unset_somewhere().items():
            if f in _ARITY_MAX:
                _ARITY_MAX[f] = min(_ARITY_MAX[f], n)
    return _ARITY_MAX


def unset_somewhere():
    """{func name: first argument register no argument of it, going by its callers}: past what it surely reads
    itself (tools/arity.py), a register that some direct call in the game leaves as an earlier callee left it, on
    every path, can't be an argument (qsort's fifth: func_003DA044). build/arity_sites.json"""
    import json
    path = ROOT / "build/arity_sites.json"
    if not path.exists() or path.stat().st_mtime < (ROOT / "build/arity_max.json").stat().st_mtime:
        import arity as _a
        out, known = {}, {f[5:]: v for f, v in arity().items()}
        files = {Path(s).stem: s for s in glob.glob(str(ROOT / "asm/nonmatchings/*/*/func_*.s"))}

        @functools.lru_cache(None)
        def reads(f):                              # (a library function: not in build/arity.json)
            return known[f[5:]][0] if f[5:] in known else _a.scan(_a.parse(files[f]), known)[0] if f in files else 8
        for s in sorted(glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s"))):
            p = A.parse(s)
            if not p:
                continue
            to = {pc: m.group(0) for pc, op, args in p[2] if op == "jal"
                  and (m := re.search(r"func_[0-9A-F]{8}", " ".join(args)))}
            for site, regs in (_stale_flow(p[2], 8) if to else {}).items():
                f = to.get(site)
                past = [r for r in regs if f and r >= reads(f)]
                if past:
                    out[f] = min(out.get(f, 8), min(past))
        tmp = path.with_suffix(f".{os.getpid()}")
        tmp.write_text(json.dumps(out))
        tmp.replace(path)
    return json.loads(path.read_text())


def arity():
    """func name -> (int, float) argument registers the game's code reads (build/arity.json)."""
    if not _ARITY:
        import arity as _a
        _ARITY.update(_a.load())
    return _ARITY


_STACK_ARITY = {}
_FRAME_RE = re.compile(r"addiu\s+\$29, \$29, -(0x[0-9A-F]+)")
_SPLOAD_RE = re.compile(r"\b(?:lw|lwu|ld|lh|lhu|lb|lbu|lwc1|lq)\s+\$\w+, (0x[0-9A-F]+)\(\$29\)")


def stack_arity(name):
    """How many 8-byte stack argument slots `name` reads: loads from its own
    $sp at or past its frame size. A prototype can claim more arguments than
    the game passes (func_00106CC4: 9 in m2c_context, the callers write 8).
    No asm to read: trust the prototype."""
    if name not in _STACK_ARITY:
        s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
        if not s:
            _STACK_ARITY[name] = 99
        else:
            text = Path(s[0]).read_text()
            fm = _FRAME_RE.search(text)
            frame = int(fm.group(1), 16) if fm else 0
            offs = [int(o, 16) - frame for o in _SPLOAD_RE.findall(text)]
            n = max((o // 8 + 1 for o in offs if o >= 0), default=0)
            # the address of the incoming stack arguments taken (`addiu $2, $sp, frame`, then loads through
            # it: func_00439C14's 9th)
            lines = text.splitlines()
            for k, l in enumerate(lines):
                m = re.search(rf"addiu\s+(\$\w+), \$29, {fm.group(1) if fm else 'x'}\b", l)
                if not m:
                    continue
                for l2 in lines[k + 1:k + 40]:        # loads through it before it is set again
                    if re.search(rf"\b(?:lw|ld|lwc1)\s+\$\w+, 0x[0-9A-F]+\({re.escape(m.group(1))}\)", l2):
                        n = max(n, 1)
                        break
                    if re.search(rf"^\s*/\*.*\*/\s+\w+\s+{re.escape(m.group(1))},", l2) and "sw" not in l2.split()[4:5]:
                        break
            _STACK_ARITY[name] = n
    return _STACK_ARITY[name]


def near(x, y):
    """Two words equal, or two ordinary floats (1e-9 to 2e9 in size, so never a pointer, a count or
    flags) at most 4 units in the last place apart: the same sum in another order"""
    return x == y or (x >> 31 == y >> 31 and x >> 16 != 0x7000 and 0x30000000 <= x & 0x7FFFFFFF <= 0x7F000000
                      and 0x30000000 <= y & 0x7FFFFFFF <= 0x7F000000 and abs(x - y) <= 4)


def near_bytes(a, b):
    return len(a) == len(b) and all(a[i:i + 4] == b[i:i + 4] or near(int.from_bytes(a[i:i + 4], "little"),
                                                                     int.from_bytes(b[i:i + 4], "little"))
                                    for i in range(0, len(a), 4))


def same_arg(p, q):
    if (p != q and isinstance(p, tuple) and isinstance(q, tuple) and p[:1] == q[:1] == ("stack",) and len(p) == len(q) == 3
            and p[1] == q[1] and len(p[2]) == len(q[2]) and near_bytes(p[2], q[2])):
        return True
    if p == q or p == TGT or q == TGT:
        return True
    # a stack object's bytes end at the first saved-register slot, which sits
    # at a different distance in each frame: compare the part both runs have
    if isinstance(p, tuple) and isinstance(q, tuple) and p[0] == q[0] == "stack" and p[1] == q[1]:
        n = min(len(p[2]), len(q[2]))
        if LOOSE[0]:
            n = next((i for i in range(0, n - 3, 4) if p[2][i:i + 4] == q[2][i:i + 4] == b"\xa5" * 4), n)
        return near_bytes(p[2][:n], q[2][:n])
    return False


# {callee: {argument: bytes}}: stack objects whose size was checked by hand. self.arg() logs 64 bytes, so
# whatever each frame keeps behind a shorter object is compared too.
# func_00439C14 (line of sight): two points. It and the functions it hands them to read x, y, z; the game
# leaves the word behind them unset (func_003B0E2C, whose next local is the facing vector). It writes the
# hit's position and normal through arguments 4 and 5 and a word each through 6 and 7
# func_0044D9C4: a size, the one word it writes there
OBJECT_SIZE = {0x439C14: {0: 12, 1: 12, 4: 12, 5: 12, 6: 4, 7: 4}, 0x44D9C4: {2: 4}}


_REACH = {}
_ASM = {}
_MEMOP = {"lb": 1, "lbu": 1, "sb": 1, "lh": 2, "lhu": 2, "sh": 2, "lw": 4, "lwu": 4, "sw": 4, "lwc1": 4, "swc1": 4,
          "ld": 8, "sd": 8, "lq": 16, "sq": 16, "lqc2": 16, "sqc2": 16,
          "lwl": 1, "lwr": 4, "swl": 1, "swr": 4, "ldl": 1, "ldr": 8, "sdl": 1, "sdr": 8}   # (the halves of an unaligned access)
_CALLEE_LEFT = {f"${r}" for r in [*range(2, 16), 24, 25]}


def arg_reach(name, i, busy=()):
    """How many bytes past its integer argument i (a pointer) `name` can touch, itself or through the
    functions it hands the pointer to; None when its code does not prove a limit: the pointer is
    stored, indexed, compared as a value, returned, passed to a virtual call or a tail call, or one
    of those functions recurses. Forward dataflow of {register: offsets from the pointer}."""
    key = (name, i)
    if key in _REACH:
        return _REACH[key]
    if key in busy or len(busy) > 6 or i > 7:
        return None
    if not _ASM:
        _ASM.update({Path(f).stem: f for f in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s"))})
    p = A.parse(_ASM[name]) if name in _ASM else None
    back = []                                      # returned: no more reading by `name`, but by one that called it
    n = _arg_reach(p[2], i, (*busy, key), back) if p else None
    if busy and back:
        return None
    if not back:
        _REACH[key] = n
    return n


def _arg_reach(insns, i, busy, back):
    at = {pc: k for k, (pc, _, _) in enumerate(insns)}
    top = 0

    class Unknown(Exception):
        pass

    def step(st, k):
        nonlocal top
        _, op, args = insns[k]
        if op in ("nop", "sync.p", "sync.l"):
            return st
        used = [r for a in args for r in re.findall(r"\$\w+", a) if r in st]
        dst = args[0] if args else None
        mem = re.fullmatch(r"(-?(?:0x)?[0-9A-Fa-f]+)\((\$\w+)\)", args[-1]) if args else None
        new = None
        if mem and op in _MEMOP:
            if op.startswith("s") and dst in st:
                raise Unknown                       # the pointer itself is stored
            for o in st.get(mem.group(2), ()):
                o += int(mem.group(1), 0)
                if o < 0:
                    raise Unknown
                if not op.startswith("s"):         # (bytes it only writes can't matter to it: func_00449214's result)
                    top = max(top, o + _MEMOP[op])
            if op.startswith("s"):
                return st
        elif used:
            if op in ("daddu", "addu", "or") and args[2] == "$0" and args[1] in st:
                new = st[args[1]]
            elif op in ("daddiu", "addiu") and re.fullmatch(r"-?(0x)?[0-9A-Fa-f]+", args[2]) and args[1] in st:
                new = frozenset(o + int(args[2], 0) for o in st[args[1]])
                if len(new) > 8 or max(new) > 4096:
                    raise Unknown                   # a pointer that walks
            elif not (used == [dst] and dst not in args[1:] and not M.NOT_DEF.match(op)
                      and not any(dst in re.findall(r"\$\w+", a) for a in args[1:])):
                raise Unknown
        if dst and dst.startswith("$") and not M.NOT_DEF.match(op):
            st = {r: v for r, v in st.items() if r != dst}
            if new:
                st[dst] = new
        return st

    def call(st, op, args):
        nonlocal top
        given = {r - 4: st[f"${r}"] for r in range(4, 12) if f"${r}" in st}
        if given:
            m = re.search(r"func_[0-9A-F]{8}", " ".join(args)) if op == "jal" else None
            most = arity_max().get(m.group(0)) if m else None
            if most is None:
                raise Unknown
            for j, offs in given.items():
                if j < most:
                    n = arg_reach(m.group(0), j, busy)
                    if n is None or min(offs) < 0:
                        raise Unknown
                    top = max(top, max(offs) + n)
        return {r: v for r, v in st.items() if r not in _CALLEE_LEFT}

    state, work = {0: {f"${4 + i}": frozenset((0,))}}, [0]
    try:
        while work:
            k = work.pop()
            st, (_, op, args) = state[k], insns[k]
            if op in ("jal", "jalr"):
                if any(r in st for a in args for r in re.findall(r"\$\w+", a)):
                    raise Unknown
                out = [(k + 2, call(step(st, k + 1), op, args))]
            elif op == "jr":
                if args != ["$31"]:
                    raise Unknown                   # a jump table, a tail call
                if "$2" in step(st, k + 1):
                    back.append(k)
                out = []
            elif _BRANCH_RE.match(op) or op.startswith("bc1"):
                t = at.get(int(args[-1][2:], 16)) if args and args[-1].startswith(".L") else None
                if t is None:
                    raise Unknown
                d = step(st, k + 1)
                out = [(t, d)] if op in ("b", "j") else [(t, d), (k + 2, st if op.endswith("l") else d)]
            else:
                out = [(k + 1, step(st, k))]
            for t, new in out:
                if t >= len(insns):
                    raise Unknown
                old = state.get(t)
                merged = new if old is None else {r: old.get(r, frozenset()) | new.get(r, frozenset()) for r in {*old, *new}}
                if merged != old:
                    if any(len(v) > 8 for v in merged.values()):
                        raise Unknown
                    state[t] = merged
                    work.append(t)
    except (Unknown, IndexError, ValueError):
        return None
    return top


LOOSE = [False]     # a second look at a function that failed over a stack object no size is known for: only up to
                    # the first word neither frame ever wrote. Weaker (a field behind a gap isn't compared): say so


def sized(target, k, v):
    if not (isinstance(v, tuple) and v[0] == "stack"):
        return v
    n = OBJECT_SIZE.get(target, {}).get(k)
    if n is None:
        n = arg_reach(f"func_{target:08X}", k)
    return v if n is None else (*v[:2], v[2][:n])


def same_call(x, y):
    if x == y:
        return True
    return (x[0] == y[0] and x[2] == y[2] and len(x[1]) == len(y[1])
            and all(same_arg(sized(x[0], k, p), sized(x[0], k, q)) for k, (p, q) in enumerate(zip(x[1], y[1]))))


def compare(a, b, ret):
    if len(a.log) != len(b.log) or not all(same_call(x, y) for x, y in zip(a.log, b.log)):
        for i, (x, y) in enumerate(zip(a.log, b.log)):
            if not same_call(x, y):
                # name what differs first: the target, the arity, an argument
                if x[0] != y[0]:
                    what = "target"
                elif len(x[1]) != len(y[1]):
                    what = f"{len(x[1])} args != {len(y[1])}"
                elif x[2] != y[2]:
                    what = "float args"
                else:
                    k = next(k for k, (p, q) in enumerate(zip(x[1], y[1])) if not same_arg(sized(x[0], k, p), sized(x[0], k, q)))
                    what = f"arg {k} {str(x[1][k])[:60]} != {str(y[1][k])[:60]}"
                return f"call {i}: {what}; {x[0]:08x} {x[1:]} != {y[0]:08x} {y[1:]}"[:400]
        return f"{len(a.log)} calls != {len(b.log)} calls"
    # the hardware: every register written and read, and every sync, in the original's order
    # (func_0050BEDC started a DMA transfer before it had set the address: the compiler moved plain stores)
    # A function that names no hardware address reaches one only through a garbage pointer of the test
    # state (a flag word such as 0x10000000): then that is memory, and only what was written counts, not
    # the order (func_0050D414, func_00572844 store a packet's words in another order)
    named = getattr(a.cpu, "hw_reads", True)
    if (a.hw != b.hw) if named else (sorted(map(repr, a.hw)) != sorted(map(repr, b.hw))):
        k = next((i for i, (x, y) in enumerate(zip(a.hw, b.hw)) if x != y), min(len(a.hw), len(b.hw)))
        sh = lambda h: " ".join(x if isinstance(x, str) else f"{x:x}" for x in h[k]) if k < len(h) else "nothing"
        return f"hardware access {k}: {sh(a.hw)} != {sh(b.hw)}"
    ca, cb = a.cpu, b.cpu
    va, vb = ca.gpr[2] & M32, cb.gpr[2] & M32
    if "v0" in ret and va != vb and not (in_ram(va) and in_ram(vb)
                                          and cstr(ca.ram, va) is not None and cstr(ca.ram, va) == cstr(cb.ram, vb)):
        return f"v0 {ca.gpr[2] & M32:x} != {cb.gpr[2] & M32:x}"
    if "f0" in ret and not R.feq(ca.fpr[0], cb.fpr[0]):
        return f"f0 {E.b2f(ca.fpr[0])} != {E.b2f(cb.fpr[0])}"
    for i, r in enumerate(SAVED_GPR):
        # (not where the original smashed its own frame and lost the register too: func_00457EC4)
        if r != 31 and cb.gpr[r] != b.saved[0][i] and ca.gpr[r] == a.saved[0][i]:
            return f"callee-saved r{r} not restored"
    for i, r in enumerate(SAVED_FPR):
        if cb.fpr[r] != b.saved[1][i] and ca.fpr[r] == a.saved[1][i]:
            return f"callee-saved f{r} not restored"
    ra, rb = ca.ram, cb.ram
    ra[STACK_LO:R.SP] = rb[STACK_LO:R.SP]          # (not compared; both runs are over)
    if any(ra[lo:hi] != rb[lo:hi] for lo, hi in LIVE + [(p << 16, (p + 1) << 16) for p in ca.far | cb.far]):
        for lo, hi in LIVE + [(p << 16, (p + 1) << 16) for p in ca.far | cb.far]:
            if ra[lo:hi] != rb[lo:hi]:
                for i in range(lo, hi, 4):
                    x, y = ra[i:i + 4], rb[i:i + 4]
                    if x != y and not near(int.from_bytes(x, "little"), int.from_bytes(y, "little")):
                        return f"memory {i:08x}: {x.hex()} != {y.hex()}"
    return None


FUZZ_GOAL, FUZZ_SECONDS = 0.97, float(__import__("os").environ.get("SM2_FUZZ_S", 20))
SPARSE = [False]
REPAIR = [False]
LAST_TRACE = [None]       # run_orig: repair the original's near-null faults (check()'s last low-cover retry)


def run_orig(build, ram, limit):
    """build(ram) -> (orig, draft), ready to run; run the original.

    With REPAIR set, a fault on a near-null address is traced to the small value it
    came from (a heap/global word or a stub's return), that source becomes a heap
    pointer, and the seed runs again from the patched state, in both runs alike.
    Long chains of unchecked dereferences (func_0010AC40) then get past the random
    words that end nearly every state. Returns (orig, draft); raises as run() does."""
    if not REPAIR[0]:
        orig, draft = build(ram)
        orig.cpu.run(limit)
        return orig, draft
    ram0, force, orig, draft, patched = ram_copy(ram), {}, None, None, set()
    try:
        rng = random.Random(hashlib.sha1(bytes(ram0[R.HEAP:R.HEAP + 64])).digest()[0])
        for attempt in range(12):
            ram_free(orig, draft)
            orig, draft = build(ram_copy(ram0))
            orig.force = draft.force = force
            orig.prov = prov = {}
            rd0 = orig.cpu.rd

            def rd(a, n, rd0=rd0, prov=prov):
                v = rd0(a, n)
                if n == 4 and v < 0x80000 and (a & 0x1FFFFFFF) >= 0x580000:
                    prov[v] = ("mem", a & 0x1FFFFFFF)
                return v
            orig.cpu.rd = rd
            try:
                orig.cpu.run(limit)
                del orig.cpu.rd
                return orig, draft
            except E.MemoryFault as e:
                m = re.fullmatch(r"access to ([0-9a-f]{8})", str(e))
                near = [v for v in prov if m and v <= int(m.group(1), 16) < v + 0x10000]
                if not near or attempt == 11:
                    raise
                kind, where = prov[max(near)]
                ptr = (R.HEAP + 0x1000 * (1 + rng.randrange(R.TIGHT_NODES)) if R.TIGHT_HEAP[0]
                       else R.HEAP + rng.randrange(R.HEAP_LEN // 16) * 16)
                if kind == "call":
                    force[where] = ptr
                elif where + 4 <= len(ram0):
                    ram0[where:where + 4] = ptr.to_bytes(4, "little")
                    patched.add(where)
                else:
                    raise       # mutated states with few constants / nulls (check()'s last low-cover retry)
    finally:                                       # neither is a run's RAM: back to the pool, clean
        for b in (ram, ram0):
            if len(_POOL) < 6 and not any(x is b for x, _ in _POOL):
                _POOL.append((b, {p >> 16 for p in patched}))


@functools.lru_cache(None)
def names_hardware(name):
    """The original's code names a hardware address: then its register reads are compared too, not only the
    writes (elsewhere a read there is a garbage pointer of the test state)"""
    import glob as _g
    # the upper half loaded must be used as an address (`lw $x, 0x30($r)`, `addiu $y, $r, ...`), not as a
    # flag mask (`and $x, $y, $r` with 0x10000000: func_00132340)
    for f in _g.glob(str(Path(__file__).resolve().parents[1] / f"asm/nonmatchings/cod/*/{name}.s")):
        lines = [l.split("*/")[-1].strip() for l in Path(f).read_text().splitlines()]
        for i, l in enumerate(lines):
            m = re.match(r"lui\s+(\$\w+), \(?0x(?:1[0-2]|B[0-2])00", l)
            if m and any(re.search(r"\(" + re.escape(m[1]) + r"\)|^(?:addiu|ori|daddu|addu|daddiu)\s+\$\w+, "
                                   + re.escape(m[1]) + r"\b", x) for x in lines[i + 1:i + 24]):
                return True
    return False


def reads_count(name):
    """The original reads COP0 Count (mfc0 $x, $9), the cycle timer. Read as 0, time never passed and a
    draft that dropped a timeout looked equivalent (2026-12-14: func_005176C8 hung the game); now the
    n-th read of both runs gets the same growing value (rc_test.clock)."""
    import glob as _g
    for f in _g.glob(str(Path(__file__).resolve().parents[1] / f"asm/nonmatchings/cod/*/{name}.s")):
        if re.search(r"\bmfc0\s+\$\w+,\s*\$9\b", Path(f).read_text()):
            return True
    return False


def preload():
    """Fill the per-process tables; call before forking workers, which then share them."""
    caller_return_types(), callee_returns(), arity(), arity_max(), R.protos()


RECIPES, RECIPES_FOR = [], [None]              # how to build the agreeing states that ran new code, for
SAMPLES = 48                                   # tools/armcheck.py; and some of the varied values


def recipe(**k):
    """Remember a state both runs agreed on: the flags it was made under and what makes it."""
    if k.get("sample") and sum(1 for r in RECIPES if r.get("sample")) >= SAMPLES:
        return
    RECIPES.append(dict(k, flags=tuple(f[0] for f in state_flags())))


def hints(name):
    """States worked out by hand for lines no search reaches: tools/states/NAME.json, a list of
    {"arg": {i: v}, "farg": {i: v}, "mem": [[calls returned, address, bytes, v]], "call": {k: v},
    "fcall": {k: v}, "stk": [[call, argument, offset, bytes, v]]} (the patches of tools/fuzzcov.py)"""
    import json
    p = ROOT / f"tools/states/{name}.json"
    out = []
    for h in json.loads(p.read_text()) if p.exists() else ():
        d = {(k, int(i)): int(v) & M32 for k in ("arg", "farg", "call", "fcall") for i, v in h.get(k, {}).items()}
        d.update({("mem", k, a, n): v & (1 << 8 * n) - 1 for k, a, n, v in h.get("mem", ())})
        d.update({("stk", k, i, o, n): v & (1 << 8 * n) - 1 for k, i, o, n, v in h.get("stk", ())})
        out.append(d)
    return out


def state_flags():
    return (R.POINTER_ARGS, R.POINTER_HEAP, R.TIGHT_HEAP, R.MIXED_ARGS, R.EMPTY_HEAP, R.NULL_ARGS, REPAIR, SPARSE, OUT_PARAMS)


PASSED, PASSED_WORDS = [], [1]                 # the lines each passing mode ran (check)


def check(name, cpp, seeds=64, limit=2_000_000, extra=256, want=0.75):
    """_check_modes with the garbage collector kept on the runs: a Run and its EE point at each
    other, so every state left two 32 MB RAM images behind until a collection happened to come
    (553 functions ran into the workers' 3 GB cap, 2026-12-15). Frozen, the tables loaded so far
    are not rescanned, and a collection per state (see _check) costs next to nothing."""
    gc.collect()
    gc.freeze()
    PASSED.clear()
    RECIPES.clear()
    RECIPES_FOR[0] = name
    try:
        r = _check_modes(name, cpp, seeds, limit, extra, want)
        if r.status == "pass":
            # each mode reaches other lines (func_001E63E8: 0.19, 0.28 and 0.47): all that a passing
            # mode's states ran was compared
            r.cover = max(r.cover, len(set().union(*PASSED)) / PASSED_WORDS[0])
            LAST_TRACE[0] = set().union(*PASSED)
        return r
    finally:
        gc.unfreeze()


def _check_modes(name, cpp, seeds, limit, extra, want):
    r = _check(name, cpp, seeds, limit, extra, want)
    # the retries: a state that runs this long there is a list walk that
    # never gets back to its head (each such seed took seconds at the full limit)
    limit = min(limit, 200_000)
    if r.status == "unsupported" and "seeds skipped" in r.detail:
        # the original can't run from these states: often an argument the
        # prototype calls an integer is a pointer (func_003D6D94's `int
        # param_1`), so the small integers fault. Try again with pointers.
        R.POINTER_ARGS[0] = True
        try:
            r2 = _check(name, cpp, seeds, limit, extra, want)
        finally:
            R.POINTER_ARGS[0] = False
        if r2.status != "unsupported":
            return r2
        # still faulting: long pointer chains through the random heap (half
        # its words are no pointers). Again with a heap of 7/8 pointers
        # (rc_test.POINTER_HEAP): more states to test, none fewer.
        R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = True
        try:
            r3 = _check(name, cpp, seeds, limit, extra, want)
        finally:
            R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = False
        if r3.status != "unsupported":
            return r3
        # a null global the original walks (an unconstructed list head in the
        # image: func_003137A8): trace each near-null fault to the word it came
        # from and make that a heap pointer, in both runs alike
        R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = REPAIR[0] = True
        try:
            r4 = _check(name, cpp, seeds, limit, extra, want)
        finally:
            R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = REPAIR[0] = False
        if r4.status != "unsupported":
            return r4
        # a walk of a circular list: the heap's pointers to a few nodes only
        R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = REPAIR[0] = R.TIGHT_HEAP[0] = True
        try:
            r5 = _check(name, cpp, seeds, min(limit, 50_000), extra, want)
        finally:
            R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = REPAIR[0] = R.TIGHT_HEAP[0] = False
        if r5.status != "unsupported":
            return r5
        # an index or a count among the pointers (func_0032AAE0), pointers on the stack (func_004279C4)
        for more in ((), (R.POINTER_HEAP,), (R.POINTER_HEAP, REPAIR), (R.POINTER_HEAP, REPAIR, R.TIGHT_HEAP), (R.EMPTY_HEAP, REPAIR)):
            for f in (R.MIXED_ARGS, OUT_PARAMS, *more):
                f[0] = True
            try:
                r6 = _check(name, cpp, seeds, min(limit, 50_000), extra, want)
            finally:
                for f in (R.MIXED_ARGS, OUT_PARAMS, *more):
                    f[0] = False
            if r6.status != "unsupported":
                return r6
    elif r.status == "pass" and r.cover < want:
        # short of coverage: the same pointer-heavy states reach past the null
        # checks random words stop at. A difference they show is a real one.
        R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = True
        try:
            r3 = _check(name, cpp, seeds, limit, extra, want)
        finally:
            R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = False
        if r3.status == "fail":
            return r3
        if r3.status == "pass" and r3.cover > r.cover:
            r = r3
        if r.cover < want:
            # still short: long chains of unchecked calls (func_0010AC40: a dozen
            # vcalls, each result dereferenced) die at the 1-in-4 nulls and constants
            # the mutated states put everywhere. Once more with those rare.
            R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = SPARSE[0] = REPAIR[0] = R.NULL_ARGS[0] = True
            try:
                r4 = _check(name, cpp, seeds, limit, extra, want)
            finally:
                R.POINTER_ARGS[0] = R.POINTER_HEAP[0] = SPARSE[0] = REPAIR[0] = R.NULL_ARGS[0] = False
            if r4.status == "fail":
                return r4
            if r4.status == "pass" and r4.cover > r.cover:
                r = r4
        if len(set().union(*PASSED)) / PASSED_WORDS[0] < want:
            for modes in ((R.MIXED_ARGS, R.POINTER_HEAP, REPAIR, OUT_PARAMS), (R.EMPTY_HEAP, R.POINTER_ARGS, REPAIR, OUT_PARAMS)):
                for f in modes:
                    f[0] = True
                try:
                    r5 = _check(name, cpp, seeds, limit, extra, want)
                finally:
                    for f in modes:
                        f[0] = False
                if r5.status == "fail":
                    return r5
                if r5.status == "pass" and r5.cover > r.cover:
                    r = r5
                if len(set().union(*PASSED)) / PASSED_WORDS[0] >= want:
                    break
    return r


def _check(name, cpp, seeds=64, limit=2_000_000, extra=256, want=0.75):
    path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
    p = A.parse(path)
    if not p:
        return Result("unsupported", "asm not parsed")
    _, size, insns, _ = p
    unaligned = bool(UNALIGNED_RE.search(Path(path).read_text()))
    addr = int(name[5:], 16)
    ORIG_ADDR[0] = addr
    with tempfile.TemporaryDirectory() as wd:
        image = A.compile_image(cpp if cpp.lstrip().startswith("#include") else M.PRELUDE + cpp, wd, SCRATCH)
        sym = A.image_symbol(wd, name) if image else None
        funcs = A.image_functions(wd) if image else {}
    if not image or not sym:
        return Result("no_compile", "draft doesn't compile" if not image else f"no symbol {name}")
    entry, text = sym
    ret = own_returns(name, cpp, insns)
    trace, ran, first_skip = set(), 0, None
    need = min(16, seeds)                          # states the original must finish
    last = seeds
    orig = draft = None
    runs, novel = [], []                           # novel: the seeds that reached new code (mutated ones negative)
    for seed in range(1, 4 * seeds + 1):
        # past the usual seeds only while too few states finished (the original
        # skips many of them: garbage pointers, endless loops)
        if seed > seeds and ran >= need:
            break
        last = seed
        ram_free(*runs)                            # the last state's RAM images (faulted ones too)
        runs.clear()
        orig = draft = ram = None
        gc.collect()
        # lwl/lwr code: every 4th state with misaligned argument pointers,
        # every 4th with misaligned pointers in the heap
        ram = base_ram(seed, image, misalign=unaligned and seed % 4 == 3)
        def build(ram, seed=seed):
            orig = Run(ram_copy(ram), addr, size, seed, name, misalign=unaligned and seed % 4 == 1)
            draft = Run(ram, entry, text, seed, name, funcs, misalign=unaligned and seed % 4 == 1)
            draft.peer = orig
            runs.extend((orig, draft))
            orig.cpu.trace = set()                 # merged only once the seed passes
            return orig, draft
        try:
            orig, draft = run_orig(build, ram, limit)
            seed_trace = orig.cpu.trace
        except RuntimeError as e:
            # the original itself never returns from this random state (a
            # cyclic list in the random heap, a huge count) or dereferences
            # garbage there: skip the state
            # (a BREAK too: a divide by zero trap, func_00403D28 with n = 0)
            if ("instruction limit" not in str(e) and not str(e).startswith("BREAK")
                    and not isinstance(e, E.MemoryFault)):
                return Result("unsupported", f"seed {seed}: {type(e).__name__}: {e}"[:200], seeds=ran)
            first_skip = first_skip or f"seed {seed}: original: {e}"
            continue
        except Exception as e:                     # interpreter gap, bad access
            return Result("unsupported", f"seed {seed}: {type(e).__name__}: {e}"[:200], seeds=ran)
        try:
            draft.cpu.run(limit)
        except E.MemoryFault as e:                 # the original didn't
            return Result("fail", f"seed {seed}: draft {e}", seeds=ran)
        except RuntimeError as e:
            if str(e).startswith("BREAK"):         # a trap the original didn't take
                return Result("fail", f"seed {seed}: draft {e}", seeds=ran)
            return Result("unsupported", f"seed {seed}: {type(e).__name__}: {e}"[:200], seeds=ran)
        except Exception as e:
            return Result("unsupported", f"seed {seed}: {type(e).__name__}: {e}"[:200], seeds=ran)
        why = compare(orig, draft, ret)
        if why:
            return Result("fail", f"seed {seed}: {why}", seeds=ran)
        ran += 1
        if seed_trace - trace:
            novel.append(seed)
            recipe(seed=seed, limit=limit, repair=True, mis_ram=unaligned and seed % 4 == 3, mis_arg=unaligned and seed % 4 == 1)
        trace |= seed_trace
    def cov():
        return len({pc for pc in trace if addr <= pc < addr + size}) / (size // 4)
    cover, stale = cov(), 0
    # too few states the original finishes: the extra ones fill the globals it
    # names, which the base states leave as the game's image has them (a null
    # object pointer: func_00487930, func_004896DC skipped every base state)
    more = cover < 1.0 or ran < need
    consts, globs = harvest(insns) if more and extra else ([], [])
    # pointer strides: `addiu $r, $r, K` steps the original takes
    strides = sorted({int(a[2], 0) for _, op, a in insns
                      if op == "addiu" and len(a) == 3 and a[0] == a[1] and a[0] not in ("$29", "$sp")
                      and re.fullmatch(r"0x[0-9A-F]+|\d+", a[2]) and 4 <= int(a[2], 0) <= 0x100
                      and int(a[2], 0) % 4 == 0}) or [4]
    for seed in range(last + 1, last + 1 + (extra if more else 0)):
        ram_free(*runs)
        runs.clear()
        orig = draft = ram = None
        gc.collect()
        ram = base_ram(seed, image)
        mutate(ram, seed, consts, globs, strides)
        def build(ram, seed=seed):
            orig = Run(ram_copy(ram), addr, size, seed, name, consts=consts)
            draft = Run(ram, entry, text, seed, name, funcs, consts=consts)
            draft.peer = orig
            runs.extend((orig, draft))
            orig.cpu.trace = set()                 # merged only once the seed passes
            return orig, draft
        before = len(trace)
        try:
            orig, draft = run_orig(build, ram, limit)
            seed_trace = orig.cpu.trace
        except Exception:                          # a state the original can't run: skip it
            continue
        try:
            draft.cpu.run(limit)
        except Exception as e:
            return Result("fail", f"seed {seed} (mutated): draft {type(e).__name__}: {e}"[:200], seeds=ran)
        why = compare(orig, draft, ret)
        if why:
            return Result("fail", f"seed {seed} (mutated): {why}", seeds=ran)
        ran += 1
        if seed_trace - trace:
            novel.append(-seed)
            recipe(seed=-seed, limit=limit, repair=True, strides=strides, consts=consts)
        trace |= seed_trace
        stale = 0 if len(trace) > before else stale + 1
        cover = cov()
        if ran >= need and (cover >= 1.0 or stale >= 64):
            break
    if ran and extra:
        # branches no random state takes: change what they read (tools/fuzzcov.py)
        import fuzzcov
        ram_free(*runs)
        runs.clear()
        orig = draft = ram = None
        consts = consts or harvest(insns)[0]
        bases = {}

        def make(s, is_draft):
            if s not in bases:
                if len(bases) >= 3:
                    _POOL.append((bases.pop(next(iter(bases))), set()))
                b = base_ram(abs(s), image)
                if s < 0:
                    mutate(b, -s, consts, globs, strides)
                bases[s] = b
            return Run(ram_copy(bases[s]), *((entry, text) if is_draft else (addr, size)), abs(s), name,
                       funcs if is_draft else None, consts=consts if s < 0 else None)
        make.ret = ret
        make.keep = lambda s, patch, sample=False: recipe(seed=s, limit=limit, patch=dict(patch), sample=sample,
                                                          strides=strides, consts=consts)
        # the addresses its code names too: `obj->type == &D_005DF688` (func_0012C8F4)
        named = sorted({int(x, 16) for _, _, args in insns for y in args
                        for x in re.findall(r"\b(?:D|B|func)_([0-9A-F]{8})\b", y)})
        why, more_ran = fuzzcov.explore(sys.modules[__name__], make, 
                                        novel[-24:] + [1, 2, 3, -301, -302, -303], insns,
                                        lambda pc: addr <= pc < addr + size, trace, consts + named, FUZZ_GOAL,
                                        min(limit, 100_000), FUZZ_SECONDS, hints=hints(name))
        for b in bases.values():
            if len(_POOL) < 6:
                _POOL.append((b, set()))
        ran += more_ran
        cover = cov()
        if why:
            return Result("fail", why, seeds=ran)
    if ran < need:                                 # still too few states the original finishes
        return Result("unsupported", f"{last - ran} of {last} seeds skipped; {first_skip}"[:200], seeds=ran)
    LAST_TRACE[0] = trace                          # for diagnosis: what the passing states ran
    PASSED.append({pc for pc in trace if addr <= pc < addr + size})
    PASSED_WORDS[0] = size // 4
    return Result("pass", cover=cover, seeds=ran)


def _self_one(row):
    name, unit = row
    try:
        return name, check(name, (ROOT / f"src/cod/{unit}.cpp").read_text(), seeds=8)
    except Exception as e:
        return name, Result("unsupported", f"{type(e).__name__}: {e}")


def self_sample(n, seed=1):
    """Matched functions against their own C++ (the whole file compiled, the
    function run from its symbol): anything but pass is a checker problem
    (or an interpreter gap)."""
    rows = []
    for s in sorted(glob.glob(str(ROOT / "src/cod/*.cpp"))):
        for m in re.finditer(r'^extern "C" [^\n;]*\b(func_([0-9A-F]{8}))\([^)]*\)\s*\{', Path(s).read_text(), re.M):
            if int(m.group(2), 16) < A.GAME_END and glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{m.group(1)}.s")):
                rows.append((m.group(1), Path(s).stem))
    random.Random(seed).shuffle(rows)
    from collections import Counter
    from multiprocessing import Pool
    c = Counter()
    with Pool(M.JOBS) as pool:
        for name, r in pool.imap_unordered(_self_one, rows[:n]):
            c[r.status] += 1
            if r.status != "pass":
                print(name, r.summary(), flush=True)
    print(dict(c))


if __name__ == "__main__":
    if sys.argv[1] == "--self-sample":
        self_sample(int(sys.argv[2]), int(sys.argv[3]) if len(sys.argv) > 3 else 1)
    else:
        n = int(sys.argv[sys.argv.index("-n") + 1]) if "-n" in sys.argv else 64
        print(check(sys.argv[1], Path(sys.argv[2]).read_text(), seeds=n).summary())
