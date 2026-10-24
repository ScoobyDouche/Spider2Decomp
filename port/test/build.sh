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
gcc $CF -c port/test/harness.c -o build/rco_harness.o
gcc $CF -c port/host/boot.c -o build/rco_boot.o
gcc $CF -c port/host/hle.c -o build/rco_hle.o
gcc $CF -c port/host/kernel.c -o build/rco_kernel.o
gcc $CF -c port/host/display.c -o build/rco_display.o
gcc $CF -c port/host/window.c -o build/rco_window.o
for g in vu vu0 vurc vif1 gif gs gsgl glq glr dma gpuq; do gcc $CF -O2 -ffp-contract=off -c port/gpu/$g.c -o build/rco_gpu_$g.o; done
# VU1 programs translated to C (tools/vurc.py), if any: only what changed (or the VU headers they include)
mkdir -p build/rco_vurc
rm -f build/rco_vurc/*.o.stale
[ -d build/vurc ] && ls build/vurc/*.c | xargs -r -P "$(nproc)" -I{} sh -c 'o=build/rco_vurc/$(basename {} .c).o; ok=1; for d in {} port/gpu/vu.h port/gpu/vu_impl.h port/gpu/gpu.h; do [ "$o" -nt $d ] || ok=0; done; [ $ok = 1 ] || gcc '"$CF"' -O2 -ffp-contract=off -c {} -o $o'
for o in build/rco_vurc/*.o; do [ -f "build/vurc/$(basename "$o" .o).c" ] || rm -f "$o"; done
gcc $CF -c port/host/liqd.c -o build/rco_liqd.o
gcc $CF -c port/host/pad.c -o build/rco_pad.o
gcc $CF -c port/host/start.c -o build/rco_start.o
gcc $CF -D_FILE_OFFSET_BITS=64 -c port/host/iso.c -o build/rco_iso.o
# symbols referenced by the recompiled code, at their original addresses
.venv/bin/mips-linux-gnu-nm build/SLUS_207.76.elf | awk '$1 ~ /^[0-9a-f]+$/ {print $3, $1}' | sort -u > build/rc/elf_syms.txt
nm -u build/rco/*.o build/rco_*.o | awk '{print $NF}' | grep -v -e ":" -e "^rc_" -e "^ee_" | sort -u > build/rc/undef.txt
awk 'NR==FNR {addr[$1]=$2; next}
     ($1 in addr) {printf "%s = 0x%s;\n", $1, addr[$1]; next}
     match($1, /_[0-9A-F]{8}$/) {printf "%s = 0x%s;\n", $1, substr($1, RSTART + 1)}' \
    build/rc/elf_syms.txt build/rc/undef.txt > build/rc/syms.ld
gcc -m32 -no-pie -o build/rc_harness build/rco/*.o build/rco_harness.o build/rc/syms.ld -lm
gcc -m32 -no-pie -o build/sm2_boot build/rco/*.o build/rco_boot.o build/rco_hle.o build/rco_iso.o build/rco_kernel.o build/rco_display.o build/rco_window.o build/rco_liqd.o build/rco_pad.o build/rco_start.o build/rco_gpu_*.o $(ls build/rco_vurc/*.o 2>/dev/null) build/rc/syms.ld /usr/lib/i386-linux-gnu/libSDL2-2.0.so.0 /usr/lib/i386-linux-gnu/libGL.so.1 -lpthread -lm
echo built build/rc_harness build/sm2_boot
