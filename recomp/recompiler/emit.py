"""Function discovery and C++ emission."""
import re
from pathlib import Path

from .decode import decode
from .translate import branch_condition, translate

JR_RA = 0x03E00008
FUNCS_PER_FILE = 400


# ---------------------------------------------------------------------------
# Function discovery
# ---------------------------------------------------------------------------

def _ends_function(word):
    """Does this instruction end a function (with its delay slot after it)?"""
    if word == JR_RA:
        return True
    return (word >> 26) == 2  # j: a tail call


def _after_function_end(img, addr):
    """True if `addr` directly follows a `jr ra`/`j` + delay slot, allowing
    for a few words of nop padding in between."""
    p = addr - 4
    for _ in range(8):
        w = img.word(p - 4)
        if w is not None and _ends_function(w):
            return True
        if img.word(p) != 0:
            return False
        p -= 4
    return False


def discover(img, extra=(), data_pointer_sections=None):
    """Function start addresses.

    Sources: the entry point, ELF symbols, `extra` (e.g. splat's function
    list), every `jal` target, and words in the data sections that point at
    code right after the end of another function (vtables, callback tables).
    """
    funcs = {img.entry}
    funcs.update(a for a in img.symbols if img.is_code(a))
    funcs.update(a for a in extra if img.is_code(a))
    for r in img.code:
        for start in range(r.start, r.end, 4):
            i = decode(img.word(start), start)
            if i.op == "jal" and img.is_code(i.target):
                funcs.add(i.target)
        if r.start not in funcs:
            funcs.add(r.start)

    for addr, v in img.data_words(data_pointer_sections):
        if v & 3 or not img.is_code(v) or v in funcs:
            continue
        if _after_function_end(img, v):
            funcs.add(v)
    return sorted(funcs)


def data_code_pointers(img):
    """Every code address referenced from a data word (jump table candidates)."""
    return {v for _, v in img.data_words() if not v & 3 and img.is_code(v)}


# ---------------------------------------------------------------------------
# Emission
# ---------------------------------------------------------------------------

def fname(addr):
    return f"func_{addr:08X}"


def label(addr):
    return f"L_{addr:08X}"


class FunctionEmitter:
    def __init__(self, img, funcs, start, end, table_targets):
        self.img = img
        self.funcs = funcs
        self.start = start
        self.end = end
        self.insns = {pc: decode(img.word(pc), pc) for pc in range(start, end, 4)}
        self.table_targets = sorted(t for t in table_targets if start < t < end)
        self.calls = set()  # functions referenced (for declarations)

    def inside(self, addr):
        return self.start <= addr < self.end

    # -- control-flow helpers -----------------------------------------------
    def transfer(self, target):
        if self.inside(target):
            return f"goto {label(target)};"
        if target in self.funcs:
            self.calls.add(target)
            return f"{{ {fname(target)}(ctx); return; }}"
        return f"{{ ps2::call_address(ctx, 0x{target:08X}u); return; }}"

    def call(self, target):
        if target in self.funcs:
            self.calls.add(target)
            return f"{fname(target)}(ctx);"
        return f"ps2::call_address(ctx, 0x{target:08X}u);"

    def delay(self, pc):
        i = self.insns.get(pc + 4)
        if i is None:  # delay slot past the end of the range (rare)
            i = decode(self.img.word(pc + 4) or 0, pc + 4)
        s = translate(i)
        return s or ""

    # -- labels ------------------------------------------------------------
    def labels(self):
        labels = set()
        has_indirect = False
        for pc, i in self.insns.items():
            if i.target is not None and i.op != "jal" and self.inside(i.target):
                labels.add(i.target)
            if i.op == "jr" and i.rs != 31:
                has_indirect = True
        if has_indirect:
            labels.update(self.table_targets)
        else:
            self.table_targets = []
        # A label on a delay slot needs a separate copy of it, followed by a
        # jump to the instruction after.
        for pc, i in self.insns.items():
            if i.has_delay_slot and pc + 4 in labels:
                labels.add(pc + 8)
        return labels

    def emit(self):
        labels = self.labels()
        out = []
        consumed = set()
        for pc in range(self.start, self.end, 4):
            i = self.insns[pc]
            if pc in consumed:
                if pc in labels:
                    out.append(f"    goto {label(pc + 4)};")
                    out.append(f"{label(pc)}:;")
                    s = translate(i)
                    if s:
                        out.append(f"    {s}")
                continue
            if pc in labels:
                out.append(f"{label(pc)}:;")
            if i.has_delay_slot:
                consumed.add(pc + 4)
                out.extend("    " + l for l in self.control(i) if l)
            else:
                s = translate(i)
                if s:
                    out.append(f"    {s}")
        # Falling off the end: continue into whatever follows.
        out.append(f"    {self.transfer(self.end)}")
        return out

    def control(self, i):
        pc, op = i.pc, i.op
        d = self.delay(pc)
        ret_addr = f"R64(31) = 0x{pc + 8:08X}u;"
        if op == "j":
            return [d, self.transfer(i.target)]
        if op == "jal":
            return [d, ret_addr, self.call(i.target)]
        if op == "jr":
            if i.rs == 31:
                return [d, "return;"]
            lines = [f"jt = R32({i.rs});", d]
            if self.table_targets:
                lines.append("switch (jt) {")
                for t in self.table_targets:
                    lines.append(f"case 0x{t:08X}u: goto {label(t)};")
                lines.append("default: ps2::call_address(ctx, jt); return;")
                lines.append("}")
            else:
                lines.append("ps2::call_address(ctx, jt); return;")
            return lines
        if op == "jalr":
            lines = [f"jt = R32({i.rs});", d]
            if i.rd:
                lines.append(f"R64({i.rd}) = 0x{pc + 8:08X}u;")
            lines.append("ps2::call_address(ctx, jt);")
            return lines

        cond = branch_condition(i)
        link = op in ("bltzal", "bgezal", "bltzall", "bgezall")
        go = self.call(i.target) if link else self.transfer(i.target)
        pre = [ret_addr] if link else []
        if i.is_likely:
            if cond == "true":
                return pre + [d, go]
            return pre + [f"if ({cond}) {{", f"    {d}", f"    {go}", "}"]
        if cond == "true":
            return pre + [d, go]
        if cond == "false":
            return pre + [d]
        return pre + ["{", f"    bool c = {cond};", f"    {d}", f"    if (c) {go}", "}"]


def emit_all(img, funcs, out_dir, names=None):
    out_dir = Path(out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    for old in out_dir.glob("funcs_*.cpp"):
        old.unlink()
    names = names or {}
    table_targets = data_code_pointers(img)

    # Function ranges: up to the next function start or the end of its region.
    ranges = []
    for n, start in enumerate(funcs):
        region = img.code_region(start)
        end = region.end
        if n + 1 < len(funcs) and funcs[n + 1] < end:
            end = funcs[n + 1]
        ranges.append((start, end))
    func_set = set(funcs)

    header = [
        "// Generated by recomp/recomp.py from the game's executable. Do not edit or commit.",
        "#pragma once",
        "#include <ps2recomp/runtime.h>",
        "",
        "#if defined(__GNUC__) || defined(__clang__)",
        "#define PS2_RECOMP_FN extern \"C\" __attribute__((weak))",
        "#else",
        "#define PS2_RECOMP_FN extern \"C\"",
        "#endif",
        "",
    ]
    header += [f"PS2_RECOMP_FN void {fname(a)}(ps2::Context* ctx);" for a in funcs]
    (out_dir / "functions.h").write_text("\n".join(header) + "\n")

    stats = {"functions": len(funcs), "instructions": 0, "unimplemented": {}}
    for chunk in range(0, len(ranges), FUNCS_PER_FILE):
        lines = [
            "// Generated by recomp/recomp.py from the game's executable. Do not edit or commit.",
            '#include "functions.h"',
            "",
            "#if defined(__clang__)",
            "#pragma clang diagnostic ignored \"-Wunused-label\"",
            "#pragma clang diagnostic ignored \"-Wunused-variable\"",
            "#elif defined(__GNUC__)",
            "#pragma GCC diagnostic ignored \"-Wunused-label\"",
            "#pragma GCC diagnostic ignored \"-Wunused-variable\"",
            "#endif",
            "",
        ]
        for start, end in ranges[chunk:chunk + FUNCS_PER_FILE]:
            fe = FunctionEmitter(img, func_set, start, end, table_targets)
            body = fe.emit()
            stats["instructions"] += (end - start) // 4
            for l in body:
                m = re.search(r'unimplemented\(ctx, 0x[0-9A-F]+u, "(\S+)', l)
                if m:
                    stats["unimplemented"][m.group(1)] = stats["unimplemented"].get(m.group(1), 0) + 1
            name = names.get(start)
            if name:
                lines.append(f"// {name}")
            lines.append(f"PS2_RECOMP_FN void {fname(start)}(ps2::Context* ctx) {{")
            lines.append("    uint32_t jt = 0;")
            lines.extend(body)
            lines.append("}")
            lines.append("")
        (out_dir / f"funcs_{chunk // FUNCS_PER_FILE:03d}.cpp").write_text("\n".join(lines))

    table = [
        "// Generated by recomp/recomp.py. Do not edit or commit.",
        '#include "functions.h"',
        "",
        "namespace ps2 {",
        "struct FunctionEntry { uint32_t addr; RecompFunc fn; };",
        "extern const FunctionEntry recomp_functions[] = {",
    ]
    table += [f"    {{0x{a:08X}u, {fname(a)}}}," for a in funcs]
    table += [
        "};",
        f"extern const unsigned recomp_function_count = {len(funcs)};",
        f"extern const uint32_t recomp_entry = 0x{img.entry:08X}u;",
        "}  // namespace ps2",
        "",
    ]
    (out_dir / "function_table.cpp").write_text("\n".join(table))
    return stats
