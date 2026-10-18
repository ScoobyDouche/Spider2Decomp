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
2. [x] Recompiler (`tools/recomp.py`): all 14,211 functions -> C; runtime `port/runtime.c` (unaligned and
   quadword memory, FPU edge cases, VU0 macro ops, full MMI); functions are weak so the platform
   layer can replace any of them. Differential test (`port/test/build.sh`, `tools/rc_test.py`):
   every function that ran to completion on random inputs matched `tools/ee.py` exactly
   (registers, FPU, all of RAM). The EE flushes denormals: hosts need FTZ/DAZ (Vita: FPSCR.FZ).
3. [~] Native boot on 32-bit Linux (`port/host/boot.c`, `port/host/run.sh`): _start's setup, kernel
   syscalls (thread setup, heap, semaphores, interrupt/DMA handlers), libkernel's BIOS patch
   replaced (`port/host/hle.c`). Reaches `main` and the SIF (IOP) initialisation.
   2026-10-18 status (evening): boots through IOP reboot, module loads, GAME.INI/ROMVER, pad,
   memory card and sound RPC binds, SetGsCrt, the sound worker thread, VIF1/GIF/SPR DMA, VBlank
   and VIF1 interrupts. Movies skipped (`hle.c`: 0038D708 intro, 003B4F18 player, 0038D5D8
   logos, 003BCCB0/003BCE4C pre-title screens waiting on a sound stream).
   BLOCKER: the game loads data through Treyarch's IOP streaming module `liquid_f.irx`, RPC sid
   0x4C495144 ('LIQD'), answered with zeros now, so resource tables stay null (crash in
   003B5E14). Seen: fno 0x25 = open (send: file name "AMALGA.PAK"/"SOUNDS.PAK", recv 16),
   0x1021 (recv 4352), 0x1028, 0x1044 (2816-byte state block), 0x22 (stream/sound jobs).
   Next: reverse the client (segment 00570BAC, RPC calls from func_00570BAC..00576xxx) and
   implement LIQD reads from the ISO (`SM2_TRACE_LIQD=1` dumps requests).
   Runtime pieces: back-edge interrupt polling (EE_POLL), hardware register accesses routed
   through ee_hw_* in functions that address hardware, COP0 Status EIE for EI/DI, Count timer.
4. [ ] IOP services behind SIF RPC: CD/file reads from the extracted disc, pad, sound, memory card.
5. [ ] Threads (EE kernel threads on host threads, one guest thread running at a time).
6. [ ] Graphics: the DMA/VIF/GIF packets the game sends -> vitaGL.
7. [ ] Vita build: same objects with arm-vita-eabi-gcc, data from splat's data files, guest heap in
   a Vita memory block. Uncached mirrors (game ORs 0x20000000/0x30000000 into pointers, 45
   functions) must become no-ops there, since a Vita can't alias memory at those addresses.

## Notes

- `build/` holds everything generated from the game (recompiled C, objects, binaries): never commit it.
