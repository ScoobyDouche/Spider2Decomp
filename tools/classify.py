#!/usr/bin/env python3
"""
Classify the near misses with the current compiler: recompile the best C++ of
every unplaced survey entry within MAXDIST (default 8), diff its disassembly
against the ROM and write build/classify.json, best entry per function:

    .venv/bin/python3 tools/classify.py [MAXDIST] [SURVEY...]

Each entry: name, dist (differing lines), size, cpp, cls, diff ([ours, game]
pairs of differing lines, operands of branches/relocs normalised to X):
  exact   matches now (run tools/sweep.py to place it)
  sched   same instructions, different order
  reg     same opcodes in the same order, only register names differ
  count   different instruction count
  other   anything else
Honours SM2_CC_DIR like cc_gain.py.
"""
import collections, json, os, re, struct, subprocess, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M

ROOT = Path(__file__).resolve().parent.parent
OBJDUMP = str(ROOT / ".venv/bin/mips-linux-gnu-objdump")


def dis(words, addr):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(struct.pack(f"<{len(words)}I", *words)); f.flush()
        out = subprocess.run([OBJDUMP, "-D", "-z", "-b", "binary", "-mmips:5900", "-EL",
                              f"--adjust-vma=0x{addr:x}", f.name], capture_output=True, text=True).stdout
    return [l.split("\t", 2)[-1].strip() for l in out.splitlines() if l[:1] == " " and ":\t" in l]


def norm(line):
    op, _, args = line.partition("\t")
    args = re.sub(r"0x[0-9a-f]+|-?\d{3,}", "X", args.replace(" ", ""))
    return f"{op} {args}".strip()


def classify(e):
    addr = int(e["name"][5:], 16)
    with tempfile.TemporaryDirectory() as wd:
        got = A.compile_words(M.PRELUDE + e["cpp"], wd, addr)
    if not got:
        return None
    want = list(struct.unpack_from(f"<{e['size'] // 4}I", A.ROM, addr - A.VRAM))
    words = got[0]
    while len(words) > len(want) and words[-1] == 0:
        words = words[:-1]
    a, b = [norm(x) for x in dis(words, addr)], [norm(x) for x in dis(want, addr)]
    pairs = [[x, y] for x, y in zip(a, b) if x != y]
    dist = len(pairs) + abs(len(a) - len(b))
    if dist == 0 and A.matches(got, addr, e["size"]):
        cls = "exact"
    elif len(a) != len(b):
        cls = "count"
    elif collections.Counter(a) == collections.Counter(b):
        cls = "sched"
    elif [x.split()[0] for x in a] == [y.split()[0] for y in b]:
        cls = "reg"
    else:
        cls = "other"
    return dict(name=e["name"], dist=dist, size=e["size"], cpp=e["cpp"], cls=cls, diff=pairs[:12])


def main():
    maxdist = int(sys.argv[1]) if len(sys.argv) > 1 else 8
    surveys = sys.argv[2:] or ["survey", "ghidra_survey"]
    left = A.include_asm_names()
    todo = [e for sv in surveys for e in json.loads((ROOT / f"build/{sv}.json").read_text())
            if e.get("status") == "dist" and e["dist"] <= maxdist and e["name"] in left
            and int(e["name"][5:], 16) < A.GAME_END]
    with Pool(os.cpu_count()) as pool:
        res = pool.map(classify, todo, chunksize=4)
    best = {}
    for r in res:
        if r and (r["name"] not in best or r["dist"] < best[r["name"]]["dist"]):
            best[r["name"]] = r
    out = sorted(best.values(), key=lambda r: (r["dist"], r["name"]))
    (ROOT / "build/classify.json").write_text(json.dumps(out, indent=0))
    c = collections.Counter(r["cls"] for r in out)
    print(f"{len(out)} functions: " + ", ".join(f"{k} {v}" for k, v in c.most_common()))


if __name__ == "__main__":
    main()
