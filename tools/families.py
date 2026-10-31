#!/usr/bin/env python3
"""
Group game functions whose asm is identical once symbols, immediates and call
targets are dropped ("families"). A family with an already-matched member is a
template: its C++ is the starting point for every unmatched sibling.

    python3 tools/families.py [--min N] [--top K] [--loose] [--show FUNC]
        --min N    smallest family size to list (default 3)
        --top K    families to print (default 40)
        --loose    also drop register numbers (wider, noisier families)
        --show F   list the members of F's family (matched ones marked *)

Writes build/families.json: [{key_size, members, matched, insns}], biggest
unmatched count first.
"""
import collections, json, re, sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A

ROOT = A.ROOT
LINE = re.compile(r'^\s*/\* [0-9A-F]+ ([0-9A-F]{8}) [0-9A-F]{8} \*/\s+(\S+)\s*(.*)$')


def norm(text, loose):
    out = []
    for ln in text.splitlines():
        m = LINE.match(ln)
        if not m:
            continue
        op, args = m.group(2), m.group(3)
        if op == ".word":                       # cvt.w.s etc. spelled as words
            c = re.search(r'#\s*(\S+)\s*(.*?)\s*#', args)
            op, args = (c.group(1), c.group(2)) if c else (op, "")
        args = re.sub(r'%(hi|lo)\([^)]*\)', 'S', args)
        args = re.sub(r'\b(func|D|jtbl|L|\.L)_?[0-9A-Fa-f_]+\b', 'S', args)
        args = re.sub(r'-?0x[0-9A-Fa-f]+|(?<![$\w])-?\d+', 'K', args)
        if loose:
            args = re.sub(r'\$(f?\d+)', lambda r: '$f' if r.group(1)[0] == 'f' else '$r', args)
        out.append(op + " " + args.replace(" ", ""))
    return tuple(out)


def main():
    argv = sys.argv[1:]
    def opt(name, default):
        if name in argv:
            i = argv.index(name); v = argv[i + 1]; del argv[i:i + 2]; return v
        return default
    loose = "--loose" in argv
    mn, top, show = int(opt("--min", 3)), int(opt("--top", 40)), opt("--show", None)

    left = A.include_asm_names()
    groups = collections.defaultdict(list)
    for p in (ROOT / "asm/nonmatchings").rglob("func_*.s"):
        name = p.stem
        if int(name[5:], 16) >= A.GAME_END:
            continue
        key = norm(p.read_text(), loose)
        if len(key) >= 4:
            groups[key].append(name)

    fams = []
    for key, mem in groups.items():
        mem = sorted(set(mem))
        un = [m for m in mem if m in left]
        if len(mem) >= 2 and un:
            fams.append({"insns": len(key), "members": mem, "unmatched": un,
                         "matched": [m for m in mem if m not in left]})
    fams.sort(key=lambda f: (-len(f["unmatched"]), f["insns"]))
    (ROOT / "build/families.json").write_text(json.dumps(fams, indent=0))

    if show:
        for f in fams:
            if show in f["members"]:
                for m in f["members"]:
                    print(("* " if m in f["matched"] else "  ") + m)
                return
        print("not in any family with an unmatched member")
        return

    tmpl = [f for f in fams if f["matched"]]
    print(f"{len(fams)} families with unmatched members, "
          f"{sum(len(f['unmatched']) for f in fams)} unmatched funcs; "
          f"{len(tmpl)} have a matched template "
          f"({sum(len(f['unmatched']) for f in tmpl)} unmatched funcs)")
    print(f"{'unm':>4} {'mat':>4} {'ins':>4}  example (template)")
    for f in [f for f in fams if len(f["members"]) >= mn][:top]:
        print(f"{len(f['unmatched']):4} {len(f['matched']):4} {f['insns']:4}  "
              f"{f['unmatched'][0]}" + (f"  ({f['matched'][0]})" if f["matched"] else ""))


if __name__ == "__main__":
    main()
