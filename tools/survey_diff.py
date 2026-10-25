#!/usr/bin/env python3
"""
Group survey near misses by what differs.

    .venv/bin/python3 tools/survey_diff.py [MAXDIST]      # default 4
    SURVEY=ghidra_survey .venv/bin/python3 tools/survey_diff.py 6   # another survey file

Recompiles each build/survey.json entry with dist <= MAXDIST, aligns our
instructions with the original (relocated fields masked as in permute.py) and
reduces each differing stretch to a signature: the mnemonics on each side,
registers abstracted. Prints the most common signatures with examples, and
saves per-function diffs to build/survey_diff.json.
"""
import collections, difflib, json, os, re, struct, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
import permute as P

ROOT = Path(__file__).resolve().parent.parent
SURVEY = os.environ.get("SURVEY", "survey")
OBJDUMP = ROOT / ".venv/bin/mips-linux-gnu-objdump"


def disasm(words):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(struct.pack(f"<{len(words)}I", *words))
        f.flush()
        out = subprocess.run([OBJDUMP, "-D", "-b", "binary", "-m", "mips:5900", "-EL", "-M", "no-aliases",
                              "--no-show-raw-insn", f.name], capture_output=True, text=True).stdout
    return [l.split("\t", 1)[1].strip().replace("\t", " ") for l in out.splitlines()
            if re.match(r"^\s+[0-9a-f]+:\t", l)]


def sig(insns):
    return " ; ".join(insn.split(" ")[0] for insn in insns)


def diff_entry(e):
    addr = int(e["name"][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(M.PRELUDE + e["cpp"], wd, addr)
    if not got:
        return None
    words, mask, _ = got
    n = e["size"] // 4
    want = list(struct.unpack_from(f"<{n}I", A.ROM, addr - A.VRAM))
    while len(words) > n and words[-1] == 0:
        words = words[:-1]
    a, b = P.masked(words, mask), P.masked(want, {o for o in mask if o < n * 4})
    da, db = disasm(a), disasm(b)
    hunks = []
    for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(a=a, b=b, autojunk=False).get_opcodes():
        if tag != "equal":
            hunks.append({"ours": da[i1:i2], "theirs": db[j1:j2]})
    return e["name"], hunks


def kind(h):
    o, t = h["ours"], h["theirs"]
    mo, mt = [x.split(" ")[0] for x in o], [x.split(" ")[0] for x in t]
    if not o:
        return "extra theirs: " + sig(t)
    if not t:
        return "extra ours: " + sig(o)
    if sorted(mo) == sorted(mt):
        return ("regs: " if mo == mt else "order: ") + sig(t)
    return f"ours [{sig(o)}] theirs [{sig(t)}]"


def main():
    maxd = int(sys.argv[1]) if len(sys.argv) > 1 else 4
    left = set()
    for f in (ROOT / "src").rglob("*.cpp"):
        left |= set(re.findall(r'^INCLUDE_ASM\("[^"]+", (func_\w+)\);', f.read_text(), re.M))
    entries = [e for e in json.loads((ROOT / f"build/{SURVEY}.json").read_text())
               if e["status"] == "dist" and e["dist"] <= maxd and e["name"] in left]
    with Pool(os.cpu_count()) as pool:
        res = [r for r in pool.imap_unordered(diff_entry, entries, chunksize=4) if r]
    (ROOT / f"build/{SURVEY}_diff.json").write_text(json.dumps(dict(res), indent=0))
    # sole: functions where this is the only kind of difference (fix it, they match)
    count, sole, ex = collections.Counter(), collections.Counter(), {}
    for name, hunks in res:
        kinds = {kind(h) for h in hunks}
        for k in kinds:
            count[k] += 1
            sole[k] += len(kinds) == 1
            ex.setdefault(k, []).append(name)
    print(f"{len(res)} unplaced near misses; count / sole kind of difference")
    for k, c in count.most_common(40):
        print(f"{c:4d} {sole[k]:4d}  {k[:110]}   e.g. {' '.join(ex[k][:3])}")


if __name__ == "__main__":
    main()
