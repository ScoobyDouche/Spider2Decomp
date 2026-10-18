#!/usr/bin/env python3
"""
What a native (non-PS2) port has to replace: every function's use of PS2
hardware, read from its assembly (asm/nonmatchings has every function,
placed or not).

    .venv/bin/python3 tools/port_census.py          # summary -> stdout, details -> build/port_census.json

Per function:
  hw      hardware register / scratchpad addresses it builds (lui 0x1000 EE
          timers/DMA/VIF/IPU, 0x1100 VU memory, 0x1200 GS privileged, 0x7000
          scratchpad, 0xB000 uncached/accelerated mirrors)
  vu0     VU0 macro-mode instructions (lqc2/sqc2/qmtc2/v*/vcallms ...)
  mmi     R5900 multimedia (128-bit integer) instructions
  cop0    mfc0/mtc0/ei/di/sync/syscall (kernel, timers, caches)
  sony    calls into the Sony library tail (>= GAME_END)
Game functions are those below GAME_END; the rest is the Sony libraries,
which a port replaces wholesale rather than decompiles.
"""
import collections, glob, json, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import autodecomp as A

INSN = re.compile(r"^\s*/\*[^*]*\*/\s+([a-z0-9.]+)\s*(.*?)\s*$")
HW = {"0x1000": "ee_regs", "0x1001": "ee_regs", "0x1100": "vu_mem", "0x1200": "gs_priv",
      "0x7000": "scratchpad", "0xB000": "uncached", "0x3000": "uncached_accel"}
VU0 = re.compile(r"^(lqc2|sqc2|qmtc2|qmfc2|ctc2|cfc2|bc2[tf]l?|v[a-z]+(\.[a-z]+)?)$")
MMI = re.compile(r"^(p[a-z0-9]+|lq|sq|mult1|multu1|div1|divu1|madd1|maddu1|mfhi1|mflo1|mthi1|mtlo1|mfsa|mtsa|qfsrv)$")
NOT_MMI = {"pref"}
COP0 = {"mfc0", "mtc0", "ei", "di", "sync", "sync.l", "sync.p", "syscall", "eret", "cache", "tlbwi", "tlbr"}


def placed_names():
    left = set()
    for f in (ROOT / "src").rglob("*.cpp"):
        left |= set(re.findall(r'INCLUDE_ASM\("[^"]+", (\w+)\);', f.read_text()))
    return left


def scan(path):
    name = Path(path).stem
    addr = int(name[5:], 16)
    out = {"name": name, "game": addr < A.GAME_END, "size": 0, "hw": collections.Counter(),
           "vu0": 0, "mmi": 0, "cop0": collections.Counter(), "sony": set(), "strings": set()}
    for line in open(path):
        m = INSN.match(line)
        if not m:
            continue
        op, args = m.group(1), m.group(2)
        out["size"] += 4
        if op == "lui":     # splat: `lui $3, (0x10000000 >> 16)`
            v = re.search(r"\((0x[0-9A-Fa-f]+) >> 16\)", args)
            if v:
                kind = HW.get(f"0x{int(v.group(1), 16) >> 16:04X}")
                if kind:
                    out["hw"][kind] += 1
        if VU0.match(op) and op not in ("vu0blk",):
            out["vu0"] += 1
        elif MMI.match(op) and op not in NOT_MMI:
            out["mmi"] += 1
        if op in COP0:
            out["cop0"][op] += 1
        if op == "jal":
            t = re.search(r"func_([0-9A-F]{8})", args)
            if t and int(t.group(1), 16) >= A.GAME_END:
                out["sony"].add("func_" + t.group(1))
        s = re.search(r"%lo\((D_[0-9A-F]{8})\)", args)
        if s:
            out["strings"].add(s.group(1))
    return out


def strings_by_symbol():
    """D_ symbol -> its first string, for naming Sony functions by their messages."""
    out = {}
    for p in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/D_*.s")) + glob.glob(str(ROOT / "asm/data/**/*.s"), recursive=True):
        cur = None
        for line in open(p):
            m = re.match(r"^dlabel (D_[0-9A-F]{8})", line)
            if m:
                cur = m.group(1)
                continue
            s = re.search(r'\.asciz "(.*)"', line)
            if s and cur and cur not in out:
                out[cur] = s.group(1)
    return out


def main():
    paths = sorted(glob.glob(str(ROOT / "asm/nonmatchings/cod/*/func_*.s")))
    left = placed_names()
    strs = strings_by_symbol()
    res = [scan(p) for p in paths]
    game = [r for r in res if r["game"]]
    lib = [r for r in res if not r["game"]]

    def rows(rs, key):
        return [r for r in rs if (r[key] if not isinstance(r[key], (set, collections.Counter)) else len(r[key]))]

    print(f"functions: {len(game)} game ({sum(r['name'] not in left for r in game)} in C), "
          f"{len(lib)} Sony library ({sum(r['size'] for r in lib) // 1024} KB)")
    for key, what in (("hw", "touch hardware registers / scratchpad"), ("vu0", "use VU0 macro instructions"),
                      ("mmi", "use MMI 128-bit instructions"), ("cop0", "use COP0/kernel instructions"),
                      ("sony", "call the Sony libraries")):
        rs = rows(game, key)
        print(f"game functions that {what}: {len(rs)} ({sum(r['name'] not in left for r in rs)} already in C)")
    kinds = collections.Counter()
    for r in game:
        for k in r["hw"]:
            kinds[k] += 1
    print("  hardware areas (functions):", dict(kinds.most_common()))
    calls = collections.Counter(f for r in game for f in r["sony"])
    print(f"Sony library entry points the game calls: {len(calls)}")
    libmsg = {r["name"]: sorted(strs[s] for s in r["strings"] if s in strs)[:2] for r in lib}
    for f, n in calls.most_common(25):
        print(f"  {n:4d} callers  {f}  {libmsg.get(f, [])}")
    json.dump({"functions": [{**r, "hw": dict(r["hw"]), "cop0": dict(r["cop0"]), "sony": sorted(r["sony"]),
                              "strings": sorted(r["strings"]), "in_c": r["name"] not in left} for r in res],
               "sony_calls": dict(calls)},
              open(ROOT / "build/port_census.json", "w"), indent=0)


if __name__ == "__main__":
    main()
