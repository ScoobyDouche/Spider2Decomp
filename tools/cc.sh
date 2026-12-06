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
#     (tools/assign_rodata.py), so .rodata gets the largest alignment its
#     contents ask for (at least 4): an 8-aligned slice then still pads after
#     a decompiled function whose 4-byte constant used to carry the pad word.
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
perl "$root/tools/ee_gas.pl" "$s"   # cvt.w.s, coprocessor-move interlocks
if [ -n "${SM2_NM_RDATA:-}" ]; then
    # NON_MATCHING build (tools/nm_build.py): the constants of the C++ between its
    # markers leave .rodata, which keeps the original layout
    perl -i -pe '$in = 1 if /#SM2NM_BEGIN/; $in = 0 if /#SM2NM_END/;
                 s/^\s*\.rdata\s*$/\t.section\t.nmrodata,"a"\n/ if $in;
                 s/^(\s*\.section\s+)\.rodata\b/$1.nmrodata/ if $in && !/\.include/;' "$s"
fi

"$bin/mips-linux-gnu-as" -EL -march=r5900 -mabi=eabi -mno-fix-r5900 -G0 -no-pad-sections \
    -I "$root/include" -o "$out" "$s"
rodata_align=$(cd "$root" && awk '
    function scan(file,   line, m) {
        while ((getline line < file) > 0) {
            if (match(line, /^[ \t]*\.include[ \t]+"[^"]+"/) && line !~ /labels\.inc/) {
                split(line, m, "\""); scan(m[2])
            } else if (line ~ /^[ \t]*\.(rdata|section[ \t]+\.rodata)/) sec = "ro"
            else if (line ~ /^[ \t]*\.(text|data|bss|section)/) sec = ""
            else if (sec == "ro" && match(line, /^[ \t]*\.(p2)?align[ \t]+[0-9]+/)) {
                n = substr(line, RSTART, RLENGTH); sub(/.*[ \t]/, "", n)
                if (2 ^ n > best) best = 2 ^ n
            }
        }
        close(file)
    }
    BEGIN { best = 4; scan(ARGV[1]); print best }' "$s")
"$bin/mips-linux-gnu-objcopy" --set-section-alignment .text=4 \
    --set-section-alignment .rodata="$rodata_align" "$out"
if [ -n "${SM2_NM_RDATA:-}" ]; then
    # per-function text sections (-ffunction-sections, nm_build's INCLUDE_ASM): 4-aligned
    # like .text, so the linker script can pin each one at its original address
    args=()
    for sec in $("$bin/mips-linux-gnu-readelf" -SW "$out" | grep -oE '\.text\.[^ ]+'); do
        args+=(--set-section-alignment "$sec=4")
    done
    [ ${#args[@]} -eq 0 ] || "$bin/mips-linux-gnu-objcopy" "${args[@]}" "$out"
fi
