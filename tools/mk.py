#!/usr/bin/env python3
"""Expand hand-match templates, then try/place.

    tools/mk.py FUNC IN.cpp [try|place|show]     (default: try)

Lines in IN.cpp of the form `//NAME key=val ...` are replaced by
tools/tmpl/NAME.h with XXX -> the function's address and each key -> val
(e.g. `//SL ELEM=E_XXX`, `//NL NEXTOFS=0x2C`, `//AR ELEM=s32`, `//STR`).
`XXX` in IN.cpp itself is substituted too. `@VSLOT(0x2B0)` inside a class
expands to padding virtuals so the next virtual uses vtable entry 0x2B0. The expanded file is written
next to IN as out_FUNC.cpp; place always uses the expanded file.
"""
import os, re, subprocess, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
func, src = sys.argv[1], sys.argv[2]
mode = sys.argv[3] if len(sys.argv) > 3 else "try"
addr = func[5:]
out = []
for line in open(src).read().splitlines():
    m = re.match(r"//([A-Z]+)\b(.*)$", line.strip())
    if m and os.path.exists(f"{ROOT}/tools/tmpl/{m.group(1)}.h"):
        t = open(f"{ROOT}/tools/tmpl/{m.group(1)}.h").read()
        for kv in m.group(2).split():
            k, v = kv.split("=", 1); t = t.replace(k, v)
        out.append(t.rstrip("\n"))
    else:
        out.append(line)
text = "\n".join(out).replace("XXX", addr) + "\n"
# @VSLOT(0x2B0) -> dummy virtuals so the next one declared sits at that
# vtable entry offset (g++ 2.9: 8-byte entries {delta, index; fn}, entry 0 unused)
_n = [0]
def _vslot(m):
    _n[0] += 1
    return "".join(f"virtual void _v{_n[0]}_{i}();" for i in range((int(m.group(1), 0) - 8) // 8))
text = re.sub(r"@VSLOT\((\w+)\)", _vslot, text)
dst = os.path.join(os.path.dirname(os.path.abspath(src)), f"out_{func}.cpp")
open(dst, "w").write(text)
if mode == "show": print(text); sys.exit(0)
sys.exit(subprocess.run([f"{ROOT}/.venv/bin/python3", f"{ROOT}/tools/hm.py", mode, func, dst]).returncode)
