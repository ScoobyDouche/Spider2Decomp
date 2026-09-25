#!/usr/bin/env python3
"""
One-shot setup for the Spider-Man 2 (PS2, NTSC-U, SLUS-20776) decomp.

Usage:
    python3 setup.py path/to/Spider-Man2.iso     # extract the ELF from your own disc image
    python3 setup.py path/to/SLUS_207.76         # or point it at an already-extracted ELF
    python3 setup.py                             # re-run using baserom/SLUS_207.76

What it does:
    1. Copies the game's main executable (SLUS_207.76) into baserom/  (git-ignored)
    2. Checks its SHA-1 against SLUS_207.76.sha1 (records it on the very first run)
    3. Prints ELF info (sections, symbols, compiler hints)
    4. objcopy's the ELF into baserom/SLUS_207.76.rom, which is what splat reads
    5. Generates the splat config (SLUS_207.76.yaml) if it doesn't exist yet
    6. Runs splat to split the executable into asm/

Nothing copyrighted ever leaves baserom/, asm/ or build/, all of which are git-ignored.
"""

import argparse
import hashlib
import shutil
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
BASEROM_DIR = ROOT / "baserom"
ELF_NAME = "SLUS_207.76"
ELF_PATH = BASEROM_DIR / ELF_NAME
ROM_PATH = BASEROM_DIR / f"{ELF_NAME}.rom"
SHA1_PATH = ROOT / f"{ELF_NAME}.sha1"
YAML_PATH = ROOT / f"{ELF_NAME}.yaml"

OBJCOPY_CANDIDATES = [
    "mips-linux-gnu-objcopy",
    "mipsel-linux-gnu-objcopy",
    "mips64-elf-objcopy",
    "mips64el-linux-gnuabi64-objcopy",
]


def die(msg: str) -> None:
    print(f"error: {msg}", file=sys.stderr)
    sys.exit(1)


def sha1_of(path: Path) -> str:
    return hashlib.sha1(path.read_bytes()).hexdigest()


def find_objcopy() -> str:
    for name in OBJCOPY_CANDIDATES:
        if shutil.which(name):
            return name
    die(
        "no MIPS objcopy found. Install one, e.g.\n"
        "  Ubuntu/Debian/WSL: sudo apt install binutils-mips-linux-gnu\n"
        "  macOS (Homebrew):  brew install mips-linux-gnu-binutils"
    )
    return ""


# --------------------------------------------------------------------------- #
# Step 1: get the ELF
# --------------------------------------------------------------------------- #

def extract_from_iso(iso_path: Path) -> None:
    try:
        import pycdlib
    except ImportError:
        die("pycdlib is missing, run: pip install -r requirements.txt")

    iso = pycdlib.PyCdlib()
    try:
        iso.open(str(iso_path))
    except Exception as e:  # pycdlib raises its own exception types
        die(f"could not open '{iso_path}' as an ISO9660 image: {e}")

    # SYSTEM.CNF tells the PS2 which executable to boot, e.g.
    #   BOOT2 = cdrom0:\SLUS_207.76;1
    from io import BytesIO

    cnf = BytesIO()
    try:
        iso.get_file_from_iso_fp(cnf, iso_path="/SYSTEM.CNF;1")
    except Exception:
        die("SYSTEM.CNF not found on the disc - is this really a PS2 game image?")

    boot = None
    for line in cnf.getvalue().decode("ascii", "replace").splitlines():
        if line.strip().upper().startswith("BOOT2"):
            boot = line.split("=", 1)[1].strip()
    if boot is None:
        die("SYSTEM.CNF has no BOOT2 line")

    # cdrom0:\SLUS_207.76;1  ->  /SLUS_207.76;1
    iso_file = "/" + boot.split(":", 1)[-1].lstrip("\\/").replace("\\", "/")
    if not iso_file.endswith(";1"):
        iso_file += ";1"
    boot_name = iso_file.lstrip("/").split(";")[0]
    print(f"SYSTEM.CNF boots: {boot_name}")
    if boot_name != ELF_NAME:
        print(
            f"warning: expected {ELF_NAME} (NTSC-U). This looks like a different region/version;\n"
            f"         it will be saved as {ELF_NAME} anyway, but the hashes won't match."
        )

    BASEROM_DIR.mkdir(exist_ok=True)
    with open(ELF_PATH, "wb") as out:
        iso.get_file_from_iso_fp(out, iso_path=iso_file)
    iso.close()
    print(f"extracted -> {ELF_PATH.relative_to(ROOT)}")


def obtain_elf(src: Path | None) -> None:
    if src is None:
        if not ELF_PATH.exists():
            die(
                f"no input given and {ELF_PATH.relative_to(ROOT)} doesn't exist.\n"
                f"run: python3 setup.py path/to/your.iso"
            )
        return

    if not src.exists():
        die(f"'{src}' does not exist")

    with open(src, "rb") as f:
        magic = f.read(4)

    if magic == b"\x7fELF":
        BASEROM_DIR.mkdir(exist_ok=True)
        if src.resolve() != ELF_PATH.resolve():
            shutil.copyfile(src, ELF_PATH)
        print(f"copied ELF -> {ELF_PATH.relative_to(ROOT)}")
    else:
        extract_from_iso(src)


# --------------------------------------------------------------------------- #
# Step 2: verify
# --------------------------------------------------------------------------- #

def verify_sha1() -> None:
    digest = sha1_of(ELF_PATH)
    if SHA1_PATH.exists():
        expected = SHA1_PATH.read_text().split()[0].lower()
        if digest != expected:
            die(
                f"SHA-1 mismatch for {ELF_NAME}\n"
                f"  expected {expected}\n"
                f"  got      {digest}\n"
                "Your dump is a different version (PAL? Greatest Hits? bad dump?)."
            )
        print(f"SHA-1 OK ({digest})")
    else:
        SHA1_PATH.write_text(f"{digest}  baserom/{ELF_NAME}\n")
        print(f"first run: recorded SHA-1 {digest} in {SHA1_PATH.name} (commit this file)")


# --------------------------------------------------------------------------- #
# Step 3: info
# --------------------------------------------------------------------------- #

def print_elf_info() -> None:
    try:
        from elftools.elf.elffile import ELFFile
    except ImportError:
        print("(pyelftools missing, skipping ELF info)")
        return

    with open(ELF_PATH, "rb") as f:
        elf = ELFFile(f)
        print(f"\nentry point: 0x{elf.header.e_entry:08X}")
        print(f"{'section':<20}{'addr':>12}{'size':>12}")
        for s in elf.iter_sections():
            if s.name:
                print(f"{s.name:<20}{s['sh_addr']:>#12x}{s['sh_size']:>#12x}")

        symtab = elf.get_section_by_name(".symtab")
        if symtab is not None and symtab.num_symbols() > 1:
            n = symtab.num_symbols()
            print(f"\n*** .symtab present with {n} symbols - the game shipped with symbols! ***")
            print("    Run tools/dump_symbols.py to turn them into symbol_addrs.txt entries.")
        else:
            print("\nno symbol table (stripped) - function names will have to be worked out by hand")

        comment = elf.get_section_by_name(".comment")
        comment_data = comment.data() if comment is not None else b""

    blob = ELF_PATH.read_bytes()

    hints = []
    if comment_data:
        text = comment_data.replace(b"\x00", b"\n").decode("ascii", "replace")
        for line in sorted(set(filter(None, map(str.strip, text.splitlines())))):
            hints.append(f".comment: {line}")
    for needle in (b"Metrowerks", b"CodeWarrior", b"SN Systems", b"ProDG", b"GCC: (GNU)"):
        if needle in blob:
            hints.append(f"string found: {needle.decode()}")
    if hints:
        print("\ncompiler hints:")
        for h in hints:
            print(f"  {h}")


# --------------------------------------------------------------------------- #
# Steps 4-6: splat
# --------------------------------------------------------------------------- #

def make_rom(objcopy: str) -> None:
    cmd = [objcopy, "-O", "binary", "--gap-fill=0x00", str(ELF_PATH), str(ROM_PATH)]
    subprocess.run(cmd, check=True)
    print(f"\nwrote {ROM_PATH.relative_to(ROOT)}")


def create_splat_config(objcopy: str) -> None:
    if YAML_PATH.exists():
        print(f"{YAML_PATH.name} already exists, keeping it")
        return

    print(f"generating {YAML_PATH.name} with splat create_config ...")
    subprocess.run(
        [sys.executable, "-m", "splat", "create_config", str(ELF_PATH), "--objcopy", objcopy],
        cwd=ROOT,
        check=True,
    )

    # create_config drops its own copy of the rom next to the yaml; we keep ours in baserom/
    stray = ROOT / f"{ELF_NAME}.rom"
    if stray.exists():
        stray.unlink()

    text = YAML_PATH.read_text()
    text = text.replace("# name: Your game name here!", "name: Spider-Man 2 (NTSC-U)")
    text = text.replace(f"target_path: {ELF_NAME}.rom", f"target_path: baserom/{ELF_NAME}.rom")
    YAML_PATH.write_text(text)
    print(f"wrote {YAML_PATH.name} (commit this file)")


def run_splat() -> None:
    print("\nrunning splat split ...")
    subprocess.run([sys.executable, "-m", "splat", "split", str(YAML_PATH)], cwd=ROOT, check=True)


def main() -> None:
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("input", nargs="?", type=Path, help="your Spider-Man 2 .iso, or an extracted SLUS_207.76")
    p.add_argument("--no-split", action="store_true", help="stop after creating the config")
    args = p.parse_args()

    obtain_elf(args.input)
    verify_sha1()
    print_elf_info()

    objcopy = find_objcopy()
    make_rom(objcopy)
    create_splat_config(objcopy)
    if not args.no_split:
        run_splat()
        print("\ndone. disassembly is in asm/")


if __name__ == "__main__":
    main()
