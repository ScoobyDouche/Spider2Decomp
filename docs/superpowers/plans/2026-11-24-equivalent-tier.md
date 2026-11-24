# Functionally Equivalent Tier Implementation Plan

> **For agentic workers:** REQUIRED SUB-SKILL: Use superpowers:subagent-driven-development (recommended) or superpowers:executing-plans to implement this plan task-by-task. Steps use checkbox (`- [ ]`) syntax for tracking.

**Goal:** Place behaviorally verified (not byte-exact) C++ for unmatched game functions under `#ifdef NON_MATCHING`, for the port build only.

**Architecture:** A checker compiles a draft with the EE compiler at a scratch address and runs it and the original side by side in `tools/ee.py` from identical random states, with every outgoing call hooked and logged; results must agree. A batch tool feeds it every near/mid draft and places passes with a new `place_equivalent`. Progress, dashboard and the exact-match placer learn the new block form.

**Tech Stack:** Python 3 (`.venv`), `tools/ee.py`, `tools/autodecomp.py`, EE-GCC 2.9 (`SM2_CC_DIR`), binutils `mips-linux-gnu-*`, `arm-vita-eabi-g++` (~/vitasdk) for the port compile check; tests with stdlib `unittest`.

**Spec:** `docs/superpowers/specs/2026-11-24-equivalent-tier-design.md`

## Global Constraints

- The matching ROM build stays byte-identical: `ninja` must end with `CHECK SLUS_207.76.rom.sha1` OK after every task that touches `src/`.
- Game functions only: address < `autodecomp.GAME_END` (0x576CB0).
- Block form, exactly:
  ```
  #ifdef NON_MATCHING
  /* equivalent: <summary> */
  <declarations + definition>
  #else
  INCLUDE_ASM("asm/nonmatchings/cod/<UNIT>", <name>);
  #endif
  ```
- Never run `port/vita/build.sh` (Vita builds only on user request).
- Use the local compiler copy for bulk runs: `SM2_CC_DIR=$HOME/.cache/sm2cc/sm2`.

## Review Focus

- A draft whose frame layout differs (`move a0,sp` vs `addiu a0,sp,8`) but passes the same stack object to a callee must PASS: stack-pointer arguments compare by pointed-to content, not address (test in Task 2).
- A draft that leaves a different value in an argument register the callee never reads must PASS: arguments compare only up to the callee prototype's arity (test in Task 2).
- A function that recurses or tail-jumps (`j func_X`) must not hang or skip the log (test in Task 2).
- Exact-match placement of a function that currently has a NON_MATCHING block must replace the whole block, and declarations inside NON_MATCHING blocks must not count as visible to the matching build (tests in Task 3).
- Progress must not count NON_MATCHING definitions as matched (test in Task 4).

---

### Task 1: `compile_image` — draft text + rodata linked at an address

**Files:**
- Modify: `tools/autodecomp.py` (add function after `compile_words`)
- Test: `tests/test_eqcheck.py`

**Interfaces:**
- Produces: `autodecomp.compile_image(code: str, workdir: str, addr: int) -> bytes | None` — the `.text` followed by `.rodata` of `PRELUDE`-less `code` (caller adds `m2c_batch.PRELUDE`), linked with text at `addr`, external `X_XXXXXXXX` symbols defined from their names exactly as `compile_words` does; `None` on compile/assemble/link failure.

- [ ] **Step 1: Write failing tests** `test_compile_image_text_matches_rom` (for `func_001A65DC`, the C++ in `src/cod/001A5E50.cpp`, image at the real address: first `0x58` bytes equal the ROM bytes at `0x1A65DC`) and `test_compile_image_has_rodata` (a draft `extern "C" const char *f(){ return "abc"; }` compiled at `0x01A00000`: image contains `b"abc\0"` after the text, and the text's `lui/addiu` pair resolves to that offset + `0x01A00000`).
- [ ] **Step 2:** Run `.venv/bin/python3 -m unittest tests.test_eqcheck -v` — expect FAIL (`compile_image` missing).
- [ ] **Step 3: Implement** by factoring the compile→`ee_gas.pl`→`as`→defsym-`ld` steps shared with `compile_words` into a helper, then `objcopy -O binary -j .text -j .rodata` of the linked ELF (set `.rodata` alignment as `cc.sh` does).
- [ ] **Step 4:** Rerun the tests — PASS. Also run `SM2_CC_DIR=$HOME/.cache/sm2cc/sm2 .venv/bin/python3 tools/cc_regress.py` — `0 of 1221 files differ` (refactor didn't change `compile_words`).
- [ ] **Step 5: Commit** `autodecomp: compile_image (text+rodata at an address) for the equivalence checker`.

### Task 2: `tools/eqcheck.py` — the checker

**Files:**
- Create: `tools/eqcheck.py`
- Modify: `tools/ee.py` (optional pc trace in `run`)
- Test: `tests/test_eqcheck.py`

**Interfaces:**
- Consumes: `compile_image` (Task 1); `rc_test.xorshift_fill`, `rc_test.make_state`, `rc_test.protos`, `rc_test.feq`, constants `HEAP`, `HEAP_LEN`, `SP`, `RAM`.
- Produces:
  - `eqcheck.SCRATCH = 0x01A00000`
  - `eqcheck.check(name: str, cpp: str, seeds: int = 64, limit: int = 2_000_000) -> Result`
  - `Result` dataclass: `status: str` (`"pass" | "fail" | "unsupported" | "no_compile"`), `detail: str` (first difference or error), `cover: float` (fraction of the original's instructions executed over all seeds), `summary() -> str` (e.g. `"eq 64/64 seeds, cover 0.92"`).
  - CLI: `.venv/bin/python3 tools/eqcheck.py FUNC FILE.cpp [-n SEEDS]` prints `summary()` or the failure.
  - `ee.EE.trace: set | None` (default `None`); when a set, `run` adds every executed pc.

Rules the implementation must follow (from the spec):
- Image: ROM at 0x100000 as `rc_test.run_ee`, heap filled per seed, draft image copied to `SCRATCH`.
- Hooks on every game function entry (`func_` symbols from `build/SLUS_207.76.map` or the asm file names) except the function under test; a hook logs `(target, args, fargs, pointee)` then sets `v0`/`f0` from `random.Random((seed, call_index))` (v0 via `rc_test.heap_word`) and `pc = ra`.
- Logged args: integer/pointer args up to the callee's arity from `rc_test.protos()` (unknown callee → a0–a3), float args up to its float arity; a pointer arg in `[SP-0x10000, SP)` is logged as the 64 bytes it points to instead of its value; other pointer args log the value plus 64 pointed-to bytes.
- Compare after return: `v0` (low 32) and `f0` per prototype's return (unknown → both), call logs equal, RAM equal outside `[SP-0x10000, SP)`, callee-saved GPRs 16–23, 28–31 and FPRs 20–31 restored, `sp` equal.
- `unsupported`: `ee.Unhandled`, instruction-limit `RuntimeError`, or any other interpreter exception in either run.

- [ ] **Step 1: Write failing tests:**
  - `test_self_pass`: for `func_001A65DC` with its `src/cod/001A5E50.cpp` definition (+ needed decls), `check(...).status == "pass"` and `cover > 0.9`.
  - `test_broken_fails`: same function with `0x118` changed to `0x11C` → `"fail"`; with the `0xF0` store removed → `"fail"`; with call argument `0` changed to `1` → `"fail"`.
  - `test_stack_arg_by_content`: `func_00367194` with today's matching C++ vs a variant whose local `s64 sp[2]` becomes `s64 pad; s64 sp[2];` → `"pass"`.
  - `test_unused_arg_reg`: a leaf-calling draft that leaves a different junk value in `a3` for a 2-arg callee → `"pass"`.
  - `test_recursion_terminates`: a matched function that calls itself or tail-jumps (pick one via `grep -l "j\s*func_" asm/...`) returns a `Result` within the limit.
- [ ] **Step 2:** Run tests — FAIL (module missing).
- [ ] **Step 3: Implement** `tools/eqcheck.py` and the `ee.EE.trace` hook.
- [ ] **Step 4:** Run tests — PASS.
- [ ] **Step 5: Calibrate on matched code:** run `check` for 200 random already-matched functions against their own C++ (`tools/eqcheck.py --self-sample 200`, a CLI flag implemented here). Expected: 0 `fail`; list any `unsupported` causes in the commit message.
- [ ] **Step 6: Commit** `eqcheck: differential checker (original vs draft in ee.py, hooked calls)`.

### Task 3: `place_equivalent` and the exact-placement upgrade path

**Files:**
- Modify: `tools/autodecomp.py` (`place`, `decls` caller; new `place_equivalent`, `port_compiles`)
- Test: `tests/test_place_equiv.py`

**Interfaces:**
- Consumes: nothing new.
- Produces:
  - `autodecomp.NM_BLOCK_RE(name) -> re.Pattern` matching the exact block form for `name`.
  - `autodecomp.strip_nonmatching(text: str) -> str` (text with every `#ifdef NON_MATCHING … #else` part removed, keeping the `#else` part).
  - `autodecomp.port_compiles(cpp: str) -> bool` — `PRELUDE + cpp` compiles with `~/vitasdk/bin/arm-vita-eabi-g++ -DSM2_PORT -DNON_MATCHING -fsigned-char -fpermissive -w -I include -c`.
  - `autodecomp.place_equivalent(name: str, cpp: str, summary: str) -> bool` — wraps `privatize(cpp, name)` in the block form in place of the INCLUDE_ASM line; requires `port_compiles`, and `file_matches` of the new file text (matching build unchanged); writes the file.

- [ ] **Step 1: Write failing tests** (each works on a temp copy of one `src/cod` file via a `ROOT` override or by restoring the file in `tearDown`):
  - `test_place_equivalent_block_form`: after placing a known-good draft, the file contains the exact block form and `file_matches` is still true.
  - `test_exact_place_replaces_block`: then `place(name, exact_cpp)` succeeds and leaves no `NON_MATCHING` for `name` and no duplicate definition.
  - `test_decls_ignore_nonmatching`: a declaration only inside a NON_MATCHING block is not treated as already declared by `place` for a later function in the same file.
  - `test_port_compile_rejects`: `port_compiles("extern \"C\" void f(){ __asm__(\"mula.s $f0,$f1\"); }") is False`.
- [ ] **Step 2:** Run — FAIL.
- [ ] **Step 3: Implement**; in `place`, if `NM_BLOCK_RE(name)` matches, use the whole match as `line`; compute `have` from `strip_nonmatching(...)`.
- [ ] **Step 4:** Run tests — PASS; `ninja` — sha1 OK.
- [ ] **Step 5: Commit** `autodecomp: place_equivalent (NON_MATCHING blocks), exact place upgrades them`.

### Task 4: progress, dashboard, port flag

**Files:**
- Modify: `tools/progress.py`, `tools/dashboard.py:~320`, `tools/port_census.py`, `docs/vita-port.md`
- Test: `tests/test_place_equiv.py` (add)

**Interfaces:**
- Consumes: `strip_nonmatching`, `NM_BLOCK_RE` (Task 3).
- Produces: `progress.counts()` unchanged signature, NON_MATCHING definitions excluded from `done`; new `progress.equiv_count() -> int`; `progress.py` prints a second line `C++ for the port   [bar] N/13,419` (matched + equivalent); dashboard shows the equivalent count beside the matched bar.

- [ ] **Step 1: Write failing test** `test_progress_excludes_nonmatching`: with a temp file holding one NON_MATCHING block, `counts()` does not count it and `equiv_count()` does.
- [ ] **Step 2:** Run — FAIL.
- [ ] **Step 3: Implement**; `port_census.py` compiles with `-DNON_MATCHING`; add one paragraph to `docs/vita-port.md` ("port builds of `src/` define `SM2_PORT` and `NON_MATCHING`; NON_MATCHING bodies are verified by `tools/eqcheck.py`, not byte-matched").
- [ ] **Step 4:** Run tests — PASS; `.venv/bin/python3 tools/progress.py` prints both lines; dashboard page (`curl -s localhost:8765`) contains the equivalent count.
- [ ] **Step 5: Commit** `progress/dashboard: equivalent tier count; port builds define NON_MATCHING`.

### Task 5: `tools/eq_batch.py` and the first bulk run

**Files:**
- Create: `tools/eq_batch.py`
- Output: `build/equivalent.json`, `build/eq_batch.log`

**Interfaces:**
- Consumes: `eqcheck.check`, `place_equivalent`, `port_compiles`.
- Produces: CLI `.venv/bin/python3 tools/eq_batch.py [--maxdist 30] [--min-cover 0.75] [--dry] [@names.txt]`.

Behavior: candidates = unmatched game functions with drafts from `build/*survey*.json` (entries with integer `dist` ≤ maxdist), `build/classify_d30.json`, `build/parked/*.cpp`, `build/hw/*.cpp`; per function, drafts in ascending distance, first that `check(...)` passes with `cover >= min_cover` and `port_compiles` wins; functions in parallel (`multiprocessing.Pool`, `m2c_batch.JOBS`); placement grouped per file like `m2c_batch.place_all`; every result appended to `build/equivalent.json` as `{name: {status, detail, cover, source}}`.

- [ ] **Step 1:** `--dry @<20 near-miss names>` — prints per-function status; expect mostly `pass` for `sched`/`reg` class near misses.
- [ ] **Step 2:** Spot-check 3 passes by reading the C++ against the asm.
- [ ] **Step 3:** Full run (no `--dry`), then `ninja` — sha1 OK; `tools/progress.py` shows the equivalent count.
- [ ] **Step 4: Commit** `eq_batch: N functions placed as functionally equivalent` (N from the log), push.
