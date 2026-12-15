#!/usr/bin/env python3
"""The game's virtual calls, for a compiler that isn't gcc 2.9.

Decompiled code calls through placeholder classes made of nothing but virtual functions:

    struct func_X_V1B { char pad[28]; };
    struct func_X_V1 : func_X_V1B { virtual void v0(); virtual void v1(); virtual s32 f(s32); };
    ((func_X_V1 *)obj)->f(5);

ee-gcc 2.9 puts the vptr after the data members and fills the vtable with 8-byte {s16 delta, s16,
function} entries, the first one a header. The game's objects and vtables (its data files too) have
that layout, and ARM's compiler has another, so for the port each such class gets its layout spelled
out: a vptr member in the same place, and every virtual function an inline one that looks its entry
up and calls it with the adjusted `this`. Call sites stay as they are, and so does the PS2 build.

    port(text) -> text       (used for every -DSM2_PORT compile)
    .venv/bin/python3 tools/portvirt.py FILE.cpp > OUT.cpp"""
import re
import sys

CLASS = re.compile(r"^([ \t]*)(struct|class) (\w+)([ \t]*:[^{;\n]*)?[ \t]*\{([^{}]*\bvirtual\b[^{}]*)\}([^;\n]*;)", re.M)
METHOD = re.compile(r"virtual\s+([\w\s*&]*?)\s*(~?\w+)\s*\(([^()]*)\)\s*(const)?\s*(?:=\s*0\s*)?;")
ENTRY = ("#ifndef SM2_VENTRY_DEFINED\n#define SM2_VENTRY_DEFINED\n"
         "/* a gcc 2.9 vtable entry (tools/portvirt.py) */\n"
         "struct SM2_VENTRY { short delta; short index; void *pfn; };\n#endif\n")


def _params(s):
    """[(type, name)] of a parameter list, unnamed ones given a name"""
    out = []
    for i, p in enumerate(x.strip() for x in s.split(",")) if s.strip() not in ("", "void") else ():
        m = re.fullmatch(r"(.*?[\s*&])(\w+)", p, re.S)
        known = m and not re.fullmatch(r"(const|unsigned|signed|long|short|int|char|struct|\s|\*|&)*", m[1].strip() or "const") \
            or m and re.search(r"[*&]\s*$", m[1])
        if m and known and m[2] not in ("int", "char", "short", "long", "float", "double"):
            out.append((m[1].strip(), m[2]))
        else:
            out.append((p, f"a{i}_"))
    return out


def _class(m):
    ind, kw, name, base, body, tail = m.groups()
    ms = list(METHOD.finditer(body))
    if not ms or re.search(r"\bvirtual\b", METHOD.sub("", body)):
        return m.group(0)                              # a shape this doesn't know: left alone
    rest, out, k, prev, vptr = [], [], 0, 0, False
    for x in ms:
        out.append(body[prev:x.start()])
        prev = x.end()
        ret, fn, ps = x[1].strip(), x[2], _params(x[3])
        k += 1                                         # entry 0 is the header
        if re.fullmatch(r"_?v\d+(_\d+)?|a\d+", fn) and not ps and ret == "void":
            continue                                   # a filler slot, never called
        if fn.startswith("~"):
            # `delete p`: the destructor gets 3 (destroy and free), and nothing else is called
            rest.append(f"~{name}() {{ SM2_VENTRY &e_ = sm2_vptr[{k}]; "
                        f"((void (*)(void *, int))e_.pfn)((char *)this + e_.delta, 3); }} "
                        f"void operator delete(void *) {{}}")
            continue
        types = "".join(f", {t}" for t, _ in ps)
        names = "".join(f", {n}" for _, n in ps)
        decl = ", ".join(f"{t} {n}" for t, n in ps)
        rest.append(f"{ret} {fn}({decl}) {{ SM2_VENTRY &e_ = sm2_vptr[{k}]; "
                    f"{'' if ret == 'void' else 'return '}(({ret} (*)(void *{types}))e_.pfn)((char *)this + e_.delta{names}); }}")
    out.append(body[prev:])
    data = " ".join(" ".join(x.split()) for x in out if x.strip())
    return f"{ind}{kw} {name}{base or ''} {{ {data} SM2_VENTRY *sm2_vptr; {' '.join(rest)} }}{tail}"


def port(text):
    new = CLASS.sub(_class, text)
    if new == text:
        return text
    i = new.rfind("\n", 0, min(x.start() for x in re.finditer(r"SM2_VENTRY", new))) + 1
    # ahead of the first use, outside any #if it may sit in: after the includes
    inc = [x.end() for x in re.finditer(r'^#include[^\n]*\n', new, re.M) if x.end() <= i]
    at = inc[-1] if inc else 0
    return new[:at] + ENTRY + new[at:]


if __name__ == "__main__":
    sys.stdout.write(port(open(sys.argv[1]).read()))
