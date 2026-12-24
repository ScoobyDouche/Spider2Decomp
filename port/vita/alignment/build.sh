#!/bin/sh
# Package a standalone Vita RAM alignment probe. No disc image is needed.
set -eu
cd "$(dirname "$0")/../../.."
VITASDK=${VITASDK:-$HOME/vitasdk}
export PATH="$VITASDK/bin:$PATH"
export LC_ALL=C

source=port/vita/alignment
out=build/vita-alignment
mkdir -p "$out"

check_segment() {
    headers=$(arm-vita-eabi-readelf -lW "$1")
    address=$(printf '%s\n' "$headers" | awk '
        $1 == "LOAD" && $5 ~ /^0x0+$/ && $6 ~ /^0x0*2000000$/ &&
        $7 == "RW" && $8 ~ /^0x0*2000000$/ { address = $3; count++ }
        END { if (count == 1) print address }
    ')
    if [ -z "$address" ] || [ "$((address & 0x1ffffff))" -ne 0 ]; then
        printf 'Missing aligned 32 MiB zero-fill load segment in %s\n' "$1" >&2
        return 1
    fi
    printf '%s has an aligned 32 MiB zero-fill load segment at %s\n' "$1" "$address"
}

arm-vita-eabi-gcc -O2 -Wl,-q -Wl,--gc-sections -T "$source/ram.lds" \
    -o "$out/probe.elf" "$source/probe.c"
check_segment "$out/probe.elf"
vita-elf-create "$out/probe.elf" "$out/probe.velf"
check_segment "$out/probe.velf"
vita-make-fself -s -c "$out/probe.velf" "$out/eboot.bin"
vita-mksfoex -s TITLE_ID=SM2ALGN01 "SM2 RAM Alignment Probe" "$out/param.sfo"
vita-pack-vpk -s "$out/param.sfo" -b "$out/eboot.bin" "$out/probe.vpk"
printf '%s\n' "$out/probe.vpk"
