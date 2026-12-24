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

Port builds of `src/` define both `SM2_PORT` and `NON_MATCHING`. A `#ifdef NON_MATCHING` block holds C++
that is functionally equivalent to the original but not byte-matched: it was checked by
`tools/eqcheck.py` (the draft and the game's own code run side by side in `tools/ee.py` on random
states, with calls intercepted and compared), and `tools/eq_batch.py` places such blocks. The
matching ROM build never sees them (its `#else` keeps the `INCLUDE_ASM`), and an exact match later
replaces the whole block. `autodecomp.port_compiles` is the ARM compile check each block passes.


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
   LIQD (Treyarch's IOP streaming module `liquid_f.irx`, sid 0x4C495144) is answered in
   `port/host/liqd.c`: file opens, stream opens, reads done at once from the ISO and reported
   through the polled status block (protocol notes at the top of the file), sound upload jobs
   finish at once (no SPU2 yet). With it the resource loader (003B4F18), localized text
   (0038D5D8) and sound stream setup (003BCCB0/003BCE4C) run unstubbed; only the intro movie
   (0038D708) is skipped. 2026-10-18: boot reaches the game's frame loop (30 fps, VIF1 + GIF
   packets every frame, ~38 AMALGA/SOUNDS reads), nothing displayed yet.
   Runtime pieces: back-edge interrupt polling (EE_POLL), hardware register accesses routed
   through ee_hw_* in functions that address hardware, COP0 Status EIE for EI/DI, Count timer.
4. [ ] IOP services behind SIF RPC: CD/file reads from the extracted disc, pad, sound, memory card.
5. [ ] Threads (EE kernel threads on host threads, one guest thread running at a time).
6. [~] Graphics (`port/gpu/`, shared by host and Vita): DMA chain walk, VIF1 (UNPACK with
   masks/modes/cycles, MPG, MSCAL/MSCNT with double buffering, DIRECT), a VU1 micro-mode
   interpreter (`vu1.c`: full instruction set, 4-cycle flag latency, Q/P latency, VU float rules;
   MAX/MINI compare raw bits: the microcode loads integers with MAXi on denormal I values), GIF
   PATH1/2/3, and a software GS (`gs.c`: all local-memory layouts, CLUTs, texturing, tests,
   blending, transfers). Host frames: `SM2_DUMP=N port/host/run.sh` writes build/frames/*.ppm.
   2026-10-18: menus render correctly through the whole front end (memory card notice, legal
   screen, title, name entry, swing-mode choice) with scripted pad input (`port/host/pad.c`).
   After "Normal swinging" the game loads (~55 disc reads, then none), enters its gameplay state
   (00395A58 state 5) and draws ~40k triangles a frame into the main framebuffer, but every
   vertex lands near one screen point (camera/player apparently never placed) and the screen
   stays on "LOADING...". Not input (buttons change nothing). Suspects: something the level
   start waits on from the IOP (sound streams: the 0x1044 voice block is echoed back unchanged;
   `SM2_TRACE_SND` dumps it), or a VU0 micro / VU1 result. Next: find what state 5 waits on.
   Speed: the software GS and the VU interpreter make this phase ~10x slower than real time; the
   Vita needs the GL backend and VU microprograms recompiled to C.
7. [ ] Vita build: same objects with arm-vita-eabi-gcc, the game image loaded into a 32 MB block.
   Memory model (2026-10-18, used on Linux too): guest addresses stay 32-bit EE addresses
   everywhere, and every access goes through `HOST(a)` = `ee_lut[a >> 24] + (a & 0xFFFFFF)`, a
   table of 16 MB regions (RAM and its 0x20/0x30/0x80/0xA0 mirrors, scratchpad, registers, VU
   memory, GS registers). This keeps game pointers, data and function addresses as on the PS2
   and makes the uncached mirrors free. `SM2_IDENTITY=1` maps everything at its own address on
   Linux instead (for gdb).

## GPU renderer (2026-10-18: working on the Linux host)

`port/gpu/gsgl.c` (game thread, no GL) -> `glq` command ring -> `port/gpu/glr.c` (render thread,
owns the GL context: the window thread on Linux). Measured first (`SM2_GSSTATS=1` prints what GS
features the game uses): two 512x448 CT32 framebuffers (E00, 1C00), Z24 at 0, Z cleared through
the colour path (FRAME at 0 with ZBUF at 700), effect/VQ buffers at 2C00+ (FBW 1..32), CT32/T8/T4
textures with CT32/CT24 palettes, blends 0101 0201 0211 0221 0222 1202 2000, ATST GEQUAL/GREATER
with AFAIL keep only, no DATE/FBA/fog in the front end and first level load.
- GL targets: CT32/CT24 colour buffers with FBW 8..16, at most 512 lines and never overlapping the
  next known buffer (scissors can be 2048 high); everything else stays software in GS memory.
- Depth surfaces per ZBP; a draw whose FRAME (or ZBUF) lies inside one is a depth fill.
- Coherency per 8 KB page: software reads of a GL target's pages read it back (glReadPixels),
  software writes also make GL re-upload; page versions invalidate the texture cache, which keys on
  TEX0, the CLUT contents, TEXA and region-repeat sub-rectangles (decoded as their own texture).
- Shader: TFX/TCC on 0..255 values, alpha test by discard, region clamp; alpha in GL = PS2 / 128;
  FIX blends output FIX as alpha (vitaGL has no glBlendColor).
- Result: menus identical to the software GS; in the level the GS no longer shows in profiles,
  the VU1 interpreter (~60%) does. `SM2_SOFTGS=1` keeps the software GS in the window.
Not done: AFAIL modes, DATE, FBA, PABE, fog, mipmaps, 16-bit targets, resolution scaling.
Vita: `port/vita/video.c` runs glr.c on a vitaGL render thread (vitaGL's GLSL translator, needs
`ur0:data/libshacccg.suprx`); linked with vitaGL, vitashark, ShaccCg and libstdc++. Quick update
of an installed build: FTP `build/vita/eboot.bin` to `ux0:app/SPMN00002/eboot.bin`.

## Status 2026-10-18 evening, and next

- Vita: GL build runs the front end at ~8 fps (perf log: GS front end ~80% of the game thread,
  VU1 ~20%); glyph noise fixed in 941b3b9 (repeat coordinates wrapped in the shader), not yet
  confirmed on hardware. PC: 30 fps in the menus.
- VU1 programs translated to C (vurc, 108 programs from one capture run): SM2_VURC_CHECK=1 matches
  the interpreter through the level load. Speed gain not measured yet (the first measurement
  was dominated by re-hashing on every MPG, fixed). Recapture with SM2_VUDUMP=1 + tools/vurc.py
  after reaching new areas.
- Next for speed: the small effect buffers (FBW 1..4, 32 at 2C00+) still use the software
  rasterizer (`shade`/`texel` ~25% on PC in the menus): make them GL targets, sampling GL
  targets directly as textures instead of reading back.
- The hang after "Normal swinging" (2026-10-24): on the PC build the game froze inside the first
  state-5 frame because run.sh/build.sh never rebuilt build/rco_vurc after vu.h dropped
  `micro_gen` (stale objects read qmask/imask at old offsets, VU1 looped forever); they now
  also rebuild when vu.h/vu_impl.h/gpu.h change. The Vita build always rebuilt them.
- Still on "LOADING..." after that (Vita and PC): state 5 (game object *D_00608314 =
  01A2E9A8) runs its full update every frame; ruled out: FORCE_WIN (0), the skip flags
  0x20C/0x210/0x218/0x21C/0x234 (0), the frame time, NO_MOVIES (forcing it changes nothing),
  libcdvd S-commands (only sceCdStatus polled by a tray watchdog), LIQD reads (all 55 complete,
  then none requested). Differences from PCSX2 gameplay saves (heap 0x800 lower here; saves are
  later in the story): game object 0x200/0x204 = 1, set by level-script natives
  func_0046F514/func_0046F4B4 (readers func_003722C0, func_00372B38 / func_003539A4,
  func_00374514, func_00382084, func_003827D0); 0xE4/0xE8 differ. Leads: a PCSX2 save at the
  same point of a new game to diff against; the LIQD 0x1044 sound-state block is in/out
  (2816 bytes, EE side func_0057346C) and we echo it unchanged, so streams never report
  progress or completion.
- LOADING fixed (2026-10-24): the level start waits for a one-shot sound stream to report
  ready. The LIQD 0x1044 block is one buffer in/out (0061B9C0, reply at +0x5A0) and nothing
  ever wrote the reply; liqd.c snd_block now reports streams ready at once and finished after
  their length. Plain voices still never report ending (no SPU2). Next: the city renders with
  garbled textures.
- City textures fixed (2026-10-24): the game uploads each texture group from its VIF1
  interrupt handler (func_005179D4: I-bit VIFcode -> next PATH3 batch from a callback list,
  then VIF1_FBRST.STC). VIF1 ran the whole chain before delivering interrupts, so every draw
  sampled whatever the last upload left. vif1.c now runs the handler at the I-bit command
  (kernel.c vif1_irq_now; deferred as before when interrupts are off).
- Hang in the opening flyover (VBlank ~2400, VU1 program at 0 looping forever): its strip loop
  exits on FSAND of the SUBw.y at 0x53D, 4 cycles earlier. Our stalls were per register and
  on ACC, so ADDAx.y after MULy.w (different fields) and MADD after ADDA stalled, later flags
  landed first and hid the sign bit. Stalls are now per field and ACC never stalls (as
  PCSX2's microVU). The opening now plays with correct textures (headless; software GS).
- City speed (2026-10-24, PC, perf line now also gives per-frame VU1 runs/cycles, kicks, prims): a
  city frame is ~2-3k VU1 runs, 2.5-4.6M VU1 cycles (normal PS2 work). It ran at 3-5 fps: ~37%
  software GS (a glow/blur chain: the frame downsampled into 256-wide CT32 buffers at 2C00+, sprites
  bounced between them, ~8M software pixels a frame, plus a readback of the frame), ~37% VU1.
  Now FBW 2..16 colour buffers are GL targets (32 of them, LRU) and a CT32 texture that is exactly
  a target is sampled in place: 6-11 fps. What is left is mostly VU1 emulation (~70% of samples:
  arith, operand stalls, flag pipeline per instruction) and the 2048-wide T8 expansion sprites
  (~1M software pixels a frame). The Vita needs much more: VU1 cost per instruction (static
  stall/flag scheduling in vurc) and VU1+GS on another core.
- GPU worker (2026-10-24, port/gpu/gpuq.c): VIF1/GIF transfers, their VU1 programs and GS work,
  and the flip run on their own thread in kick order; CHCR.STR stays set until the worker is
  done (it clears STR and sets D_STAT, the kernel runs the completion handlers); a VIF1 I-bit
  stalls the worker until the game's handler writes VIF1_FBRST.STC (GIF transfers queued
  meanwhile still run; VIF1 transfers wait). The worker is now the bottleneck (~75% VU1) on
  PC: 13-15 fps in the city. OFF by default since (SM2_GPUWORKER=1 turns it on): the Vita hung
  loading the city with it, and the software GS showed garbage textures now and then (one
  cause fixed: MSKPATH3 must hold GIF transfers back while VIF1 is stalled; also VIF1 kicks now
  wait for the previous transfer). Still racy under load - the game's texture upload list
  assumes VIF1 is done much sooner than the worker manages.
- Vita measurement (2026-10-24, same scripted route): city 0.4-0.9 fps, VU1 ~80%: about
  2.5M VU1 cycles/s against 3-4M needed per frame (~170 ARM cycles per VU instruction).
  Playable speed needs VU1 an order of magnitude cheaper: statically scheduled translation
  (no per-instruction pipeline model, registers in locals, NEON for the 4-wide ops).
- Seen once: a windowed scripted run stopped advancing at VBlank 1080 (not reproduced).

## Then: use more cores (Vita apps get 3 Cortex-A9 cores)

Guest EE threads must stay serialised (the `big` baton in kernel.c): the game assumes one EE core.
What can move off it, once the GL renderer exists:
- core 1: the GL render thread (done: glr.c behind the glq ring). Next to move there: GIF/VU1
  work itself, as a packet queue filled at kernel_dma_hook (FINISH/SIGNAL/CSR reads and GS memory
  readbacks drain the queue first);
- VU1 microprograms with it (on the PS2 they run concurrently with the EE anyway; the EE only
  syncs via VIF1 FLUSH/stat polling, which become queue drains);
- core 2: sound driver/IOP RPC HLE and ISO streaming reads, so disc waits don't stall a frame.
Measure first (per-frame EE vs. GS vs. VU1 time) to confirm the split is worth it.

## Building and running

Linux host (32-bit, for debugging):

    port/test/build.sh                     # recompile everything (build/rc) and link build/sm2_boot
    port/host/run.sh                       # relink after editing port/, run with the ISO in the repo root
    SM2_DUMP=60 port/host/run.sh           # also write the displayed picture every 60 VBlanks to build/frames/
    SM2_PAD="700-706:CROSS,1400-1406:START" port/host/run.sh    # scripted buttons (VBlank ranges)
    TIMEOUT=0 port/host/run.sh             # no time limit (run.sh stops the game after 20 s by default)

The game opens a window (port/host/window.c; SM2_HEADLESS=1 for none), title bar = game fps.
Keyboard: WASD left stick, IJKL right stick, arrows D-pad, Space cross, E circle, F square,
R triangle, Q L1, Left Shift R1, 1 L2, 3 R2, Z L3, C R3, Return start, Backspace select,
Escape quits. A game controller (SDL mapping) works too.

Debug switches: `SM2_TRACE_LIQD`, `SM2_PEEK=ADDR+OFF` / `SM2_POKE=ADDR+OFF=VAL` (read/force guest words), `SM2_EEDUMP=N` (EE RAM to build/ee.bin at VBlank N), `SM2_GSLOG` / `SM2_GSLOG_AT=N` (GS primitives and transfers),
`SM2_GIFLOG`, `SM2_VUPROF` (VU1 cycles by program entry), `SM2_GSSTATS` (also software-drawn pixels by target), `SM2_TEXDUMP` (with the GS log: each texture as first drawn to build/tex/, which must exist), `SM2_VRAM=N` (dump GS memory to build/vram.bin), `SM2_IDENTITY` (guest = host
addresses, for gdb).

PS Vita (needs VitaSDK with vitaGL in ~/vitasdk, and build/rc from port/test/build.sh):

    port/vita/build.sh                     # -> build/vita/sm2.vpk

Install the VPK with VitaShell, then copy your own disc image of the game (NTSC-U, SLUS-20776)
to `ux0:data/sm2/sm2.iso`. Saves go to `ux0:data/sm2/memcard/`. The VPK contains code derived
from the game: keep it to yourself, like the rest of build/.

The Vita shoulder buttons act as L1 and R1. Hold the left or right third of the rear
touchpad for L2 or R2. The same regions on the front screen act as L3 and R3.
The middle third of each panel is neutral. Multiple touches can be held together.

### Native RAM alignment probe

Run `sh port/vita/alignment/build.sh` to build the standalone probe with VitaSDK.
The script checks that the ARM ELF and Vita VELF carry a 32 MiB-aligned writable load
segment with 32 MiB of zero-filled memory. It packages `build/vita-alignment/probe.vpk`
under its own title ID, `SM2ALGN01`. The probe needs no disc image.

On hardware, launch **SM2 RAM Alignment Probe** and read `ux0:data/sm2-alignment.txt`.
`offset=0x0` confirms the loader placed the segment at a 32 MiB boundary.
`zero=1 writable=1` confirms the first and last bytes started at zero and accepted writes.
The build checks the file layout. The device log is still needed to verify the loader.

## Notes

- `build/` holds everything generated from the game (recompiled C, objects, binaries): never commit it.

## PS2Recomp PR cross-check (2026-10-31)

Hardware-accuracy fixes from github.com/ran-j/PS2Recomp pull requests (GPL-3: used as notes only),
checked against our port:
- Already right here: SQRT.S reads ft (#382/#277); LQ/SQ/LQC2/SQC2 mask the low 4 bits (#400/#319);
  CVT.W.S truncates + saturates (#316/#215); MMI permutation lanes and the second HI/LO pipeline
  (#291/#322); VU1 EFU sub-opcodes (#312); VU1 CLIP bits vs |w| (#293); VIF V4-5 scaling and V2 z/w
  (#300); GIF FLG=3 as IMAGE (#301); software GS AFAIL modes and ZTE=0 (#188/#280); vf0 constant.
- Not needed: sign-magnitude float compares/MIN/MAX (#321): our divide returns a finite FMAX, so
  no NaN patterns appear. VU branch "old VI" rule (#305/#418): SM2's microcode does flag ops
  (FCOR/FCAND/FMAND, ~2,300 sites) and ILW/IAND (222 sites) immediately before IBxx on the result and
  expects the NEW value; we read the current VI everywhere.
- Fixed: zero divisors (exponent 0, so denormals too) give +-FMAX signed by sign(a)^sign(b) from the
  bits (ee_divs read -0.0 as positive); VU0 macro DIV uses it; VU0/VU1 RSQRT 0/0 is a signed zero
  (#198/#317, PCSX2 _vuRSQRT).
- Still worth reading when we get there: movies (#345 IPU, #412/#414/#376 libmpeg), SPU2 (#308),
  GS fill rule / sprite sub-pixel (#364/#366/#377), interlace (#375/#344), DMA MFIFO (#372).
