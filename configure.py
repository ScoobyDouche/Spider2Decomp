#!/usr/bin/env python3
"""
Write build.ninja for the matching build, then `ninja` builds
build/SLUS_207.76.rom and checks it against SLUS_207.76.rom.sha1.

    python3 configure.py            # split (only if asm/ is missing) + write build.ninja
    python3 configure.py --split    # force a fresh splat split first
    ninja

The ROM is the ELF's loadable image (objcopy -O binary), which is what
baserom/SLUS_207.76.rom is and what splat splits. The ELF itself also carries
non-loaded sections (.DVP overlays, .mdebug, .reginfo) that we don't rebuild.
"""
import argparse, glob, os, re, shutil, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
os.chdir(ROOT)

BASENAME = "SLUS_207.76"
YAML = f"{BASENAME}.yaml"
LD_SCRIPT = f"{BASENAME}.ld"
ELF = f"build/{BASENAME}.elf"
ROM = f"build/{BASENAME}.rom"
BIN = ".venv/bin"
COMPILER = "compilers/ps2/ee-gcc2.9-991111-sm2/bin/ee-gcc"

AS_FLAGS = "-EL -march=r5900 -mabi=eabi -mno-fix-r5900 -G0 -no-pad-sections -I include"


def split():
    shutil.rmtree("asm", ignore_errors=True)
    for f in glob.glob("build/**/*.asmproc.d", recursive=True):
        os.remove(f)
    subprocess.run([sys.executable, "-m", "splat", "split", YAML], check=True)
    fix_vu0_registers()


VU0_SPECIAL = re.compile(r"(?<![\w$])(ACC|Q|I|R)(?=,|\s*$)", re.M)
VU0_LINE = re.compile(r"^(\s*/\*.*?\*/\s+v\w*(?:\.\w+)?\s+)(.*)$", re.M)


def fix_vu0_registers():
    """splat writes VU0 macro-mode operands for the original assembler (`ACC`,
    `Q`); modern gas needs `$ACC`, `$Q`."""
    for path in glob.glob("asm/nonmatchings/**/*.s", recursive=True):
        text = Path(path).read_text()
        if "ACC" not in text and "Q" not in text:
            continue
        fixed = VU0_LINE.sub(lambda m: m.group(1) + VU0_SPECIAL.sub(r"$\1", m.group(2)), text)
        if fixed != text:
            Path(path).write_text(fixed)


def objects():
    """(object, source) pairs in link order, from the dependency file splat writes."""
    text = Path(f"{BASENAME}.d").read_text()
    objs = re.findall(r"^\s+(build/\S+\.o)", text, re.M)
    out = []
    for o in objs:
        stem = o[len("build/"):-len(".o")]
        for src in (f"{stem}.cpp", f"{stem}.s"):
            if os.path.exists(src):
                out.append((o, src))
                break
        else:
            sys.exit(f"no source for {o}")
    return out


def asm_deps(obj):
    """The INCLUDE_ASM files a .cpp pulls in, from splat's .asmproc.d."""
    d = Path(obj[:-2] + ".asmproc.d")
    if not d.exists():
        return []
    return re.findall(r"^\s+(asm/\S+\.s)", d.read_text(), re.M)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--split", action="store_true", help="re-run splat even if asm/ exists")
    args = ap.parse_args()

    if args.split or not os.path.isdir("asm"):
        split()
    if not os.path.exists(COMPILER):
        print(f"warning: {COMPILER} missing; build it with tools/compiler/build.sh")

    headers = sorted(glob.glob("include/**/*", recursive=True))
    headers = [h for h in headers if os.path.isfile(h)]
    undef = [f for f in ("undefined_syms_auto.txt", "undefined_funcs_auto.txt") if os.path.exists(f)]

    n = []
    n.append(f"bin = {BIN}")
    n.append("")
    n.append("rule as")
    n.append(f"  command = $bin/mips-linux-gnu-as {AS_FLAGS} -o $out $in")
    n.append("  description = AS $in")
    n.append("")
    n.append("rule cxx")
    n.append("  command = tools/cc.sh $in $out")
    n.append("  description = CXX $in")
    n.append("")
    n.append("rule ld")
    n.append("  command = $bin/mips-linux-gnu-ld -EL " + " ".join(f"-T {f}" for f in undef)
             + f" -T {LD_SCRIPT} -T linker_script_extra.ld -Map {ELF[:-4]}.map --no-check-sections -o $out")
    n.append("  description = LD $out")
    n.append("")
    n.append("rule objcopy")
    n.append("  command = $bin/mips-linux-gnu-objcopy -O binary --gap-fill=0x00 $in $out")
    n.append("  description = OBJCOPY $out")
    n.append("")
    n.append("rule sha1")
    n.append("  command = sha1sum --quiet -c $in && touch $out")
    n.append("  description = CHECK $in")
    n.append("")
    n.append("rule configure")
    n.append(f"  command = {sys.executable} configure.py")
    n.append("  generator = 1")
    n.append("  description = CONFIGURE")
    n.append("")

    objs = objects()
    for o, src in objs:
        if src.endswith(".cpp"):
            deps = asm_deps(o) + headers + ["tools/cc.sh", "tools/ee_gas.pl", COMPILER]
            n.append(f"build {o}: cxx {src} | " + " ".join(deps))
        else:
            n.append(f"build {o}: as {src} | " + " ".join(headers))
    n.append("")
    n.append(f"build {ELF}: ld | " + " ".join(o for o, _ in objs) + f" {LD_SCRIPT} linker_script_extra.ld " + " ".join(undef))
    n.append(f"build {ROM}: objcopy {ELF}")
    n.append(f"build build/{BASENAME}.ok: sha1 {BASENAME}.rom.sha1 | {ROM}")
    n.append(f"build build.ninja: configure | configure.py {YAML} {BASENAME}.d")
    n.append(f"default build/{BASENAME}.ok")
    Path("build.ninja").write_text("\n".join(n) + "\n")
    print(f"wrote build.ninja ({len(objs)} objects)")


if __name__ == "__main__":
    main()
