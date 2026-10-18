# Native PS Vita port: plan

Goal: Spider-Man 2 (SLUS-20776) running natively on the PS Vita (VitaSDK, vitaGL). The
matching decomp stays the source of truth; the port is a second build of the same tree.

## Why this is feasible

- The Vita, like the EE, is 32-bit little-endian: the decompiled C's raw struct offsets
  (`M2C_FIELD`) and 4-byte pointers carry over unchanged. Only `long` differs (64-bit on the EE):
  `SM2_PORT` makes `s64`/`u64` `long long`. `char` is signed on MIPS: build with `-fsigned-char`.
- splat writes every address symbolically (`%hi/%lo(D_x)`, `jal func_x`, `.word func_x`), so
  game code and data can be linked as one native program with real host addresses. No emulated
  PS2 memory map is needed.
- Measured 2026-10-18 (`tools/port_census.py`, `arm-vita-eabi-g++ -DSM2_PORT`):
  - 1,192 of 1,221 `src/cod` files compile for ARM as they are. The rest: `f()` prototypes that
    modern C++ reads as no-argument (15), missing `<math.h>`, VU0 inline asm, litpool rodata blocks.
  - `.data` (290 KB), `.bss`, `.sbss` assemble with ARM gas via `include/port/macro.inc`;
    every pointer in them is a relocation (1,407 data, 186 function references).
  - Game code barely touches hardware directly: scratchpad (0x70000000) in 44 functions,
    EE timers ~19, VU memory 5, GS registers 2. VU0 macro code in 197 functions, MMI in 274,
    COP0/kernel in 65. 1,299 functions call 180 Sony library entry points (libc/libm, libgraph,
    libdma, libcdvd, libmc, libmpeg (FMV), sif rpc, kernel threads/semaphores).

## Architecture

1. Decompiled C (`src/`), built with `-DSM2_PORT`.
2. Not-yet-decompiled functions: a symbolic static recompiler turns each splat `.s` into C
   that works on host pointers (registers are host values; `lui/addiu %hi/%lo(D_x)` = `&D_x`).
   Recompiled and decompiled functions call each other through shims generated from the
   prototypes in `build/m2c_context.h`. As functions get decompiled, their recompiled copy drops out.
3. Data: splat's `.data/.bss/.rodata` assembled for ARM; `INCLUDE_RODATA` keeps working.
4. Platform layer replacing the Sony libraries at their entry points (not register-level emulation):
   DMA/VIF/GIF packets + VU1 microcode -> vitaGL (VU1 transform in shaders; the ps2m/VIF/VU1
   formats are already reverse-engineered in tools/), SPU2/IOP audio -> Vita audio
   (WAVEBK11 known), CDVD -> file I/O on extracted AMALGA.PAK, pad -> SceCtrl, kernel
   threads/semaphores -> Vita threads, MPEG (FMV) -> Vita AVC/ffmpeg or pre-converted videos,
   scratchpad -> a 16 KB static buffer.

Bring-up order: 32-bit Linux host first (`-m32`, SDL2 + GL) for debugging, then the Vita
(overclock to 444/500 MHz expected).

## Steps

1. [x] Census + `SM2_PORT` header mode.
2. [ ] Port build (CMake, VitaSDK + host -m32): src + data, stubs for missing symbols.
3. [ ] Recompiler for the remaining asm (differential-tested against tools/ee.py).
4. [ ] Platform layer: kernel/threads, file I/O, pad; then graphics; then audio, FMV.
