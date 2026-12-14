# Verification standard

Adopted 2026-12-13. The decomp exists to build a native PS Vita port, so a
decompiled function is only done when it is right for both builds that use it:
the PS2 build (byte-identical ROM, `NON_MATCHING` bodies for testing) and the
port (`SM2_PORT`, 32-bit ARM, Cortex-A9 hard-float).

The reference is always the game's own code. Nothing is compared against our
own earlier output.

## Levels

| Level | Tool | What it shows |
|---|---|---|
| 1. Function, PS2 | `tools/eqcheck.py` | The C++, built with the game's compiler (EE GCC 2.9), behaves like the original in `tools/ee.py` on random and constructed states: same calls with the same arguments, same result, same RAM. |
| 2. Function, ARM | `tools/armcheck.py` | The same C++, built for the port (`-DSM2_PORT -DNON_MATCHING`, ARM gcc, `-mcpu=cortex-a9 -mfloat-abi=hard`), run under `qemu-arm` from the states the original finished in level 1, agrees with the original the same way. |
| 3. Game, PS2 | `ninja` (ROM SHA-1), tests, PCSX2 (`tools/nm_build.py`, headless boot and city run) | The matching ROM is still byte-identical; the `NON_MATCHING` build boots and plays. |
| 4. Game, Vita | Vita3K (`~/Applications/Vita3K`), then the real Vita | The port boots and plays. |

A function is placed only when it passes levels 1 and 2
(`build/place_scripts/place_from_log.py` runs both). A commit needs level 3.
Level 4 starts with the native port.

## What level 2 catches that level 1 can't

- `#ifdef SM2_PORT` branches (MMI written out in C, the VU0 hooks): level 1
  never compiles them.
- Code that leans on the EE or its compiler: leftover register values, unset
  stack memory, 64-bit registers, gcc 2.9 evaluation order.
- ARM compiler behaviour on the same source (aliasing, signedness, undefined
  behaviour that gcc 2.9 happened to get right).

## How level 2 works

`tools/armcheck/harness.c` maps the PS2's RAM at its own addresses (no
`PROT_EXEC`) and calls the function with the original's arguments. Every call
out to game code (a `func_` symbol linked at its PS2 address, a vtable or
function pointer) faults on the instruction fetch. The handler logs it, applies
the memory changes the original's matching call got, returns the same result
and resumes. `tools/armcheck.py` compares the logs, the result and RAM.

Allowed differences, and only these:

- Floats within `rc_test.feq` (1e-4 relative). The EE's FPU rounds toward zero
  and has no denormals, NaN or infinity; ARM's VFP follows IEEE.
  The harness runs with FPSCR.FZ set (denormals flush to zero, as on the EE),
  so a denormal is never excused as a float difference. **The port must set
  FPSCR.FZ at startup on every thread that runs game code** to behave as checked.
- Words a draft declares host-dependent, with the reason, in a comment:
  `/* armcheck-ignore: D_005E3C58 (a return address: the host's on the port) */`.
- States where the original read outside RAM, which the EE reads as zero, are
  left out on both sides.
- Unset stack memory. Both checkers fill their stacks with `0xa5`. A stack
  object passed to a call is compared only up to the first never-written word on
  either side: past that, each 64-byte window shows its own frame, which the two
  compilers lay out differently. A RAM word that comes out `a5a5a5a5` on either side is a copy of
  a local the source never set; the game stores garbage there too
  (`func_00345508`). Level 1 compares both against the original on the same
  frame.

## Known gaps

- PS2 float semantics. The EE has no infinity or NaN: overflow clamps to
  ±3.4028235e38, and division by zero and square roots of negatives give
  finite numbers. ARM's VFP follows IEEE. armcheck labels such differences
  "EE float semantics" (about 7% of ARM failures in the 2026-12-14 audit). The
  decompiled code is right; the port needs EE-behaving helpers for divide,
  sqrt and overflow at those sites (listed by the audit), not a float rewrite.
- C++ virtual calls (gcc 2.9 object and vtable layout) report unsupported: the
  port keeps their recompiled copy until the SM2_VCALL rewrite (port design §4).
- Functions reading the COP0 Count timer report unsupported on both levels
  (ee.py reads Count as 0): checked by hand and by the headless boot.

- 64-bit and struct arguments are passed differently on ARM (register pairs).
  Drafts with such prototypes may fail level 2 until the harness models them.
- `sm2_port_vu0_op` (VU0 macro instructions) has no interpreter in the harness.
  Those functions report as unsupported.
- Recursion runs natively on ARM, where level 1 logs it as a call.
