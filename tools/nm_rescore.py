#!/usr/bin/env python3
"""
Score every equivalent (NON_MATCHING) body against the original bytes.
Equivalent code already behaves like the game; some of it is only a few
instructions from a byte match, and a compiler rule can make some exact
without any edit. The survey never sees these (they are not m2c output).

    .venv/bin/python3 tools/nm_rescore.py            # score all -> build/nm_rescore.json
    .venv/bin/python3 tools/nm_rescore.py --place    # also place the exact ones
    .venv/bin/python3 tools/nm_rescore.py FUNC...    # just these, printed

Distance is tools/permute.py's (relocated fields masked). Placement goes
through autodecomp.place, which re-verifies the whole file; run ninja after.
"""
import glob, json, os, re, sys, tempfile
from multiprocessing import Pool
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import autodecomp as A
import m2c_batch as M
from permute import distance

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "build/nm_rescore.json"
BLOCK = re.compile(r"#ifdef NON_MATCHING\n(" + A._NM_BODY + r")\n#else\n"
                   r'INCLUDE_ASM\("[^"]+", (func_[0-9A-F]{8})\);\n#endif', re.S)


def bodies():
    for p in sorted((ROOT / "src/cod").glob("*.cpp")):
        for m in BLOCK.finditer(p.read_text()):
            body = re.sub(r"^/\* equivalent:.*?\*/\n", "", m.group(1), flags=re.S)
            yield m.group(2), body


def score(item):
    name, body = item
    try:
        s = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{name}.s"))[0]
        _, size, _, _ = A.parse(s)
        addr = int(name[5:], 16)
        with tempfile.TemporaryDirectory() as wd:
            got = A.compile_words(M.PRELUDE + body, wd, addr)
            if not got:
                return name, None, body
            if A.matches(got, addr, size):
                return name, 0, body
            return name, distance(got, addr, size), body
    except Exception:
        return name, None, body


def main():
    names = [a for a in sys.argv[1:] if not a.startswith("-")]
    items = [b for b in bodies() if not names or b[0] in names]
    with Pool(os.cpu_count()) as pool:
        res = pool.map(score, items, chunksize=4)
    if names:
        for n, d, _ in res:
            print(n, d)
    else:
        OUT.write_text(json.dumps({n: d for n, d, _ in res}, indent=0))
        ds = [d for _, d, _ in res if d is not None]
        print(f"{len(res)} equivalent bodies, {len(ds)} compiled; "
              + ", ".join(f"<={k}: {sum(d <= k for d in ds)}" for k in (0, 2, 4, 8, 16)))
    if "--place" in sys.argv:
        n = sum(1 for name, d, body in res if d == 0 and A.place(name, M.privatize(body, name)
                if f"__{name[5:]}" not in body else body))
        print(f"placed {n}; now run ninja")


if __name__ == "__main__":
    main()
