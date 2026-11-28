#!/usr/bin/env python3
"""
Recover the game's C++ classes from their vtables.

gcc 2.9 (no RTTI, no thunks) lays a vtable out as an 8-byte zero header and
then one 8-byte entry per virtual function: {s16 delta, s16 index, pfn}
(pfn 0 = pure/empty slot). Constructors and destructors store the vtable's
address into the object (`this->vptr = &D_x`), so every `lui/addiu %lo(D_x)`
whose register is then stored with `sw` into some base+offset names a vtable
and the vptr's offset in that class.

    python3 tools/vtables.py            # writes build/vtables.json, prints a summary
    python3 tools/vtables.py --show D   # one vtable: stores, slots, methods

build/vtables.json: {vtable: {"vptr": [offsets], "stores": [funcs],
                               "slots": [pfn or 0, ...]}}
"""
import collections, glob, json, re, struct, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A

ROOT = A.ROOT
TEXT_END = 0x5A1D50     # end of .text: library code (__pure_virtual, 0x59E380) fills slots too
INSN = re.compile(r"\*/\s+(\S+)\s+(.*)$")
LO = re.compile(r"^\$(\d+), \$(\d+), %lo\((D_[0-9A-F]{8})\)$")
SW = re.compile(r"^\$(\d+), (-?0x[0-9A-Fa-f]+|-?\d+)\(\$(\d+)\)$")


def word(addr):
    return struct.unpack_from("<I", A.ROM, addr - A.VRAM)[0]


def is_text(a):
    return A.VRAM <= a < TEXT_END and a % 4 == 0


def looks_vtable(d):
    """8 zero bytes, then at least one entry whose pfn is code and whose
    delta/index halfwords are small."""
    try:
        if word(d) or word(d + 4):
            return False
        n = 0
        for k in range(4):
            e, pfn = word(d + 8 + 8 * k), word(d + 12 + 8 * k)
            if pfn and not is_text(pfn):
                return n > 0
            delta = struct.unpack("<h", struct.pack("<H", e & 0xFFFF))[0]
            if abs(delta) > 0x4000:
                return False
            n += bool(pfn)
        return n > 0
    except struct.error:
        return False


def stores():
    """(function, D, store offset) for every `addiu rX, rX, %lo(D)` whose rX
    is stored before being overwritten."""
    out = []
    for f in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")):
        name = Path(f).stem
        live, clear_next = {}, False
        for line in open(f):
            m = INSN.search(line)
            if not m:
                continue
            op, args = m.group(1), m.group(2).strip()
            if clear_next:                      # the call's delay slot has run: now it clobbers
                clear_next = False
                pending = True
            else:
                pending = False
            lo = LO.match(args)
            if op == "addiu" and lo:
                live[lo.group(1)] = lo.group(3)
                continue
            sw = SW.match(args)
            if op == "sw" and sw and sw.group(1) in live and sw.group(3) != "29":
                out.append((name, live[sw.group(1)], int(sw.group(2), 0)))
                if pending:
                    live.clear()
                continue
            # anything else writing a register kills what it held
            dst = re.match(r"^\$(\d+)", args)
            if dst and op not in ("sw", "sh", "sb", "sd", "sq", "swc1", "beq", "bne", "jr") and not op.startswith("b"):
                live.pop(dst.group(1), None)
            if pending:
                live.clear()
            if op in ("jal", "jalr"):
                clear_next = True
    return out


def main():
    st = stores()
    vt = collections.defaultdict(lambda: {"vptr": set(), "stores": set()})
    for fn, d, off in st:
        a = int(d[2:], 16)
        if looks_vtable(a):
            vt[a]["vptr"].add(off)
            vt[a]["stores"].add(fn)
    starts = sorted(vt)
    out = {}
    for i, d in enumerate(starts):
        end = starts[i + 1] if i + 1 < len(starts) else d + 8 + 8 * 512
        slots, a = [], d + 8
        while a < end:
            pfn = word(a + 4)
            if pfn and not is_text(pfn):
                break
            if not pfn and word(a):
                break
            slots.append(pfn)
            a += 8
        while slots and not slots[-1]:          # trailing zeros belong to the next object
            slots.pop()
        out[f"D_{d:08X}"] = {"vptr": sorted(vt[d]["vptr"]), "stores": sorted(vt[d]["stores"]),
                             "slots": slots}
    (ROOT / "build/vtables.json").write_text(json.dumps(out, indent=1))
    if "--show" in sys.argv:
        k = sys.argv[sys.argv.index("--show") + 1]
        v = out[k]
        print(k, "vptr at", v["vptr"], "stored by", v["stores"])
        for s, p in enumerate(v["slots"]):
            print(f"  slot {s:3} (+0x{8 + 8 * s:03X}) {'func_%08X' % p if p else '-'}")
        return
    methods = collections.Counter(p for v in out.values() for p in v["slots"] if p)
    left = A.include_asm_names()
    uniq = {p for p, n in methods.items()}
    print(f"{len(out)} vtables, {sum(len(v['slots']) for v in out.values())} slots, "
          f"{len(uniq)} distinct methods ({sum(1 for p in uniq if f'func_{p:08X}' in left)} still asm)")
    print("vptr offsets:", collections.Counter(o for v in out.values() for o in v["vptr"]).most_common(12))


if __name__ == "__main__":
    main()
