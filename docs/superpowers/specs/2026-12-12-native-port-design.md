# Native-pointer Vita port: design

2026-12-12. Status: draft for approval.

## Intent

The goal is a native PS Vita port of Spider-Man 2 built from the decomp. The user's words: "a native port
of spiderman2 on the vita, that's why we decompile games". The port has to compile the decompiled C++ in
`src/` itself, not only the recompiled copy (`build/rc`) it runs today. Anything it can't compile yet
falls back to the recompiled copy, function by function, until the decomp covers it.

Two things block that today:

1. **Memory model.** The port keeps every game pointer as a PS2 address. Each access goes through
   `HOST(a)` = `ee_lut[a >> 24] + (a & 0xFFFFFF)` (`port/recomp.h`), and `syms.ld` pins every `D_x`
   symbol to its PS2 address (`port/vita/build.sh`). Recompiled code wraps every load and store in
   `MEM()`. Code compiled from `src/` uses plain pointers, which only work where memory can sit at the
   PS2 addresses (Linux `SM2_IDENTITY`). The Vita can't do that.
2. **Class layout.** gcc 2.9 puts the vptr after the data members of the first class with virtuals and
   uses 8-byte vtable entries `{s16 delta; s16 index; void *pfn}`. `bool` is 4 bytes. The game's
   vtables in data use that format. The Vita's arm-vita-eabi g++ puts the vptr at offset 0, uses 4-byte
   entries and a 1-byte `bool`. Of the `src/` files, 216 use `virtual` in matched code (mostly local
   structs that make vcalls byte-match) and 37 in NON_MATCHING blocks. 16 real class headers live in
   `include/game/`. Equivalent bodies mostly spell out vcalls with `M2C_FIELD` offsets, which already
   read the gcc 2.9 format correctly.

## Goals

- One native program on the Vita and on the 32-bit Linux host. Every game pointer is a real host
  address. `HOST()`/`ee_lut` survive only for emulated hardware ranges.
- `src/` compiles for the port, with `-DSM2_PORT -DNON_MATCHING`, and each function's decompiled body
  replaces its recompiled copy.
- Recompiled and decompiled functions call each other freely, directly and through function pointers in
  game data, vtables included.
- Game objects keep their PS2 byte layout, so `M2C_FIELD` offsets, data loaded from the disc, and the
  disc's own vtables all stay valid.
- Same reach as today, then further: Linux host boots to the front end and level load with frames
  matching the current build, then the Vita does the same.

## Non-goals

- Byte-matching or changing the PS2 build. The matching ROM must stay SHA-1 identical. Port-only code
  sits behind `SM2_PORT`.
- Speed work (GL effect buffers, VU1), audio, FMV, the "LOADING..." hang after "Normal swinging". Those
  come after this, on the new model.
- Rewriting game code to use native C++ classes and vtables. Layout stays PS2-style.

## Anti-goals

- Shipping any game bytes in the build. The vpk stays free of game data, as today: the user's disc image
  supplies code and data at boot.
- Editing the matching sources in ways that change what the PS2 build compiles.
- Hand-editing generated recompiler output. Every change goes into `tools/recomp.py` or the runtime.

## Constraints

- 32-bit little-endian hosts: Vita (Cortex-A9) and Linux `-m32`. Pointers are 4 bytes, like the EE.
- Matching ROM SHA-1 must stay identical (`ninja`), and the 42 tests must still pass.
- `tools/ee.py` and the differential test (`port/test/build.sh`, `tools/rc_test.py`) stay usable to check
  recompiled code.
- A Vita build or upload only happens when the user asks (standing rule).

## Approaches considered

1. **Native pointers everywhere.** Picked by the user on 2026-12-12. Link game code, recompiled code and
   the game's data image as one native program. All pointers become host addresses. The recompiler
   already writes symbols as `SYM(D_x)` and data refers to functions by symbol, so most of this is a
   matter of how things get linked and loaded.
2. **Keep PS2 addresses, translate in `src/` too.** Point `M2C_FIELD` at `HOST()` and route typed
   accesses through helpers. Quicker to bring up, but every access stays translated (slow on the Vita),
   readable code fills up with address wrappers, and the PS2 memory map stays forever. That works
   against "native". Rejected.
3. **Load memory at the PS2 addresses on the Vita.** Vita apps can't map that low. Rejected.

Within approach 1:

- **Class layout:** keep the gcc 2.9 object and vtable format and dispatch explicitly, rather than
  letting arm-g++ own the layout. Letting arm-g++ own it would break every `M2C_FIELD` offset and the
  disc's vtables.
- **Game data:** load it from the disc at boot and relocate it, rather than assembling splat's
  `.data` into the binary. Embedding would put game bytes in the vpk.

## Design

### 1. Game RAM: one rebased 32 MB block, loaded from the disc and relocated at boot

- Game RAM is one 32 MB native block, `.sm2ram`, **aligned to 32 MB**. Its layout matches PS2 RAM byte
  for byte, so a native pointer is `ram_base + ps2_addr`. The block holds the game image, bss, heap and
  thread stacks. The 32 MB alignment matters because the game masks addresses for DMA and physical
  use (`& 0x01FFFFFF`, `& 0x0FFFFFFF`, `& 0x1FFFFFFF`). With the alignment, a masked pointer still
  holds the right offset, and the DMA walker rebuilds it as `ram_base | (a & 0x01FFFFFF)`. Bit 31 in
  a DMA tag address still selects the scratchpad.
- `.sm2ram` is a NOLOAD section in the executable, so symbols are link-time constants. A generated
  linker script replaces today's `syms.ld` and defines every data and bss symbol (`D_x`, named data)
  at `.sm2ram + ps2_addr`.
- **First task, a spike:** prove a Vita eboot can carry a 32 MB-aligned 32 MB NOLOAD section (that
  vita-elf-create and the loader honour the alignment). Fallback if they don't: allocate the block at
  boot with `sceKernelAllocMemBlock` alignment and reach data symbols through a base register.
  That's slower and touches every symbol reference in the recompiler, so the spike result decides
  between the two before any other work.
- At boot, `sm2_load_game()` copies the PT_LOAD segments from the ISO's `SLUS_207.76` into `.sm2ram`
  at their PS2 offsets. The game's own code bytes land there too and are never run. Keeping them makes
  the copy trivial, and data words that point into code (jump tables) still land on real bytes.
- Then a relocation table produced at build time, `build/port/relocs.bin`, gets applied. It lists only
  offsets and kinds, no game bytes:
  - **data pointer:** the word holds a PS2 RAM address, so it becomes `ram_base + v`.
  - **code pointer:** the word holds a PS2 function address, so it becomes that function's native
    C-ABI entry (section 3).
  - **vtable entry:** the pfn word of an 8-byte entry, handled as a code pointer. delta and index stay
    as they are.
- The source of the table is splat's symbolic data (`.word D_x` / `.word func_x`), the 1,407 data and
  186 function relocations from the census, plus vtables, jump tables and `tools/nm_code_ptrs.txt`.
  Any word in data that splat left as a plain number but that points into code or the image is a
  build-time warning, listed for review.
- Heap and stacks: they live in `.sm2ram` at the same offsets as on the PS2, from `D_006B9CB0` to the
  top of the 32 MB. `kernel.c`'s heap and thread-stack setup only needs `ram_base` added, not a new
  allocator.
- **Signed pointers:** PS2 addresses are all below 0x80000000, so signed and unsigned compares on
  pointers agreed. Vita (and `-m32` Linux) addresses sit at 0x80000000 and above, so they're negative
  as `s32` and sign-extended in the 64-bit `ee` registers. Ordering inside the block survives because
  the block can't straddle 0x80000000 at 32 MB alignment. But `bltz`/`bgtz`/`blez` and `(s32)p > 0`
  tests on pointers flip. The recompiler can't tell pointers from integers, so this is a bring-up bug
  class to watch for. A grep for sign tests on values loaded from pointer fields gives a first list.
  Linux `-m32` puts mmaps high too, so these bugs show up there first.
- `$gp`-relative accesses resolve to native `_gp` through `SYM()`, and `la`-style function addresses
  (`SYM(func_X)`) resolve to the C-ABI entry of section 3. Both need checking in `recomp.py` output.
- Pointers in data files the game loads from the disc (AMALGA.PAK resources) are fixed up by the game's
  own loader relative to their own buffers. Those buffers are now native, so this should hold. If any
  resource stores absolute PS2 addresses, it shows up as a bring-up bug: log and fix.

### 2. Memory access in recompiled code

- `MEM(T, a)` becomes a plain host dereference by default.
- Hardware ranges keep emulation. The recompiler already routes functions that build hardware register
  addresses through `ee_hw_load`/`ee_hw_store`. That covers `0x1000xxxx` (EE regs), `0x1100xxxx`
  (VU mem), `0x1200xxxx` (GS).
- **Scratchpad (`0x7000xxxx`):** about 400 constant sites in the asm. The port keeps a 16 KB scratchpad
  buffer. The recompiler substitutes `spr_base + off` wherever constant propagation sees a
  `0x7000xxxx` address. Scratchpad pointers the game passes around then arrive as native pointers. Any
  site the propagation can't resolve is a recompile-time error, listed for hand handling.
- **Uncached and accelerated mirrors (`| 0x20000000`, `| 0x30000000`, KSEG `0x80000000`/`0xA0000000`):**
  about 170 constant sites. The recompiler finds `or`/`addu`/`lui` uses of those constants on address
  values and drops the mirror bits in native mode, since the host has no cache distinction. A few are
  probably plain bit masks on non-addresses. Each site gets classified once, in a reviewed table
  (`tools/port_mirrors.txt`), the same way `nm_code_ptrs.txt` works.
- Indirect calls and jumps (`jalr`/`jr`) now get native addresses. `ee_dispatch` looks the target up in
  a sorted table of native C-ABI entry address → recompiled body (section 3), instead of `rc_table`'s
  PS2 addresses. Return addresses in `$ra` are never used as jump targets by recompiled code. Check
  `jr $ra` handling stays a plain C return.
- `-m32` Linux keeps working the same way. `SM2_IDENTITY` and the `ee_lut` RAM mirrors go away.

### 3. One entry per function, two bodies

- Every game function `func_X` has exactly one native C-ABI symbol `func_X`. Data relocations and
  decompiled code use it.
  - Decompiled (in `src/`): the body itself.
  - Not decompiled: a generated wrapper that moves C arguments into `ee` registers per the prototype in
    `build/m2c_context.h` (the existing shim generator), calls `rc_X()`, and returns `$v0`/`$f0`.
- Recompiled code calling `func_X` directly calls `rc_X()` when the function is recompiled. When it's
  decompiled, it calls a generated reverse shim that reads arguments from `ee`, calls `func_X`, and
  writes the result back. Some functions have stack arguments (9th and later ints), which the shims
  copy from the guest stack region.
- The `ee_dispatch` table maps each native `func_X` address to the right recompiled-ABI entry (the
  `rc_X` body or the reverse shim). A pointer read from game data then works from both worlds.
- Choosing per function: a function uses its `src/` body in the port when that body compiles for ARM
  (`autodecomp.port_compiles`) and isn't on an exclusion list (`SM2_PORT_EXCLUDE`, like
  `SM2_NM_EXCLUDE`, for bisecting). Otherwise the port uses the recompiled copy.

### 4. Class layout in port builds

- **Real classes (`include/game/*.h`, generated by `tools/classgen.py`):** classgen emits a
  `#ifdef SM2_PORT` form for each class with virtuals:
  - The vptr is an explicit `const sm2_vtent *_vptr;` member placed where gcc 2.9 puts it (after the
    first virtual class's data members).
  - Methods become non-virtual declarations, still bound to their `func_X` symbols.
  - Calls go through `SM2_VCALL(obj, VPTR_OFF, SLOT, RET, ARGS...)`, which reads
    `{delta, index, pfn}`, adjusts `this` by delta and calls pfn.
  - `bool` members become `sm2_bool` (`s32`) in both builds. The matching build already treats them
    as 4 bytes, so its output doesn't change; this needs checking with `ninja`.
  - Ctors and dtors that store the vptr write the address of the vtable symbol (`D_x` in `.sm2img`,
    already relocated).
- **Matched functions that use `virtual` for vcalls (216 files):** their recompiled copy stays in use for
  the port until each one gets a port form. They're byte-matched, so the recompiled copy behaves exactly
  the same, and this costs nothing in correctness. A later tool (out of scope) can rewrite their call
  sites to `SM2_VCALL`, taking each site's vptr offset and slot from the matching build's asm.
- **NON_MATCHING blocks that declare `virtual` (37):** same as above, the recompiled copy until
  rewritten. The placement tools (`place_equivalent`) stop emitting `virtual` for the port and use
  explicit vcalls, which is what m2c output mostly does already.
- **A lint test** (`tests/test_src_lint.py`) fails a port build if any `src/` body chosen for the port
  still declares `virtual` or a 1-byte `bool` member in a game struct.

### 5. Bring-up and verification

1. Linux `-m32` native build (recompiled code only, no `src/`) boots to the same point as today. Check:
   `SM2_DUMP` frames of the front end match today's PPMs, and the scripted pad run reaches "Normal
   swinging" and the level load.
2. Add `src/` bodies per section 3. Bisect boot regressions with `SM2_PORT_EXCLUDE`, the way
   `nm_build` bisects use `SM2_NM_EXCLUDE`.
3. Vita build of the same tree, built and uploaded only when the user asks.
4. Differential test: extend `port/test` so a recompiled function can be checked against `ee.py` with
   pointers relocated, so the recompiler keeps its exact-match guarantee in native mode.
5. Matching build unchanged: `ninja` SHA-1 and the 42 tests after every step.

## Left to the builder

- Exact heap bound symbols and where `kernel.c` sets them up.
- How constant propagation in `recomp.py` tracks scratchpad and mirror constants across registers, and
  the format of `port_mirrors.txt`.
- The shim generator's handling of `u64`/128-bit arguments and returns, varargs (`printf`-likes), and
  stack arguments.
- Linker-script generation details.
- Whether the never-run copy of game code in `.sm2ram` is worth zeroing after relocation. It isn't
  needed at runtime except for data words that point into it.
- The order of work inside each bring-up step.

## Calls made without the user (check these)

- Game data is loaded from the user's disc at boot and relocated, not embedded. This keeps the vpk free
  of game bytes, like today.
- Game RAM stays one 32 MB block with the PS2 layout, rebased and aligned to 32 MB, rather than separate
  native allocations, so the game's address masks keep working. A Vita alignment spike comes first.
- Matched functions that use `virtual` stay on their recompiled copy for the port for now.
- `bool` members become `s32` in both builds through a typedef, which needs a check that the matching
  build stays identical.
- The Linux host stays the first bring-up target. The Vita follows only when asked.
