#!/bin/sh
# Boot the NON_MATCHING PS2 build (tools/nm_build.py) in PCSX2 (flatpak) with the game disc.
#     tools/pcsx2_nm.sh            # build/nm/SLUS_207.76.elf
#     tools/pcsx2_nm.sh FILE.elf   # another ELF (e.g. a bisection build)
cd "$(dirname "$0")/.."
ELF=${1:-build/nm/SLUS_207.76.elf}
[ -f "$ELF" ] || { echo "no $ELF: run .venv/bin/python3 tools/nm_build.py"; exit 1; }
exec flatpak run --filesystem="$PWD" net.pcsx2.PCSX2 -fastboot -elf "$PWD/$ELF" -- "$PWD/Spider-Man 2 (USA).iso"
