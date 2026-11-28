#!/usr/bin/env python3
"""
Generate the virtual-function declarations of the game's C++ classes from
their vtables, so headers declare every slot in the game's order.

classes.txt (committed) lists the classes:  NAME  VTABLE  BASE  HEADER
    item  D_006500A0  C_00650678  game/item.h

For each class the generator rewrites the region between
    /* BEGIN VIRTUALS (tools/classgen.py) */  and  /* END VIRTUALS */
in its header (creating a skeleton header if there is none):
  * a root class declares every slot;
  * a derived class redeclares the slots whose function differs from its
    base's (overrides) and declares the slots past the base's count (new);
  * the destructor slot (the one holding a function names.txt calls ~X,
    or the base's) becomes `virtual ~X();` (gcc 2.9 ignores asm labels on
    destructors; names.txt aliases _$_<len>X instead);
  * every other slot is `virtual RET vfunc_NN(ARGS) __asm__("func_XXXXXXXX");`
    gcc assigns slots in declaration order, so slot numbers are the game's.
Signatures: a slot keeps the signature it already has in the class's (or
any class's in the same hierarchy) header, else `void vfunc_NN()`; edit a
signature once in the header and regenerate to spread it to overrides.

    python3 tools/classgen.py            # regenerate all headers listed
    python3 tools/classgen.py --check    # fail if a header is out of date
"""
import json, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BEGIN = "    /* BEGIN VIRTUALS (tools/classgen.py) */"
END = "    /* END VIRTUALS */"
PURE_VIRTUAL = 0x59E380     # __pure_virtual: a slot holding it is `= 0`
DECL = re.compile(r"virtual\s+(.+?)\b(vfunc_(\d+))\s*\((.*?)\)\s*(const\s*)?__asm__")


def load_classes():
    out = []
    for line in (ROOT / "classes.txt").read_text().splitlines():
        line = line.split("#", 1)[0].split()
        if len(line) == 4:
            out.append(dict(zip(("name", "vtable", "base", "header"), line)))
    return out


def main():
    check = "--check" in sys.argv
    vt = json.loads((ROOT / "build/vtables.json").read_text())
    names = json.loads((ROOT / "build/names.json").read_text())["funcs"]
    classes = load_classes()
    by_name = {c["name"]: c for c in classes}

    def root_of(c):
        while c["base"] in by_name:
            c = by_name[c["base"]]
        return c["name"]

    # known signatures per (hierarchy root, slot), from every header
    sigs = {}
    for c in classes:
        p = ROOT / "include" / c["header"]
        if p.exists():
            for m in DECL.finditer(p.read_text()):
                ret, slot, args, const = m.group(1).strip(), int(m.group(3)), m.group(4), m.group(5) or ""
                if ret != "void" or args.strip():
                    sigs.setdefault((root_of(c), slot), (ret, args, const.strip()))

    def own_dtor_slot(c):
        for i, p in enumerate(vt[c["vtable"]]["slots"]):
            n = names.get(f"func_{p:08X}", "")
            if p and n.endswith("::~" + n.split("::")[0]):
                return i
        return None

    # the destructor's slot is fixed by the root's declaration: any named
    # destructor in the hierarchy gives it (unnamed bases have none of their own)
    hier_dtor = {}
    for c in classes:
        s = own_dtor_slot(c)
        if s is not None:
            hier_dtor.setdefault(root_of(c), s)

    def dtor_slot(c):
        return hier_dtor.get(root_of(c))

    stale = []
    for c in classes:
        slots = vt[c["vtable"]]["slots"]
        base = by_name.get(c["base"])
        bslots = vt[base["vtable"]]["slots"] if base else []
        ds = dtor_slot(c)
        lines = [BEGIN]
        for i, pfn in enumerate(slots):
            if i < len(bslots) and bslots[i] == pfn:
                continue                    # inherited unchanged
            kind = "new" if i >= len(bslots) else "override"
            if i == ds:
                lines.append(f"    virtual ~{c['name']}();".ljust(70) + f"/* {i:3d} {kind}: func_{pfn:08X} */")
                continue
            ret, args, const = sigs.get((root_of(c), i), ("void", "", ""))
            sp = "" if ret.endswith(("*", "&")) else " "
            if not pfn or pfn == PURE_VIRTUAL:
                d = f"    virtual {ret}{sp}vfunc_{i:02d}({args}){' ' + const if const else ''} = 0;"
                lines.append(d.ljust(70) + f"/* {i:3d} {kind}: pure */")
                continue
            d = f"    virtual {ret}{sp}vfunc_{i:02d}({args}){' ' + const if const else ''} __asm__(\"func_{pfn:08X}\");"
            lines.append(d.ljust(70) + f"/* {i:3d} {kind} */")
        lines.append(END)
        block = "\n".join(lines)

        p = ROOT / "include" / c["header"]
        if not p.exists():
            guard = "GAME_" + re.sub(r"\W", "_", c["header"].split("/")[-1]).upper()
            inc = f'#include "{by_name[c["base"]]["header"]}"\n' if base else '#include "common.h"\n'
            basedecl = f" : public {c['base']}" if base else ""
            p.parent.mkdir(parents=True, exist_ok=True)
            p.write_text(
                f"/* {c['name']}: vtable {c['vtable']} ({len(slots)} slots)"
                + (f", derived from {c['base']}" if base else "") + ".\n"
                " * Generated skeleton (tools/classgen.py); fields are filled in by hand.\n */\n"
                f"#ifndef {guard}\n#define {guard}\n\n"
                "/* the vtable is the game's: never emit a copy */\n"
                "#ifndef SM2_PORT\n#pragma interface\n#endif\n\n"
                f"{inc}\nclass {c['name']}{basedecl} {{\npublic:\n{block}\n}};\n\n#endif\n")
            continue
        text = p.read_text()
        if BEGIN not in text:
            print(f"{p}: no {BEGIN.strip()} marker; skipped")
            continue
        new = text[:text.index(BEGIN)] + block + text[text.index(END) + len(END):]
        if new != text:
            if check:
                stale.append(str(p))
            else:
                p.write_text(new)
    if stale:
        print("out of date:", *stale)
        sys.exit(1)
    print(f"{len(classes)} classes")


if __name__ == "__main__":
    main()
