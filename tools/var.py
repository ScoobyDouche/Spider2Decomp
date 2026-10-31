#!/usr/bin/env python3
"""Try source variants of a hand-match.

    tools/var.py FUNC BASE.cpp 'old=>new' ['old=>new|||old2=>new2' ...]

Each argument is one variant: ';;'-separated literal replacements applied to
BASE. Prints the diff-line count of each (MATCH when exact).
"""
import os, subprocess, sys, tempfile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
func, base = sys.argv[1], open(sys.argv[2]).read()
for v in sys.argv[3:] or [""]:
    s = base
    for rep in filter(None, v.split("|||")):
        old, new = rep.split("=>", 1)
        if old not in s: print(f"!! not found: {old!r}"); break
        s = s.replace(old, new)
    else:
        with tempfile.TemporaryDirectory() as d:
            open(f"{d}/v.cpp", "w").write(s)  # tools/mk.py expands //TEMPLATE lines
            r = subprocess.run([f"{ROOT}/.venv/bin/python3", f"{ROOT}/tools/mk.py", func, f"{d}/v.cpp"],
                               capture_output=True, text=True)
        print(f"{(r.stdout or r.stderr).splitlines()[0] if (r.stdout or r.stderr) else '?':60s} <- {v}")
