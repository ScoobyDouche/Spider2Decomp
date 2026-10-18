#!/bin/sh
# Build the differential-test harness: every function recompiled (build/rc),
# all symbols at their original addresses (from the matching build's ELF).
set -e
cd "$(dirname "$0")/../.."
.venv/bin/python3 tools/recomp.py --all build/rc
CF="-m32 -msse2 -mfpmath=sse -O1 -g -w -fno-strict-aliasing -fno-pie -fno-pic -fwrapv -Iport"
mkdir -p build/rco
ls build/rc/*.c | xargs -P "$(nproc)" -I{} sh -c "gcc $CF -c {} -o build/rco/\$(basename {} .c).o"
gcc $CF -c port/runtime.c -o build/rco/runtime.o
gcc $CF -c port/test/harness.c -o build/rco/harness.o
# symbols referenced by the recompiled code, at their original addresses
.venv/bin/mips-linux-gnu-nm build/SLUS_207.76.elf | awk '$1 ~ /^[0-9a-f]+$/ {print $3, $1}' | sort -u > build/rc/elf_syms.txt
nm -u build/rco/*.o | awk '{print $NF}' | grep -v -e ":" -e "^rc_" -e "^ee_" | sort -u > build/rc/undef.txt
awk 'NR==FNR {addr[$1]=$2; next}
     ($1 in addr) {printf "%s = 0x%s;\n", $1, addr[$1]; next}
     match($1, /_[0-9A-F]{8}$/) {printf "%s = 0x%s;\n", $1, substr($1, RSTART + 1)}' \
    build/rc/elf_syms.txt build/rc/undef.txt > build/rc/syms.ld
gcc -m32 -no-pie -o build/rc_harness build/rco/*.o build/rc/syms.ld -lm
echo built build/rc_harness
