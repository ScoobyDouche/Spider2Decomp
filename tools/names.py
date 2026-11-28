#!/usr/bin/env python3
"""
Recover real C++ names from what the stripped ELF still leaks.

The game's asserts compile out in release, but gcc 2.9 still emits each
function's __PRETTY_FUNCTION__ string ("ai_locomotion::~ai_locomotion()"),
and a few are still referenced by code: the function that loads one is the
function it names (or a caller it was inlined into: gun's ctor loads
gun_beam's strings). Constructors and destructors store their class's
vtable, so an anchored ctor/dtor names a vtable, and with it every method in
that vtable's slots that no other vtable shares.

    python3 tools/names.py            # writes names.txt (committed) + build/names.json
    python3 tools/names.py --show     # print the table

names.txt lines:  ADDR  NAME  # evidence
  function   0013DD94  ai_locomotion::ai_locomotion  # pretty-function string 0x629148
  vtable     00630290  ai_locomotion::vtable         # stored by ai_locomotion::ai_locomotion
  method     0013E0A0  ai_locomotion::vfunc_03       # only in ai_locomotion's vtable, slot 3
  base       00634A98  ai_locomotion_walk_commander : ai_locomotion_commander

Linker symbols stay func_XXXXXXXX (the batch tools key on them); this table is
what headers, the dashboard and later symbol renames read.
"""
import collections, glob, json, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LO = re.compile(r"%lo\(D_([0-9A-F]{8})(?: \+ (0x[0-9A-Fa-f]+|\d+))?\)")


# gcc 2.9 runtime symbols that real C++ code references, by game address
RUNTIME = [
    ("003C7EF0", "__builtin_delete",
     "operator delete: every deleting dtor calls it with `this` when in_chrg & 1 (ai_locomotion::~ai_locomotion)"),
    ("003C7F0C", "__builtin_vec_delete",
     "operator delete[]: next to __builtin_delete; gun's member dtors free owned buffers with it"),
    ("0059E380", "__pure_virtual",
     "fills the slots of pure virtual functions (D_00637C60 slots 13-16); jumps to __terminate (0x59FE40)"),
    ("003C7EA0", "__builtin_new",
     "operator new: records the caller's $ra, then allocates; called with a class size (handheld_item: 0xD8)"),
]


def pretty_strings():
    from elftools.elf.elffile import ELFFile
    path = ROOT / "baserom/SLUS_207.76"
    rom = path.read_bytes()
    with open(path, "rb") as f:
        segs = [(s["p_vaddr"], s["p_offset"], s["p_filesz"])
                for s in ELFFile(f).iter_segments() if s["p_type"] == "PT_LOAD"]
    out = {}
    for m in re.finditer(rb"[\x20-\x7e]{6,}\x00", rom):
        s = m.group()[:-1].decode()
        if "::" not in s or "(" not in s:
            continue
        for va, off, sz in segs:
            if off <= m.start() < off + sz:
                out[va + m.start() - off] = s
    return out


def qualified(sig):
    """'void a::b(int) const' -> 'a::b'; 'class x & x::operator =(...)' -> 'x::operator='."""
    m = re.search(r"([\w:~]+::(?:operator\s*[^\s(]+|~?\w+))\s*\(", sig)
    return re.sub(r"\s+", "", m.group(1)) if m else None


def main():
    strs = pretty_strings()
    refs = collections.defaultdict(set)
    for fn in glob.glob(str(ROOT / "asm/nonmatchings/cod/*/*.s")):
        text = open(fn).read()
        for a, o in LO.findall(text):
            a = int(a, 16) + (int(o, 0) if o else 0)
            if a in strs:
                refs[a].add(Path(fn).stem)
    vt = json.loads((ROOT / "build/vtables.json").read_text())
    stored_by = collections.defaultdict(list)
    for v, e in vt.items():
        for f in e["stores"]:
            stored_by[f].append(v)

    runtime = {f"func_{a}" for a, _, _ in RUNTIME}
    funcs = {}      # func -> (name, evidence)
    for a, fns in refs.items():
        q = qualified(strs[a])
        if not q:
            continue
        for f in fns:
            cls, meth = q.rsplit("::", 1)
            own = meth == cls or meth == "~" + cls
            # a string inlined from a member's ctor/dtor (gun_beam in gun's): keep the
            # name only if no other string for this function names its own class
            funcs.setdefault(f, []).append((q, f"pretty-function string 0x{a:X}", own))

    # several strings in one function: a member's ctor/dtor was inlined (gun's
    # ctor loads gun_beam's strings too). The function's own class is the one
    # that functions with a single string also name (gun::init_defaults).
    single = collections.Counter(c[0][0].rsplit("::", 1)[0] for c in funcs.values() if len(c) == 1)
    names, evid = {}, {}
    for f, cands in funcs.items():
        if len(cands) > 1:
            best = max(single[c[0].rsplit("::", 1)[0]] for c in cands)
            cands = [c for c in cands if single[c[0].rsplit("::", 1)[0]] == best]
            if len(cands) > 1:
                continue    # still ambiguous: leave it unnamed
        names[f], evid[f] = cands[0][0], cands[0][1]

    # vtables: a ctor stores only its own vtable (base ctors are calls) unless the
    # base ctor is inlined; a dtor stores its own first. Own = stored by a named
    # ctor/dtor of the class and by the most functions named for that class.
    vt_name, vt_evid, bases = {}, {}, {}
    by_class = collections.defaultdict(list)
    for f, n in names.items():
        cls, meth = n.rsplit("::", 1)
        if meth in (cls, "~" + cls):
            by_class[cls].append(f)
    for cls, fs in by_class.items():
        cnt = collections.Counter(v for f in fs for v in stored_by.get(f, []))
        if not cnt:
            continue
        ctor_vts = [set(stored_by.get(f, [])) for f in fs if not names[f].endswith("::~" + cls)]
        cand = set(cnt)
        for s in ctor_vts:
            if s:
                cand &= s
        own = max(cand or cnt, key=lambda v: (cnt[v], v))
        if own in vt_name and vt_name[own] != cls:
            continue        # ambiguous (inlined member ctor): leave it
        vt_name[own] = cls
        vt_evid[own] = "stored by " + ", ".join(sorted(names[f] for f in fs if own in stored_by.get(f, [])))
        for v in cnt:
            if v != own:
                bases.setdefault(own, set()).add(v)

    # inheritance from calls: a ctor calls its base's ctor, a dtor its base's dtor
    calls = {}
    for f, n in names.items():
        cls, meth = n.rsplit("::", 1)
        if meth not in (cls, "~" + cls):
            continue
        path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{f}.s"))
        text = open(path[0]).read() if path else ""
        for callee in re.findall(r"jal\s+(func_[0-9A-F]{8})", text):
            cn = names.get(callee, "")
            if "::" not in cn:
                continue
            bcls, bmeth = cn.rsplit("::", 1)
            if bcls != cls and bmeth == ("~" + bcls if meth.startswith("~") else bcls):
                own = next((v for v, c in vt_name.items() if c == cls), None)
                if own:
                    bv = next((v for v, c in vt_name.items() if c == bcls), None)
                    bases.setdefault(own, set()).add(bv or bcls)
                    bases[own].discard(None)

    # methods: a pfn found in exactly one vtable, and that vtable named
    slot_of = collections.defaultdict(list)
    for v, e in vt.items():
        for i, pfn in enumerate(e["slots"]):
            if pfn:
                slot_of[f"func_{pfn:08X}"].append((v, i))
    def ancestors(v):
        out, todo = set(), [v]
        while todo:
            for b in bases.get(todo.pop(), ()):
                if b not in out:
                    out.add(b)
                    todo.append(b)
        return out

    # A root class (no polymorphic base) owns every function in its vtable; a
    # derived class with a known base vtable owns each slot that differs from
    # the base's. Root = no base found AND its ctor/dtor call nothing that stores
    # a vtable (an unnamed base's ctor would): conservative.
    vt_storers = {f for e in vt.values() for f in e["stores"]}

    def calls_storer(cls):
        for f, n in names.items():
            c, m = n.rsplit("::", 1)
            if c == cls and m in (cls, "~" + cls):
                path = glob.glob(str(ROOT / f"asm/nonmatchings/cod/*/{f}.s"))
                text = open(path[0]).read() if path else ""
                if set(re.findall(r"jal\s+(func_[0-9A-F]{8})", text)) & vt_storers:
                    return True
        return False

    order = sorted(vt_name, key=lambda v: len(ancestors(v)))     # roots first
    for v in order:
        cls, slots = vt_name[v], vt[v]["slots"]
        bs = [b for b in bases.get(v, ()) if b in vt]
        if not bases.get(v) and not calls_storer(cls):
            base_slots = None                       # root
        elif len(bs) == 1:
            base_slots = vt[bs[0]]["slots"]
        else:
            continue
        for i, pfn in enumerate(slots):
            f = f"func_{pfn:08X}"
            if not pfn or f in names or f in runtime:
                continue
            if base_slots is None:
                names[f] = f"{cls}::vfunc_{i:02d}"
                evid[f] = f"slot {i} of root class {cls}'s vtable (D_{v[2:]})"
            elif i >= len(base_slots) or base_slots[i] != pfn:
                names[f] = f"{cls}::vfunc_{i:02d}"
                evid[f] = f"slot {i} of {cls}'s vtable overrides its base's"

    for f, occ in slot_of.items():
        if f in names or f in runtime:
            continue
        vts = {v for v, _ in occ}
        if len(vts) == 1:
            v, i = occ[0]
            if v in vt_name:
                names[f] = f"{vt_name[v]}::vfunc_{i:02d}"
                evid[f] = f"only in {vt_name[v]}'s vtable (D_{v[2:]}), slot {i}"
            continue
        # inherited, not overridden: every vtable holding it derives from one of them
        top = [v for v in vts if v in vt_name and all(w == v or v in ancestors(w) for w in vts)]
        slots = {i for _, i in occ}
        if len(top) == 1 and len(slots) == 1:
            v, i = top[0], slots.pop()
            names[f] = f"{vt_name[v]}::vfunc_{i:02d}"
            evid[f] = f"{vt_name[v]}'s vtable slot {i}, inherited unchanged by {len(vts) - 1} derived"

    lines = ["# Recovered C++ names (tools/names.py; regenerate, don't edit by hand).",
             "# kind  addr  name  # evidence"]
    for addr, sym, why in RUNTIME:
        lines.append(f"{'alias':8s} {addr}  {sym}  # {why}")
    # gcc 2.9 destructor symbols (_$_<len><class>): asm labels don't work on dtors
    for f in sorted(names, key=lambda x: int(x[5:], 16)):
        cls, meth = names[f].rsplit("::", 1)
        if meth == "~" + cls and "::" not in cls:
            lines.append(f"{'alias':8s} {f[5:]}  _$_{len(cls)}{cls}  # {names[f]}")
    manual = ROOT / "names_manual.txt"
    if manual.exists():
        lines += [l for l in manual.read_text().splitlines() if l.strip() and not l.startswith("#")]
    for f in sorted(names, key=lambda x: int(x[5:], 16)):
        kind = "method" if "::vfunc_" in names[f] else "function"
        lines.append(f"{kind:8s} {f[5:]}  {names[f]}  # {evid[f]}")
    for v in sorted(vt_name):
        lines.append(f"{'vtable':8s} {v[2:]}  {vt_name[v]}::vtable  # {vt_evid[v]}")
    for v in sorted(bases):
        for b in sorted(bases[v]):
            bn = vt_name.get(b, "D_" + b[2:] if b.startswith("D_") else b)
            lines.append(f"{'base':8s} {v[2:]}  {vt_name[v]} : {bn}"
                         f"  # {vt_name[v]}'s ctor/dtor stores or calls {bn}'s")
    (ROOT / "names.txt").write_text("\n".join(lines) + "\n")
    (ROOT / "build/names.json").write_text(json.dumps(
        {"funcs": names, "vtables": vt_name, "bases": {k: sorted(v) for k, v in bases.items()},
         "strings": {f"{a:08X}": s for a, s in sorted(strs.items())}}, indent=1))
    n_m = sum("::vfunc_" in n for n in names.values())
    print(f"{len(strs)} signature strings, {len(refs)} referenced; "
          f"{len(names) - n_m} functions named from strings, {len(vt_name)} vtables, {n_m} methods")
    if "--show" in sys.argv:
        print("\n".join(lines[2:]))


if __name__ == "__main__":
    main()
