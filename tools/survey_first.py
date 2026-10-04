#!/usr/bin/env python3
"""Near misses where the game opens with the stack adjust and we don't:
tally our first instruction (tools/survey_diff.py must have run)."""
import collections, json, struct, sys, tempfile
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A, m2c_batch as M, survey_diff as D

ROOT = Path(__file__).resolve().parent.parent
names = set(json.loads((ROOT / "build/survey_diff.json").read_text()))
c, ex = collections.Counter(), {}
for e in json.loads((ROOT / "build/survey.json").read_text()):
    if e["name"] not in names:
        continue
    addr = int(e["name"][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(M.PRELUDE + e["cpp"], wd, addr)
    if not got:
        continue
    ours = D.disasm(got[0][:2])
    theirs = D.disasm(list(struct.unpack_from("<2I", A.ROM, addr - A.VRAM)))
    if theirs[0].startswith("addiu sp,sp,-") and not ours[0].startswith("addiu sp,sp,-"):
        k = ours[0].split(" ")[0] + " " + ours[0].split(" ")[1].split(",")[0]
        c[k] += 1
        ex.setdefault(k, []).append(e["name"])
for k, v in c.most_common(20):
    print(v, k, ex[k][:4])
