#!/usr/bin/env bash
# Compile one C++ source to an object the way the game's toolchain did:
#   ee-gcc 2.9-ee-991111 (patched, tools/compiler) -S  ->  GNU as  ->  .o
#
#   tools/cc.sh IN.cpp OUT.o [extra gcc flags...]
#
# -fpermissive lets m2c-style C (void* arithmetic, implicit pointer
# conversions) through g++; it only changes diagnostics, not code.
#
# Two fixups make modern binutils produce the original bytes:
#   * gcc's `move` is the EE's `daddu rd, rs, $0`; new gas would pick `or`.
#   * the game's objects were linked with 4-byte .text alignment, but MIPS gas
#     always gives .text (and gcc's .rdata) 16, which would pad between files.
#     .rodata slices start where their contents' alignment allows
#     (tools/assign_rodata.py), so 4 is safe there too.
set -euo pipefail

in=$1; out=$2; shift 2
root=$(cd "$(dirname "$0")/.." && pwd)
cc_dir=${SM2_CC_DIR:-$root/compilers/ps2/ee-gcc2.9-991111-sm2}
bin=$root/.venv/bin

s=${out%.o}.s
mkdir -p "$(dirname "$out")"

"$cc_dir/bin/ee-gcc" -B "$cc_dir/lib/gcc-lib/ee/2.9-ee-991111/" -S \
    -O2 -G0 -fno-strict-aliasing -fno-exceptions -fno-rtti -malign-loops=2 -malign-functions=2 -fpermissive -w \
    -I "$root/include" ${SM2_CFLAGS:-} "$@" -o "$s" "$in"

sed -i -E 's/\tmove\t(\$[a-z0-9]+),(\$[a-z0-9]+)/\tdaddu\t\1,\2,$0/' "$s"

"$bin/mips-linux-gnu-as" -EL -march=r5900 -mabi=eabi -mno-fix-r5900 -G0 -no-pad-sections \
    -I "$root/include" -o "$out" "$s"
"$bin/mips-linux-gnu-objcopy" --set-section-alignment .text=4 --set-section-alignment .rodata=4 "$out"
