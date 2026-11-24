# Functionally equivalent tier (NON_MATCHING) — design

Date: 2026-11-24. Status: approved direction (user: "yes do the functionally equivalent tier"); how-it's-built calls are Claude's.

## Why

The goal is a real decomp running on the PS Vita: editable C++ so the user can fix bugs and add
features, not recompiled machine code. Byte-exact matching proves C++ correct, but it's slow for the
last few differing lines (instruction order, register choice). About 1,640 unmatched game functions
already have a C++ draft within 30 differing lines (369 within 8). Many of those drafts are very
likely behaviorally correct. This tier lets the port use them now, with an automated behavioral check
in place of the byte check.

## Goals

- Store verified-equivalent C++ for unmatched functions in `src/cod`, used by the port build only.
- An automated checker that compares a draft against the original game code by running both.
- A batch tool that runs every near/mid draft (m2c, Ghidra, parked, hand) through the checker and
  places those that pass.
- Progress/dashboard show "equivalent" as its own count beside "matched".

## Non-goals

- Changing the matching ROM build. It must stay byte-identical; the tier is invisible to it.
- Proving equivalence formally (SMT/symbolic). Random differential testing only.
- Port build changes beyond defining `NON_MATCHING` (recompiled functions are already weak and get
  replaced by any strong definition).
- Functions above GAME_END (Sony libs).

## Anti-goals (would make this a failure even if it "works")

- Accepting drafts that are wrong in common cases: the checker must compare memory, returns and calls,
  not just "doesn't crash".
- Any `NON_MATCHING` code leaking into the matching build or changing `.rodata`/`.data` layout there.
- Equivalent placements blocking later exact matches: an exact match must replace an equivalent body
  cleanly with existing tools.

## Constraints

- Drafts are C++ for EE-GCC 2.9 (`m2c_macros.h`, `M2C_FIELD`, `__asm__` symbol aliases); they must
  also compile for the port (ARM/host). Today 1,192 of 1,221 matched files already do.
- `tools/ee.py` is a Python EE interpreter (slow: budget instruction limits per run). It has
  `hooks` (addr → fn) for intercepting calls and `call(addr, *args)`.
- `tools/rc_test.py` already builds seeded random states (heap of pointers/small ints/floats,
  arguments typed from `build/m2c_context.h`).
- `autodecomp.compile_words(code, wd, addr)` compiles and links a draft at a given address.

## Approaches considered

1. **MIPS-vs-MIPS in ee.py (chosen).** Compile the draft with our EE compiler, load it at a spare
   address, run original and draft in `ee.py` from identical random states, with every call out of the
   function intercepted. Reuses the existing interpreter, state generator and compiler; tests on the PC
   in bulk; the draft is compiled by the same compiler the game used, so EE-specific semantics
   (64-bit regs, float rounding) behave the same.
2. **Port-side (host C) vs ee.py via rc_test's harness.** Tests the exact code the port runs, but needs
   the port build, correct shims/prototypes for every callee, and is slower to iterate. Kept as an
   optional later spot-check.
3. **Formal equivalence (symbolic execution/SMT).** Proof-level, but heavy, slow, poor with loops and
   floats. Rejected.

## Design

### Storage

In the function's `src/cod` file:

```c++
#ifdef NON_MATCHING
/* equivalent: <checker summary, e.g. "eq 64/64 seeds, 3 paths"> */
extern "C" s32 func_XXXXXXXX(...) { ... }
#else
INCLUDE_ASM("asm/nonmatchings/cod/UNIT", func_XXXXXXXX);
#endif
```

Callee/global declarations the body needs go inside the `#ifdef` too (private `__asm__` aliases as
today), so the matching build sees exactly what it sees now. String/float literals in the body live in
the port build only; the matching build keeps the asm's rodata.

### Checker (`tools/eqcheck.py`)

For one function and one draft:

1. Compile the draft with `compile_words`, linked at a scratch address (e.g. 0x01A00000), including
   its own `.rodata` placed right after it (needed for float pools, strings, jump tables).
2. For each seed (default 64): build the random state (rc_test's heap fill + typed arguments), copy it
   twice, run the original at its address and the draft at the scratch address.
3. Calls out of the function (any `jal`/`jalr` target outside the function's own range) are hooked:
   record (target, a0–a7, f12–f19, and for pointer args the 64 bytes they point to); return a value
   derived deterministically from (seed, call index) in v0 and f0. Both runs therefore see identical
   callee behavior, and the call logs must match.
4. Compare after return: v0/v1 and f0 (if the prototype returns), the call logs, and all RAM except the
   stack area below the entry $sp. Callee-saved registers ($s0–$s7, $fp, $sp, $ra, $f20–$f30) must be
   restored.
5. Path coverage: record which branches the original took; a draft passes only if all seeds agree and
   the seeds covered at least one taken and one not-taken direction of each branch where possible
   (report coverage; extra seeds with biased argument kinds when a branch is never flipped).
6. Result: pass / fail (first difference) / unsupported (interpreter gap, timeout).

Functions that read hardware registers, use VU0 macro or MMI ops ee.py doesn't model, or loop past the
instruction limit come back "unsupported" and are not placed.

### Batch (`tools/eq_batch.py`)

- Candidates: every unmatched game function with a draft at distance ≤ 30 in the surveys
  (`build/*survey*.json`, `build/classify_d30.json`), `build/parked/`, `build/hw/`; per function try
  drafts closest-first, stop at the first pass.
- Before placing: the draft must also compile for the port (host/ARM compile check with the port's
  flags) so placed code never breaks the Vita build.
- Place via a new `place_equivalent()` (sibling of `m2c_batch.place_all`) that writes the
  `#ifdef NON_MATCHING` block; then `ninja` must still pass the SHA-1 check.
- Writes `build/equivalent.json` (name → summary) and a log; `--dry` mode.

### Upgrading to exact later

Existing exact-match placement (`hm.py place`, `place_all`, sweep) must recognise the
`#ifdef NON_MATCHING ... #else INCLUDE_ASM ... #endif` form and replace the whole block with the
matching definition. Surveys/batches keep treating these functions as unmatched.

### Progress and dashboard

`tools/progress.py` counts: matched (C++ in the ROM build), equivalent (in a NON_MATCHING block), and
"C++ for the port" = both. The dashboard shows the second bar.

### Port build

`port/vita/build.sh` (and `port/test`, `port/host`) compile `src/cod` with `-DNON_MATCHING`. No other
port change. Not run as part of this work (Vita builds only on request).

## Left to the builder

- Exact seed count, instruction limit and scratch address (keep runs fast enough for ~1,600 functions
  overnight).
- How pointer arguments to callees are compared (fixed 64-byte window is a starting point).
- How to load the draft's `.rodata` next to its text (relink, or patch relocs from `compile_words`).
- Whether `place_equivalent` writes into the existing file in address order exactly like `place_all`.

## Testing the tool itself

- Every already-matched function must pass the checker against itself (its own C++), on a sample of
  ~200: catches false failures.
- Deliberately broken drafts (swap a comparison, drop a store, change a constant, wrong call argument)
  must fail: catches false passes. A test script does both and runs before any bulk placement.
