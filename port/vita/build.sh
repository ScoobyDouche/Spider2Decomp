#!/bin/sh
# Build the PS Vita port: build/vita/sm2.vpk.
# Needs VitaSDK ($VITASDK, default ~/vitasdk) and the recompiled code in
# build/rc (port/test/build.sh makes it). Everything under build/ is
# game-derived: never commit or distribute it.
set -e
cd "$(dirname "$0")/../.."
VITASDK=${VITASDK:-$HOME/vitasdk}
PATH=$VITASDK/bin:$PATH
CC=arm-vita-eabi-gcc
CF="-O2 -w -fwrapv -fno-strict-aliasing -fsigned-char -mcpu=cortex-a9 -mfpu=neon -mfloat-abi=hard -ffunction-sections -Iport"
O=build/vita
mkdir -p $O/rco
# the recompiled game (only what changed)
ls build/rc/*.c | xargs -P "$(nproc)" -I{} sh -c '
    o='$O'/rco/$(basename {} .c).o
    [ "$o" -nt {} ] || '$CC' '"$CF"' -O1 -c {} -o $o'
for f in runtime; do $CC $CF -c port/$f.c -o $O/$f.o; done
for f in vu vu0 vurc vif1 gif gs gsgl glq glr dma gpuq; do $CC $CF -ffp-contract=off -c port/gpu/$f.c -o $O/gpu_$f.o; done
# VU1 programs translated to C (tools/vurc.py), if any
mkdir -p $O/vurc
rm -f $O/vurc/*.o
[ -d build/vurc ] && ls build/vurc/*.c | xargs -r -P "$(nproc)" -I{} sh -c '
    o='$O'/vurc/$(basename {} .c).o
    '$CC' '"$CF"' -ffp-contract=off -c {} -o $o'
for f in kernel hle liqd pad iso start; do $CC $CF -c port/host/$f.c -o $O/host_$f.o; done
for f in main video; do $CC $CF -c port/vita/$f.c -o $O/vita_$f.o; done
# data symbols the recompiled code still names: their guest addresses
arm-vita-eabi-nm -u $O/rco/*.o $O/*.o | awk '{print $NF}' | grep -v -e ":" -e "^rc_" -e "^ee_" | sort -u > $O/undef.txt
awk 'NR==FNR {addr[$1]=$2; next}
     ($1 in addr) {printf "%s = 0x%s;\n", $1, addr[$1]; next}
     match($1, /_[0-9A-F]{8}$/) {printf "%s = 0x%s;\n", $1, substr($1, RSTART + 1)}' \
    build/rc/elf_syms.txt $O/undef.txt > $O/syms.ld
$CC -Wl,-q -Wl,--gc-sections -o $O/sm2.elf $O/rco/*.o $O/*.o $(ls $O/vurc/*.o 2>/dev/null) $O/syms.ld \
    -lvitaGL -lvitashark -lSceShaccCgExt -lSceShaccCg_stub -ltaihen_stub -lmathneon \
    -lSceGxm_stub -lSceDisplay_stub -lSceKernelDmacMgr_stub -lSceAppMgr_stub \
    -lSceCommonDialog_stub -lSceRtc_stub -lSceLibKernel_stub \
    -lSceCtrl_stub -lSceTouch_stub -lScePower_stub -lSceSysmem_stub -lSceIofilemgr_stub -lstdc++ -lpthread -lm
vita-elf-create $O/sm2.elf $O/sm2.velf
vita-make-fself -s -c $O/sm2.velf $O/eboot.bin
vita-mksfoex -s TITLE_ID=SPMN00002 -d ATTRIBUTE2=12 "Spider-Man 2" $O/param.sfo
# LiveArea images, if made (port/vita/livearea.py ICON BACKGROUND)
SYS=""
if [ -d $O/sce_sys ]; then
    SYS="-a $O/sce_sys/icon0.png=sce_sys/icon0.png"
    for f in bg.png startup.png template.xml; do
        SYS="$SYS -a $O/sce_sys/livearea/contents/$f=sce_sys/livearea/contents/$f"
    done
fi
vita-pack-vpk -s $O/param.sfo -b $O/eboot.bin $SYS $O/sm2.vpk
ls -la $O/sm2.vpk
