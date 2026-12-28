"""Coverage-guided states for tools/eqcheck.py.

Random heaps rarely satisfy `if (obj->kind == 7 && (flags & 0x40))`, so a correct draft stopped at
"all seeds agree, 47% of the code ran" (a third of all drafts, 2026-12-15). Here the original is run
with its reads recorded; for a branch with a side that never ran, one of the values read just before
it (memory, a callee's result or what it left in a stack object, an argument) is changed, and the
state is kept if it reaches new code. Each state that does, and that the original finishes, is run
by the draft too and compared like any other: this only adds tests.

A patch is {key: value}, the same in both runs:
  ("mem", k, addr, n)    n bytes at addr, once k calls have returned (a callee overwrites what its
                         pointer arguments reach, so a later read needs a later patch)
  ("stk", k, i, off, n)  n bytes at off in the stack object call k got as argument i
  ("call", k) ("fcall", k)  call k's result in $v0 / $f0
  ("arg", i) ("farg", i)    the function's own arguments"""
import random
import re
import struct
import time

import autodecomp as A
import ee as E
import rc_test as R

M32 = 0xFFFFFFFF
SWEEP_SECONDS = 40                          # (CPU time, all of these: by the clock, a busy machine searched less)
FILL = 0xA5
ROD = (0x625980, 0x100000 + len(A.ROM))      # .rodata: between eqcheck.WRITABLE's two ranges (the ROM ends 4 bytes short of the .bss)


def branches(insns):
    """{pc of a conditional branch or table jump: its successors ([] if unknown)}"""
    out = {}
    for pc, op, a in insns:
        if op.startswith("b") and op not in ("b", "bal", "break") and a:
            m = re.search(r"\.L([0-9A-F]{8})", a[-1])
            if m:
                out[pc] = (int(m.group(1), 16), pc + 8)
        elif op == "jr" and a and a[0] not in ("$31", "$ra"):
            out[pc] = ()
    return out


class Trace(set):
    """The executed pcs; at each branch, what was read last."""

    def __init__(self, br, recent):
        super().__init__()
        self.br, self.recent, self.at = br, recent, {}
        self.last = 0

    def add(self, pc):
        set.add(self, pc)
        self.last = pc
        if pc in self.br:
            self.at[pc] = self.recent[-12:]


def apply(run, k):
    """The patches due once k calls have returned (memory only)"""
    for key, v in run.patch_by.get(k, ()):
        if key[2] & 0x1FFFFFFF < 0x2000000 or 0x70000000 <= key[2] & M32 < 0x70004000:   # (else nothing is there)
            run.cpu.wr(key[2], key[3], v)


def arm(run, patch):
    """Give a fresh eqcheck.Run its patches"""
    # no invented hardware register addresses: a flag word such as 0x10000000 copied into a pointer aims
    # at the timers and DMAC, where the order of plain stores is compared (func_00132340, func_0050D414)
    patch = {k: v for k, v in patch.items() if not (E.hw_register(v & M32) or E.hw_register(v >> 32 & M32))}
    run.patch_by, run.patch = {}, patch
    for key, v in patch.items():
        if key[0] == "mem":
            run.patch_by.setdefault(key[1], []).append((key, v))
        elif key[0] == "arg":
            run.cpu.gpr[4 + key[1]] = E.sx32(v)
        elif key[0] == "farg":
            run.cpu.fpr[12 + key[1]] = v & M32
    apply(run, 0)


def after_call(run, args):
    """eqcheck.Run.on_call's end: call number run.calls - 1 has returned; `args` its $a0-$a3"""
    k = run.calls - 1
    p = run.patch
    if ("call", k) in p:
        run.cpu.gpr[2] = E.sx32(p[("call", k)])
    if ("fcall", k) in p:
        run.cpu.fpr[0] = p[("fcall", k)] & M32
    for key, v in p.items():
        if key[0] == "stk" and key[1] == k:
            at = (args[key[2]] + key[3]) & 0x1FFFFFFF
            # only bytes nothing has set (a 32-byte block can reach past the object, onto saved registers)
            if at + key[4] <= len(run.cpu.ram) and run.cpu.ram[at:at + key[4]] == bytes([FILL]) * key[4]:
                run.cpu.wr(at, key[4], v)
    apply(run, run.calls)
    rec = getattr(run, "rec", None)
    if rec is not None:
        rec.recent += [("call", k), ("fcall", k)]
        rec.vals[("call", k)], rec.vals[("fcall", k)] = run.cpu.gpr[2] & M32, run.cpu.fpr[0]
        # (what the call was compared with: a leftover register can hold a stack address too, and the
        # draft's holds another, so the patch went elsewhere: func_00218B94)
        seen = run.log[k][1]
        rec.stk += [(args[i], k, i) for i in range(min(4, len(seen)))
                    if isinstance(seen[i], tuple) and seen[i][0] == "stack" and rec.lo <= args[i] < rec.hi]


class Recorder:
    def __init__(self, run, br, writable, scratch, stack):
        self.recent = [("arg", i) for i in range(7, -1, -1)]
        self.vals = {("arg", i): run.cpu.gpr[4 + i] & M32 for i in range(8)}
        self.vals.update({("farg", i): run.cpu.fpr[12 + i] for i in range(4)})
        self.stk, (self.lo, self.hi), self.rodata = [], stack, []
        self.wild = False                                   # read where the console has no memory
        self.sites = {}                                     # pc of a load: the first value it read
        run.rec = self
        cpu, rd0 = run.cpu, run.cpu.rd
        recent, vals = self.recent, self.vals

        def rd(a, n):
            v = rd0(a, n)
            p = a & 0x1FFFFFFF
            if not (0x80000 <= a & M32 < 0x2000000 or 0x10000000 <= a & M32 < 0x12000000 and cpu.hw_reads or 0x70000000 <= a & M32 < 0x70004000):
                self.wild = True
            if n > 8:
                return v
            if self.lo <= p < self.hi:
                for base, k, i in reversed(self.stk):
                    if base <= p < base + 64:
                        if v == int.from_bytes(bytes([FILL]) * n, "little"):
                            key = ("stk", k, i, p - base, n)
                            recent.append(key)
                            vals[key] = v
                            self.sites.setdefault(self.trace.last, (key, len(recent) - 1))
                        break
            elif scratch[0] <= p < scratch[1]:
                pass
            elif p >= writable[-1][1] or any(lo <= p < hi for lo, hi in writable):
                key = ("mem", run.calls, p, n)
                recent.append(key)
                vals[key] = v
                self.sites.setdefault(self.trace.last, (key, len(recent) - 1))
            elif n == 4 and 0x580000 <= p:
                self.rodata.append(v)                       # a literal it compares with
            return v
        cpu.rd = rd
        cpu.trace = self.trace = Trace(br, recent)


STRIDES = []                                  # what the function steps its pointers by: `it != end`


def value(rng, key, old, rec, consts, pool):
    """Something for `key` to hold that a comparison may be waiting for"""
    n = key[-1] if key[0] in ("mem", "stk") else 4
    x = rng.random()
    if n == 8:
        same = [v for k, v in rec.vals.items() if k != key and k[0] in ("mem", "stk") and k[-1] == 8]
        v = rng.choice(same) if same and x < 0.6 else old if x < 0.8 else rng.getrandbits(64) if x < 0.92 else 0
        return v ^ (1 << rng.randrange(64)) if rng.random() < 0.4 else v
    if key[0] in ("farg", "fcall") or x < 0.12:
        f = E.b2f(rng.choice(pool)) if pool else 1.0
        f = rng.choice([f, f * 1.5, f * 0.5, f + 1, f - 1, -f, 0.0, 1.0, -1.0, 1e6, -1e6])
        return E.f2b(f) & M32
    if key[0] == "arg" and x >= 0.5:
        # an argument: the random pointers and small integers callers pass (not the address of the
        # function's own constants, func_004174C8, nor a misaligned one)
        return rng.choice([R.HEAP + 0x1000 * rng.randrange(1, 48), R.HEAP + 16 * rng.randrange(R.HEAP_LEN // 16 - 64),
                           rng.randrange(0, 40), 0, old])
    if x < 0.34:
        v = rng.choice(consts)
        if key[0] == "arg" and 0x80000 <= v < 0x2000000:
            v = old
    elif x < 0.44:
        v = old ^ rng.choice(consts)                        # `flags & 4`
    elif x < 0.50:
        v = old ^ (1 << rng.randrange(8 * n))
    elif x < 0.58:
        v = rng.choice([0, 0, 1, M32, 2])
    elif x < 0.72:
        v = R.HEAP + 0x1000 * rng.randrange(1, 48)
    elif x < 0.80:
        v = rng.randrange(0, 40)
    elif x < 0.93:
        v = rng.choice(list(rec.vals.values())[-24:]) + rng.choice([0, 0, 0, 1, -1, *STRIDES])
    else:
        v = (old + rng.choice([1, -1, 4, -4, 16, 0x100])) & M32
    return v & ((1 << (8 * n)) - 1)


def masks(insns):
    """{load pc: the bits of the loaded word the code goes on to test}: `lw; andi 0x400`, `lw; and` with a
    lui constant, `lbu; srl 7`. Random values rarely flip just those (func_00109710 read the flags of the
    wrong word and passed)."""
    def const(k, reg):
        for _, op, a in reversed(insns[max(0, k - 24):k]):
            if a and a[0] == reg:
                m = re.fullmatch(r"\(?(0x[0-9A-Fa-f]+)(?: >> 16\))?", a[-1])
                if op == "lui" and m:
                    v = int(m.group(1), 16)
                    return v if ">>" in a[-1] else v << 16
                return int(m.group(1), 16) if op in ("addiu", "ori") and a[1] == "$0" and m else 0
        return 0
    out = {}
    for k, (pc, op, a) in enumerate(insns):
        if op not in ("lw", "lwu", "lh", "lhu", "lb", "lbu"):
            continue
        reg, shift = a[0], 0
        for j in range(k + 1, min(k + 9, len(insns))):
            _, o, b = insns[j]
            if o in ("srl", "sra") and b[1] == reg and re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", b[2]):
                shift += int(b[2], 0)
                out.setdefault(pc, 1 << shift)
                reg = b[0]
            elif o == "andi" and b[1] == reg:
                out[pc] = int(b[2], 0) << shift
                break
            elif o == "and" and reg in b[1:]:
                m = const(j, b[2] if b[1] == reg else b[1])
                if m:
                    out[pc] = (m << shift) & M32
                break
            elif b and b[0] == reg and not o.startswith(("b", "s", "j")):
                break
    return out


UNDEFINED = "undefined"                       # a state whose outcome depends on the stack address


def explore(Q, make, seeds, insns, inside, trace, consts, goal, limit, seconds=20.0, tries=3000,
            stress=80, hints=()):
    """Add covering states. make(state) -> a fresh Run of (original?, seed) as `make(seed, draft)`;
    `trace`: pcs the agreeing states ran (grows). Returns (why it fails or None, states compared)."""
    br = branches(insns)
    STRIDES[:] = [k * n for k in sorted({int(a[2], 0) for _, op, a in insns if op == "addiu" and len(a) == 3
                  and a[0] == a[1] != "$29" and re.fullmatch(r"0x[0-9A-F]+|\d+", a[2])} - {1})[:3] for n in (1, 2)]
    rng = random.Random(0xC0F)
    reach, corpus, ran, t0, tried = set(trace), [], 0, time.process_time(), {}
    # what ran in states without a read outside memory (there the console stops, the emulator reads 0, and
    # tools/armcheck.py can't follow): the search goes on until those reach the code too
    clean = set()
    stack = (Q.STACK_LO, R.SP)
    scratch = (Q.SCRATCH, Q.SCRATCH + 0x100000)
    total = len(insns)
    jalrs = {pc for pc, op, _ in insns if op == "jalr"}
    game = {int(n[5:], 16) for n in R.protos()}

    def execute(seed, patch):
        run = make(seed, False)
        arm(run, patch)
        rec = Recorder(run, br, Q.WRITABLE, scratch, stack)
        try:
            run.cpu.run(limit)
            ok = not run.cpu.misq                      # (a misaligned quadword: not a state of the game)
            # nor one that writes to read-only data: a patched pointer to the function's own float
            # constants changed what it then loaded (func_001F2578)
            ok = ok and run.cpu.ram[ROD[0]:ROD[1]] == A.ROM[ROD[0] - 0x100000:]
        except (RuntimeError, ArithmeticError, struct.error, IndexError, OverflowError, E.Unhandled):
            ok = False
        finally:
                run.cpu.__dict__.pop("rd", None)
        # what follows each 8-byte value read: names and hashes are compared 32 bytes at a time
        rec.block = {k: bytes(run.cpu.ram[k[2]:k[2] + 32]) for k in rec.recent[-40:] if k[0] == "mem" and k[-1] == 8}
        return run, rec, ok

    def note(seed, patch, rec, ok):
        corpus.append((seed, patch, rec, ok))
        if len(corpus) > 400:
            del corpus[40:80]

    def by_stack_address(run, seed, patch):
        """Whether the original itself ends differently with its stack 0x100 lower: an index far outside
        its stack array (func_004E0188, a tree level of 0x3FBFFFFF) hits another address then. No state
        of the game, and no draft's frame could agree"""
        o = make(seed, False)
        low = R.SP - 0x100
        o.cpu.ram[low:low + 0x100] = o.cpu.ram[R.SP:R.SP + 0x100]       # (stack arguments)
        o.cpu.gpr[29] = low
        o.saved[0][Q.SAVED_GPR.index(29)] = low
        o.peer = run
        arm(o, patch)
        try:
            o.cpu.run(limit * 4)
            return bool(Q.compare(run, o, make.ret))
        except Exception:
            return True
        finally:
            Q.ram_free(o)

    def both(run, seed, patch):
        """The draft from the same state as the original's finished `run`: what differs, or None"""
        planted = {v & M32 for v in patch.values()} & game
        d = make(seed, True)
        d.peer = run
        arm(d, patch)
        why = None
        try:
            d.cpu.run(limit * 4)
        except Exception as e:
            why = f"draft {type(e).__name__}: {e}"[:200]
        why = why or Q.compare(run, d, make.ret)
        # a virtual call to a function whose address the patch planted: compared by that function's
        # prototype, which has nothing to do with what the call passes (func_00356114)
        if why and any(ra in jalrs and to in planted for to, ra in run.callsites):
            Q.ram_free(run, d)
            return UNDEFINED
        if why and by_stack_address(run, seed, patch):
            why = None
            Q.ram_free(run, d)
            return UNDEFINED
        Q.ram_free(run, d)
        return f"seed {seed} + {len(patch)} patches: {why}" if why else None

    for seed, given in [(s, {}) for s in seeds] + [(1 + i % 3, h) for i, h in enumerate(hints)]:
        run, rec, ok = execute(seed, given)
        reach |= rec.trace
        note(seed, given, rec, ok)
        if ok and not rec.wild and any(inside(x) for x in rec.trace - clean):
            why = both(run, seed, given)
            if why and why != UNDEFINED:
                return why, ran
            if not why:
                ran += 1
                trace |= set(rec.trace)
                clean |= rec.trace
                make.keep(seed, given)
            continue
        Q.ram_free(run)
    for _ in range(tries):
        if time.process_time() - t0 > seconds or sum(1 for pc in clean if inside(pc)) >= goal * total:
            break
        front = [pc for pc, s in br.items() if pc in reach and (not s or any(x not in reach for x in s)
                                                                or any(x not in clean for x in s))]
        known = set().union(*(c[2].trace.at for c in corpus)) if _ % 16 == 0 or not front else known
        front = [pc for pc in front if pc in known]
        if not front:
            break
        # the branch tried least, from a state that got to it
        pc = min(rng.sample(front, min(4, len(front))), key=lambda p: tried.get(p, 0))
        tried[pc] = tried.get(pc, 0) + 1
        have = [c for c in corpus if pc in c[2].trace.at]
        if not have:
            continue
        # prefer states the original finishes; a faulting one gets its last read repaired
        good = [c for c in have if c[3] and not c[2].wild] or [c for c in have if c[3]]
        seed, patch, rec, ok = rng.choice((good or have)[-8:])
        new = dict(patch)
        for _m in range(1 if rng.random() < 0.65 else 2):
            keys = rec.trace.at[pc] if ok or rng.random() < 0.5 else rec.recent[-5:]
            if rng.random() < 0.08:
                keys = [("arg", i) for i in range(8)] + [("farg", i) for i in range(4)]
            if not keys:
                break
            key = keys[-1 - min(int(rng.expovariate(0.45)), len(keys) - 1)]
            other = [b for k, b in rec.block.items() if k != key] if key[0] in ("mem", "stk") and key[-1] == 8 else []
            if other and rng.random() < 0.6:
                b = rng.choice(other)                  # `name == other_name`: the whole 32 bytes
                base = key[2] if key[0] == "mem" else key[3]
                for q in range(4):
                    k2 = ("mem", key[1], base + 8 * q, 8) if key[0] == "mem" else ("stk", key[1], key[2], base + 8 * q, 8)
                    new[k2] = int.from_bytes(b[8 * q:8 * q + 8], "little")
            elif not ok and rng.random() < 0.6 and key[0] != "fcall":
                new[key] = R.HEAP + 0x1000 * rng.randrange(1, 48)        # a garbage pointer: a good one
            else:
                new[key] = value(rng, key, new.get(key, rec.vals.get(key, 0)), rec, consts,
                                 rec.rodata[-12:] + R.FLOATS)
        run, rec2, ok2 = execute(seed, new)
        fresh = rec2.trace - (trace if rec2.wild else clean) if ok2 else rec2.trace - reach
        reach |= rec2.trace
        if not any(inside(x) for x in fresh):
            Q.ram_free(run)
            continue
        note(seed, new, rec2, ok2)
        if ok2:
            why = both(run, seed, new)
            if why == UNDEFINED:
                continue
            if why:
                return why, ran
            ran += 1
            trace |= set(rec2.trace)
            if not rec2.wild:
                clean |= rec2.trace
            make.keep(seed, new)
        else:
            Q.ram_free(run)
    # every load's value is varied, whatever the random picks below leave out: two values of any kind, and
    # what the loads just before and after it read (so `list[i] == id` comes true). func_0028D010 reached
    # its virtual call from one state only, whose `this` offset was 0, and passed with the offset times 4
    by_pc, t1 = {}, time.process_time()
    for c in corpus:
        if c[3]:
            for pc, (key, at) in c[2].sites.items():
                if inside(pc):
                    by_pc.setdefault(pc, []).append((c, key, at))
    todo, tested = sorted(by_pc), masks(insns)
    for pc in todo:                                # (grows: a varied value can reach new code)
        done = 0
        tried_near = set()
        bits = [tested[pc]] if pc in tested else []     # (first of all: the bits tested, the other way round)
        for k in range(14):
            if done >= 9 or time.process_time() - t1 > SWEEP_SECONDS:
                break
            (seed, patch, rec, _ok), key, at = rng.choice(([c for c in by_pc[pc] if not c[0][2].wild] or by_pc[pc])[-8:])
            old = rec.vals.get(key, 0)
            near = [rec.recent[j] for j in (at - 1, at + 1, at - 2, at + 2) if 0 <= j < len(rec.recent)]
            near += [("arg", 0), ("arg", 1), ("arg", 2)]
            near = [rec.vals[x] & ((1 << (8 * key[-1])) - 1) for x in near if rec.vals.get(x, old) != old]
            near = [x for x in near if x not in tried_near]
            if done >= 2 and not near and not bits:
                break
            if bits:
                b = bits.pop() & ((1 << 8 * key[-1]) - 1 if key[0] in ("mem", "stk") else M32)
                v = old & ~b if old & b else old | b
            elif done >= 2:
                v = near[0]
                tried_near.add(v)
            else:
                v = next((x for x in (value(rng, key, old, rec, consts, rec.rodata[-12:] + R.FLOATS)
                                      for _ in range(8)) if x != old), old ^ 8)
            new = {**patch, key: v}
            run, rec2, ok2 = execute(seed, new)
            if not ok2:
                Q.ram_free(run)
                continue
            why = both(run, seed, new)
            if why == UNDEFINED:
                continue
            if why:
                return f"{why} (load at {pc:08x} varied)", ran
            done += 1
            ran += 1
            newcode = any(inside(x) and x not in trace for x in rec2.trace)
            if newcode or not rec2.wild:
                make.keep(seed, new, sample=not newcode)
            if newcode:
                trace |= set(rec2.trace)
                note(seed, new, rec2, ok2)
                for pc2, (key2, at2) in rec2.sites.items():
                    if inside(pc2):
                        if pc2 not in by_pc:
                            todo.append(pc2)
                        by_pc.setdefault(pc2, []).append((corpus[-1], key2, at2))
    # every line reached is not every value tried: func_003053D8 compared 4 bytes of 8 and passed its 16
    # states. So the values the finished states read are varied too, new code or not
    good, done, t1 = [c for c in corpus if c[3]], 0, time.process_time()
    for _ in range(stress * 4):
        if not good or done >= stress or time.process_time() - t1 > max(3.0, seconds / 2):
            break
        seed, patch, rec, ok = rng.choice(good[-60:])
        new = dict(patch)
        keys = list(dict.fromkeys(rec.recent[8:])) or rec.recent
        for _m in range(rng.choice((1, 1, 2, 3, 5))):
            key = rng.choice(keys)
            new[key] = value(rng, key, new.get(key, rec.vals.get(key, 0)), rec, consts, rec.rodata[-12:] + R.FLOATS)
        run, rec2, ok2 = execute(seed, new)
        if not ok2:
            Q.ram_free(run)
            continue
        why = both(run, seed, new)
        if why == UNDEFINED:
            continue
        if why:
            return why, ran
        done += 1
        ran += 1
    return None, ran
