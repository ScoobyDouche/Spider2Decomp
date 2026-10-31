#!/usr/bin/env python3
"""List unplaced functions that keep an iterator in a stack slot.

    .venv/bin/python3 tools/finditer.py [N]

Hand-match candidates for the SGI list / intrusive list / array / rb-tree
iterator-loop recipes: functions still INCLUDE_ASM'd whose asm stores to
0x0($sp) or 0x10($sp) (where g++ 2.9 puts an iterator object whose address
escapes), sorted by build/survey.json distance.
"""
import glob, json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

todo = set()
for f in glob.glob(f"{ROOT}/src/**/*.c*", recursive=True):
    todo.update(re.findall(r'INCLUDE_ASM\("asm/nonmatchings/cod/[0-9A-F]+", (func_[0-9A-F]+)\)', open(f).read()))
dist = {e["name"]: (e.get("dist") if e["status"] == "dist" else 9999, e["size"])
        for e in json.load(open(f"{ROOT}/build/survey.json"))}
slot = re.compile(r"\bsw\s+\$\d+, 0x(0|10)\(\$29\)")
def back(txt):
    labels = {}
    for i, l in enumerate(txt.splitlines()):
        if re.match(r"\s*\.L[0-9A-F]+:", l): labels[l.strip()[:-1]] = i
        b = re.search(r"\b(b\w*)\s+.*(\.L[0-9A-F]+)$", l)
        if b and labels.get(b.group(2), 1 << 30) < i: return True
    return False

out = []
for name in todo:
    p = glob.glob(f"{ROOT}/asm/nonmatchings/cod/*/{name}.s")
    if not p: continue
    txt = open(p[0]).read()
    m = slot.search(txt)
    # iterator object: stored and reloaded through the same slot, inside a loop
    if m and re.search(r"\blw\s+\$\d+, 0x%s\(\$29\)" % m.group(1), txt) and back(txt):
        d, sz = dist.get(name, (9999, 0))
        out.append((d, sz, name))
out.sort()
n = int(sys.argv[1]) if len(sys.argv) > 1 else len(out)
print(len(out), "candidates")
for d, sz, name in out[:n]:
    print(f"{name} dist={d} size={sz}")
