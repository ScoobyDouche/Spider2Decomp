# Spider-Man 2 (PS2) static recompilation

The decomp (`src/`) rebuilds the game's code by hand, one function at a time,
byte for byte. The recomp takes the opposite route: it **mechanically
translates every function** in `SLUS_207.76` from EE (MIPS R5900) machine code
into C++, then links it against a runtime that stands in for the PS2's
hardware and kernel. The result is a native PC executable. The decomp and the
recomp live side by side and help each other: functions the decomp has
cleaned up can replace their generated versions through `overrides/`.

**Nothing here contains game code.** The generated C++ is derived from your
copy of the game, so it is written to `recomp/generated/`, which is
git-ignored. Never commit it.

## Usage

```sh
pip install -r requirements.txt                 # pyelftools
python3 recomp/recomp.py baserom/SLUS_207.76    # -> recomp/generated/
cmake -S recomp -B recomp/build -G Ninja
ninja -C recomp/build
recomp/build/spiderman2 baserom/SLUS_207.76
```

If you've run splat (`asm/` exists), `recomp.py` takes its function boundaries
from there (`--asm DIR` to point elsewhere). Without it, functions come from
`jal` targets, ELF symbols and code pointers in `.data` (vtables).
`symbol_addrs.txt` names show up as comments in the output.

Runtime logging: `PS2RECOMP_LOG=syscall,dma,mmio,calls` (or `all` / `quiet`).
`PS2RECOMP_STRICT=1` stops at the first untranslated instruction.

## Layout

| Path | What |
|------|------|
| `recomp.py` | Command line: ELF in, C++ out |
| `recompiler/decode.py` | R5900 decoder (integer, COP0, FPU, VU0 macro, MMI) |
| `recompiler/translate.py` | One instruction → one C++ statement |
| `recompiler/emit.py` | Function discovery, control flow, file layout |
| `runtime/include/ps2recomp/` | CPU context, memory access, MMI ops |
| `runtime/src/kernel.cpp` | EE kernel syscalls (HLE) |
| `runtime/src/hardware.cpp` | Hardware registers, DMA, COP0 |
| `runtime/src/vu0.cpp` | VU0 macro-mode instructions |
| `runtime/src/core.cpp` | Indirect-call dispatch, ELF loading, logging |
| `overrides/` | Hand-written replacements for generated functions |
| `tests/` | End-to-end tests (no game needed) |

## How the translation works

- Every function becomes `extern "C" void func_XXXXXXXX(ps2::Context*)`.
  Registers live in the context (128-bit GPRs, FPU, VU0); memory is a 32 MB
  RAM array plus the scratchpad, with hardware registers going to `mmio_*`.
- Branches inside a function become `goto`s. Delay slots are emitted in the
  right order (condition first, then the delay slot, then the jump), and
  branch-likely runs its delay slot only when the branch is taken.
- `jal` becomes a direct C++ call, `jr $ra` a `return`, and a jump into
  another function a tail call. `jalr` and function pointers go through a
  sorted address table. A `jr` on any other register (a switch jump table)
  becomes a C++ `switch` over the code addresses found in the data sections.
- Generated functions are weak symbols, so anything in `overrides/` with the
  same name replaces them at link time.

## Tests

```sh
python3 recomp/tests/run_tests.py     # needs clang, clang++, ld.lld
```

Each program in `tests/progs/` is compiled natively and as a MIPS ELF. The
ELF goes through the recompiler and runtime, and both builds must give the
same answer. `r5900.c` hand-encodes EE-only instructions (three-operand
`mult`, MMI `madd`, `plzcw`, `pextlw`, `pcpyud`).

## Status / roadmap

- [x] Recompiler: full integer ISA, COP1 FPU (with the EE's
      no-inf/no-denormal behaviour), MMI, VU0 macro mode, 128-bit loads and
      stores, unaligned loads and stores, jump tables, indirect calls
- [x] Runtime: memory map, ELF loader, startup syscalls (`SetupThread`,
      `SetupHeap`, semaphores, ...), DMA that completes instantly, SIF
      handshake that reports the IOP as ready
- [ ] Run it on the real `SLUS_207.76` and work through what breaks
      (untranslated instructions, functions the discovery misses)
- [ ] Threads: the game creates EE threads, which need a scheduler (fibers/coroutines)
- [ ] Interrupts: vblank/GS/DMA handlers registered with `AddIntcHandler`
- [ ] IOP: replace SIF RPC (file I/O from the disc, pad, sound) with HLE overrides
- [ ] Graphics: process GIF/VIF1 DMA, run VU1 microcode (see `tools/vu.py`),
      translate GS packets to a modern renderer
- [ ] Audio (SPU2 via IOP), input (pad), saves (memory card)
- [ ] Replace recompiled functions with decomp versions through `overrides/`
