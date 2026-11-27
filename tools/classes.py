#!/usr/bin/env python3
"""
Field layouts for the classes tools/vtables.py found, from the asm.

Every method in a class's vtable (inherited ones too: they touch the base part
at the same offsets) and every constructor/destructor that stores its vptr is
scanned for loads and stores through `this`: $a0 at entry and whatever it is
copied to (`move $sN, $a0`), linear, with calls clobbering the non-saved
registers. The access width and kind give the field type (lw -> s32 or a
pointer if the loaded value is used as a base, lh -> s16, lbu -> u8, lwc1 ->
f32, ld -> s64, ...). Votes per (offset, type); overlapping fields keep the
most-voted one.

    python3 tools/classes.py              # writes build/classes.json + include/sm2_classes.h
    python3 tools/classes.py --show D_x   # one class's layout with vote counts

Class names are C_<vtable address>; fields are fXXX (hex offset). They are
placeholders for real names, kept stable so later renames are mechanical.
"""
import collections, glob, json, re, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A

ROOT = A.ROOT
INSN = re.compile(r"\*/\s+(\S+)\s+(.*)$")
MEM = re.compile(r"^\$(\w+), (-?0x[0-9A-Fa-f]+|-?\d+)\(\$(\d+)\)$")
SAVED = {str(r) for r in range(16, 24)} | {"30"}
KIND = {"lb": "s8", "lbu": "u8", "sb": "s8", "lh": "s16", "lhu": "u16", "sh": "s16",
        "lw": "s32", "sw": "s32", "lwc1": "f32", "swc1": "f32", "ld": "s64", "sd": "s64",
        "lq": "u128", "sq": "u128"}
SIZE = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "ptr": 4, "f32": 4, "s64": 8, "u128": 16}


def asm_lines(name):
    p = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))
    if not p:
        return []
    out = []
    for line in open(p[0]):
        m = INSN.search(line)
        if m:
            out.append((m.group(1), m.group(2).strip()))
    return out


def accesses(name):
    """[(offset, kind)] through `this` in one function."""
    ins = asm_lines(name)
    this = {"4"}
    out = []
    loaded = {}                       # reg -> index in out of the lw that loaded it
    clob_next = False
    for op, args in ins:
        if clob_next:
            this &= SAVED
            clob_next = False
        m = MEM.match(args)
        if op in KIND and m:
            reg, off, base = m.group(1), int(m.group(2), 0), m.group(3)
            if base in loaded and loaded[base] is not None:
                out[loaded[base]] = (out[loaded[base]][0], "ptr")
            if base in this:
                out.append((off, KIND[op]))
                if op == "lw":
                    loaded[reg.lstrip("f")] = len(out) - 1
            if op.startswith("l") and not op.endswith("c1"):
                this.discard(reg)
                if not (op == "lw" and base in this):
                    loaded.pop(reg, None)
            continue
        if op in ("move", "daddu", "or", "addu") and re.match(r"^\$(\d+), \$(\d+)(, \$0)?$", args):
            d, s = re.match(r"^\$(\d+), \$(\d+)", args).groups()
            (this.add if s in this else this.discard)(d)
            loaded.pop(d, None)
            continue
        if op in ("jal", "jalr"):
            clob_next = True
            continue
        dst = re.match(r"^\$(\d+)", args)
        if dst and not op.startswith(("b", "s", "j")):
            this.discard(dst.group(1))
            loaded.pop(dst.group(1), None)
    return out


def layout(funcs):
    votes = collections.Counter()
    for f in funcs:
        for off, kind in accesses(f):
            if 0 <= off < 0x10000:
                votes[(off, kind)] += 1
    # a pointer vote also counts as an s32 vote for the same slot (same bytes)
    fields = []
    taken = []
    for (off, kind), n in sorted(votes.items(), key=lambda kv: (-kv[1], kv[0][0])):
        sz = SIZE[kind]
        if off % min(sz, 4):
            continue
        if any(not (off + sz <= o or o + s <= off) for o, s in taken):
            continue
        taken.append((off, sz))
        fields.append((off, kind, n))
    return sorted(fields)


def c_type(kind):
    return {"ptr": "void *", "u128": "u32"}.get(kind, kind)


def emit(classes):
    out = ["/* Game classes recovered from their vtables (tools/vtables.py, tools/classes.py).",
           " * Generated: names are placeholders (C_<vtable>, f<offset>); edit the",
           " * generator's rename table, not this file. Plain C so m2c can read it. */",
           "#ifndef SM2_CLASSES_H", "#define SM2_CLASSES_H", ""]
    for cname, c in sorted(classes.items()):
        out.append(f"typedef struct {cname} {{")
        pos, pad = 0, 0
        for off, kind, n in c["fields"]:
            if off < pos:
                continue
            if off > pos:
                out.append(f"    char pad{pad}[0x{off - pos:X}];")
                pad += 1
            sz = 16 if kind == "u128" else SIZE[kind]
            if kind == "u128":
                out.append(f"    u32 f{off:03X}[4];")
            elif off in c["vptr"] and kind in ("s32", "ptr"):
                out.append(f"    void *vtbl{'' if off == min(c['vptr']) else f'{off:X}'};   /* {c['vtable']} */")
            else:
                out.append(f"    {c_type(kind)} f{off:03X};")
            pos = off + sz
        out.append(f"}} {cname};")
        out.append("")
    out.append("#endif /* SM2_CLASSES_H */")
    return "\n".join(out) + "\n"


def main():
    vt = json.loads((ROOT / "build/vtables.json").read_text())
    classes = {}
    for d, v in vt.items():
        funcs = set(v["stores"]) | {f"func_{p:08X}" for p in v["slots"] if p}
        classes[f"C_{d[2:]}"] = {"vtable": d, "vptr": v["vptr"], "methods": [f"func_{p:08X}" for p in v["slots"]],
                                 "stores": v["stores"], "fields": layout(sorted(funcs))}
    if "--show" in sys.argv:
        k = "C_" + sys.argv[sys.argv.index("--show") + 1].removeprefix("D_")
        c = classes[k]
        print(k, "vptr", c["vptr"], "methods", len(c["methods"]))
        for off, kind, n in c["fields"]:
            print(f"  +0x{off:04X} {kind:5} x{n}")
        return
    (ROOT / "build/classes.json").write_text(json.dumps(classes, indent=0))
    (ROOT / "include/sm2_classes.h").write_text(emit(classes))
    nf = sum(len(c["fields"]) for c in classes.values())
    print(f"{len(classes)} classes, {nf} fields -> include/sm2_classes.h")


if __name__ == "__main__":
    main()
