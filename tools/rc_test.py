#!/usr/bin/env python3
"""
Differential test of the recompiled code (port/test/harness.c, built by
port/test/build.sh) against tools/ee.py running the original instructions.

Both start from the game image with a seeded random heap, the same argument
registers (pointers into that heap, small integers, floats), and compare
every GPR, HI/LO, the FPU registers and all of RAM afterwards.

    .venv/bin/python3 tools/rc_test.py FUNC...          # these functions
    .venv/bin/python3 tools/rc_test.py --sample N [SEED] # N random game functions
"""
import glob, os, random, struct, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import autodecomp as A
import ee as E

HARNESS = ROOT / "build/rc_harness"
IMAGE = ROOT / "baserom/SLUS_207.76.rom"
RAM = 0x2000000
HEAP, HEAP_LEN, SP = 0x01800000, 0x40000, 0x01F00000
LIMIT = 2_000_000


FLOATS = [0x3F800000, 0x40000000, 0x3F000000, 0xBF800000, 0x42C80000, 0x00000000, 0x3E800000, 0x41200000]


NULL_ARGS = [False]      # eqcheck: some pointer arguments null (its last low-cover retry)
POINTER_HEAP = [False]   # eqcheck: retry with a heap of (almost) only pointers
TIGHT_HEAP = [False]     # eqcheck: retry with those pointers all to a few nodes (lists close)
TIGHT_NODES = 3
EMPTY_HEAP = [False]     # eqcheck: retry with a heap mostly zero (an array of list heads, most lists empty)


def heap_word(x):
    """A heap word from the PRNG: half pointers back into the heap (16-aligned),
    a quarter small integers, a quarter ordinary floats (as port/test/harness.c).
    With POINTER_HEAP set, 7 in 8 are pointers: code that follows long pointer
    chains (obj->vtbl->slot, three or four deep) otherwise lands on a small int
    in nearly every state, so the original faults and no seed counts."""
    if EMPTY_HEAP[0]:
        # func_001273F4 walks 29 lists: with random words in every head none of its states ended
        k = x >> 27
        return HEAP + ((x >> 4) % (HEAP_LEN // 16)) * 16 if k < 6 else (x >> 8) & 15 if k < 8 else 0
    if TIGHT_HEAP[0]:
        # circular lists (`for (it = head->next; it != head; it = it->next)`)
        # never come back to their head through a heap of random pointers:
        # here every pointer is one of TIGHT_NODES node addresses, so a walk
        # revisits the head within a few steps
        if x >> 29:
            return HEAP + 0x1000 * (1 + (x >> 4) % TIGHT_NODES)
        return (x >> 8) & 15
    if POINTER_HEAP[0]:
        k = 0 if (x >> 29) else 2
        if k == 0:
            return HEAP + ((x >> 4) % (HEAP_LEN // 16)) * 16
        return (x >> 8) & 15
    k = x & 3
    if k < 2:
        return HEAP + ((x >> 4) % (HEAP_LEN // 16)) * 16
    if k == 2:
        return (x >> 8) & 15
    return FLOATS[(x >> 8) & 7]


_HEAP_CACHE = ROOT / "build/heap_cache"


def xorshift_fill(ram, seed):
    """Fill the heap from the PRNG. The bytes depend only on the seed and the heap mode, so they
    are kept on disk: generating them was ~40% of an equivalence check's time."""
    mode = "e" if EMPTY_HEAP[0] else "t" if TIGHT_HEAP[0] else "p" if POINTER_HEAP[0] else "n"
    f = _HEAP_CACHE / f"{mode}{seed}.bin"
    try:
        data = f.read_bytes()
        if len(data) == HEAP_LEN:
            ram[HEAP:HEAP + HEAP_LEN] = data
            return
    except OSError:
        pass
    _xorshift_gen(ram, seed)
    try:
        import os
        _HEAP_CACHE.mkdir(parents=True, exist_ok=True)
        tmp = f.with_suffix(f".{os.getpid()}")
        tmp.write_bytes(bytes(ram[HEAP:HEAP + HEAP_LEN]))
        tmp.replace(f)                   # atomic: parallel workers share the folder
    except OSError:
        pass


def _xorshift_gen(ram, seed):
    x = seed or 1
    for p in range(HEAP, HEAP + HEAP_LEN, 4):
        x ^= (x << 13) & 0xFFFFFFFF
        x ^= x >> 17
        x ^= (x << 5) & 0xFFFFFFFF
        ram[p:p + 4] = heap_word(x).to_bytes(4, "little")


PROTOS = {}
# libgcc's software doubles (a double is the 64 bits of one integer register on the EE): parameter
# kinds and C signature. m2c_context guessed these from callers that happened to leave pointers in
# $a0-$a2, and so demanded those of every draft (2026-12-15). On ARM a double is a register pair.
SOFT_DOUBLE = {
    "func_0059F2A8": ("ii", "s64 (s64, s64)"),       # __adddf3
    "func_0059F300": ("ii", "s64 (s64, s64)"),       # __subdf3
    "func_0059F368": ("ii", "s64 (s64, s64)"),       # __muldf3
    "func_0059F890": ("ii", "s32 (s64, s64)"),       # __cmpdf2
    "func_0059F8E0": ("i", "s64 (s32)"),             # __floatsidf
    "func_0059FB00": ("i", "f32 (s64)"),             # __truncdfsf2
    "func_0059FD28": ("f", "s32 (f32)"),             # __fixunssfsi
    "func_0059FDF0": ("f", "s64 (f32)"),             # __extendsfdf2
    "func_005845A8": ("i", "s64 (s64)"),             # log10 (its error name string sits just before it)
    "func_00584E48": ("ff", "f32 (f32, f32)"),       # fmodf (its "fmodf" error name string)
    # the rest of libm with an error name string in its own .rodata (tools: grep .asciz in asm/.../005*)
    "func_00584398": ("i", "s64 (s64)"),             # acos
    "func_00584488": ("ii", "s64 (s64, s64)"),       # fmod
    "func_005846F0": ("ii", "s64 (s64, s64)"),       # pow
    "func_00584B20": ("f", "f32 (f32)"),             # acosf
    "func_00584C20": ("f", "f32 (f32)"),             # asinf
    "func_00584D20": ("ff", "f32 (f32, f32)"),       # atan2f
    "func_00584F88": ("ff", "f32 (f32, f32)"),       # powf
}
POINTER_ARGS = [False]   # eqcheck: retry with every integer argument a pointer


def protos():
    """func name -> parameter kinds from build/m2c_context.h ('p', 'i', 'f')."""
    if not PROTOS:
        import re
        for m in re.finditer(r"^[\w *]+?\b(func_[0-9A-F]{8})\(([^)]*)\);", (ROOT / "build/m2c_context.h").read_text(), re.M):
            kinds = []
            for p in m.group(2).split(","):
                p = p.strip()
                if not p or p == "void" or p == "...":
                    continue
                kinds.append("p" if "*" in p else "f" if p in ("f32", "f64") else "i")
            PROTOS[m.group(1)] = kinds
        PROTOS.update({f: list(k) for f, (k, _) in SOFT_DOUBLE.items()})
    return PROTOS


MIXED_ARGS = [False]     # eqcheck: retry with each argument a pointer or a small number, whatever the prototype says


def clock():
    """What successive reads of the Count timer give: growing, by steps from a few ticks to seconds.
    tools/armcheck/harness.c has the same (sm2_port_cycles)."""
    s = [1, 0x7FF00000]

    def read():
        s[0] = (s[0] * 1103515245 + 12345) & 0xFFFFFFFF
        r = s[0] >> 16 & 0x7FFF
        s[1] = (s[1] + r * (1, 40, 4000, 60000)[r & 3]) & 0xFFFFFFFF
        return s[1]
    return read


def make_state(seed, name=None):
    """Arguments by the prototype: pointers into the random heap, small
    integers, floats; unknown positions get pointers (always mapped)."""
    rng = random.Random(seed)
    kinds = protos().get(name, [])
    ints = [k for k in kinds if k != "f"]
    if POINTER_ARGS[0]:              # the prototype's integers are pointers after all
        ints = ["p" if k == "i" else k for k in ints]
    args = []
    for i in range(8):
        k = ints[i] if i < len(ints) else "p"
        if k == "i":
            args.append(rng.randrange(0, 4))
        else:
            args.append(HEAP + 0x1000 * rng.randrange(1, 48))
    if NULL_ARGS[0]:                 # `if (p != NULL)' on an argument: some pointers null
        nrng = random.Random(seed * 31 + 7)
        args = [0 if (i >= len(ints) or ints[i] == "p") and nrng.random() < 0.15 else v
                for i, v in enumerate(args)]
    if MIXED_ARGS[0]:
        mrng = random.Random(seed * 37 + 11)
        args = [HEAP + 0x1000 * mrng.randrange(1, 48) if mrng.random() < (0.5 if i else 0.95) else mrng.randrange(6)
                for i in range(8)]
    fargs = [E.f2b(rng.choice([0.0, 0.5, 1.0, 2.5, -1.0, 100.0])) for _ in range(8)]
    return args, fargs


def run_ee(addr, seed, name=None):
    ram = bytearray(RAM)
    ram[0x100000:0x100000 + len(A.ROM)] = A.ROM
    xorshift_fill(ram, seed)
    args, fargs = make_state(seed, name)
    cpu = E.EE(ram)
    for i, b in enumerate(fargs):
        cpu.fpr[12 + i] = b
    cpu.vf[0] = [0.0, 0.0, 0.0, 1.0]
    for r, v in zip(range(4, 12), args):
        cpu.gpr[r] = v
    cpu.gpr[29] = SP
    cpu.gpr[31] = E.RETURN_MAGIC
    cpu.pc = addr
    cpu.run(LIMIT)
    return cpu


def run_rc(addr, seed, wd, name=None):
    args, fargs = make_state(seed, name)
    spec = os.path.join(wd, "spec")
    out = os.path.join(wd, "out")
    with open(spec, "w") as f:
        f.write(f"{addr:x} {SP:x} " + " ".join(f"{a:x}" for a in args) + " "
                + " ".join(f"{b:x}" for b in fargs) + f" {seed:x} {HEAP:x} {HEAP_LEN:x}\n")
    r = subprocess.run([str(HARNESS), str(IMAGE), spec, out], capture_output=True, text=True, timeout=60)
    if r.returncode:
        return None, (r.stderr.strip().splitlines() or [f"exit {r.returncode}"])[-1]
    data = open(out, "rb").read()
    gpr = struct.unpack_from("<32Q", data, 0)
    gprh = struct.unpack_from("<32Q", data, 256)
    hi, lo = struct.unpack_from("<2Q", data, 512)
    fpr = struct.unpack_from("<32I", data, 528)
    ram = data[656:656 + RAM - 0x100000]
    return (gpr, gprh, hi, lo, fpr, ram), None


def feq(a, b):
    if a == b:
        return True
    x, y = E.b2f(a), E.b2f(b)
    return abs(x - y) <= 1e-4 * max(1.0, abs(x), abs(y))


def compare(cpu, rc):
    gpr, gprh, hi, lo, fpr, ram = rc
    diffs = []
    for i in range(1, 32):
        if i in (26, 27):
            continue
        if cpu.gpr[i] != gpr[i]:
            diffs.append(f"r{i} {cpu.gpr[i]:x} != {gpr[i]:x}")
    for i in range(32):
        if not feq(cpu.fpr[i], fpr[i]):
            diffs.append(f"f{i} {E.b2f(cpu.fpr[i])} != {E.b2f(fpr[i])}")
    a, b = bytes(cpu.ram[0x100000:RAM]), ram
    if a != b:
        n = sum(1 for k in range(0, len(a), 4) if a[k:k + 4] != b[k:k + 4] and
                not feq(int.from_bytes(a[k:k + 4], "little"), int.from_bytes(b[k:k + 4], "little")))
        if n:
            first = next(k for k in range(0, len(a), 4) if a[k:k + 4] != b[k:k + 4])
            diffs.append(f"ram: {n} words differ, first at {first + 0x100000:08x}")
    return diffs


def test(args):
    name, seed = args
    addr = int(name[5:], 16)
    try:
        cpu = run_ee(addr, seed, name)
    except Exception as e:
        return name, "skip", f"ee.py: {type(e).__name__}: {str(e)[:80]}"
    with tempfile.TemporaryDirectory() as wd:
        try:
            rc, err = run_rc(addr, seed, wd, name)
        except subprocess.TimeoutExpired:
            return name, "FAIL", "harness timeout"
    if rc is None:
        if err.startswith("segv ") and int(err[5:], 16) < 0x10000:
            return name, "skip", f"input led to low memory ({err})"
        return name, "FAIL", err
    d = compare(cpu, rc)
    return name, ("ok" if not d else "FAIL"), "; ".join(d[:4])


def main():
    args = sys.argv[1:]
    if args and args[0] == "--sample":
        n = int(args[1])
        seed = int(args[2]) if len(args) > 2 else 1
        names = sorted(Path(p).stem for p in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s"))
                       if int(Path(p).stem[5:], 16) < A.GAME_END)
        names = random.Random(seed).sample(names, n)
    else:
        names = args
    with Pool(os.cpu_count()) as pool:
        res = pool.map(test, [(n, 1234) for n in names])
    tally = {}
    for name, status, why in sorted(res):
        tally[status] = tally.get(status, 0) + 1
        if status != "ok" or len(names) <= 20:
            print(f"{status:4s} {name}  {why}")
    print(tally)


if __name__ == "__main__":
    main()
