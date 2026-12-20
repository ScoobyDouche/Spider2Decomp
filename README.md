# Spider-Man 2 (PS2) Decompilation

A work-in-progress decompilation of **Spider-Man 2** for the PlayStation 2
(Treyarch / Activision, 2004), targeting the **NTSC-U** release:

| Region | Serial     | Main executable |
|--------|------------|-----------------|
| NTSC-U | SLUS-20776 | `SLUS_207.76`   |

**This repository contains no game code or assets.** You need your own copy of the
game. The disc image and everything derived from it (the ELF, the disassembly, the
build output) stay on your machine and are git-ignored.

The end goal is a native **PS Vita** port built from the decompiled C++ (see
[docs/vita-port.md](docs/vita-port.md)).

## Progress

As of 2026-12-20, of 13,409 game functions (Sony's library code not counted):

| | Functions | |
|---|---|---|
| Byte-identical C++ | 7,687 | 57.3% |
| Equivalent C++ | 4,225 | 31.5% |
| **Any C++** | **11,912** | **88.8%** |
| Still assembly | 1,497 | 11.2% |

*Equivalent* functions behave like the original in testing but don't compile to the
same bytes. They sit in `#ifdef NON_MATCHING` blocks, so the ROM build still uses the
game's assembly for them and stays byte-identical. Most code still has placeholder names.

`python3 tools/progress.py` prints the current numbers.

### Local status page

Run `.venv/bin/python3 tools/dashboard.py` and open [localhost:8765](http://localhost:8765).
The token panel switches between Codex and Claude and remembers your selection.
It shows the last reported percentage **used** and reset times. Token charts
exclude cache reads. The session row uses the most recently active transcript.
Usage covers local projects for the selected tool. Codex records come from
`$CODEX_HOME/sessions` and `archived_sessions` (default home `~/.codex`).

In a running Codex terminal, `/statusline five-hour-limit weekly-limit`
shows the percentages **remaining** for this session. Use `/statusline` to
save your preferred fields for future sessions.

For a long run, use `tools/job.sh NAME "description" COMMAND [ARGS...]` on Linux
with user systemd. The page tracks its log and exit status. Put a short current
task description in `build/now.txt`.

## You only need one file from the disc

The ISO is big, but the decomp only cares about the game's main executable,
`SLUS_207.76` (a few MB). Levels, textures and audio are separate data files and
can come later.

## Setup

### 1. Install tools

Linux / WSL (Windows users: use [WSL](https://learn.microsoft.com/windows/wsl/install) with Ubuntu):

```sh
sudo apt install python3 python3-venv binutils-mips-linux-gnu
python3 -m venv .venv
source .venv/bin/activate
pip install -r requirements.txt
```

macOS: `brew install mips-linux-gnu-binutils`, then the same Python steps.

No sudo? Unpack binutils into the venv instead and put wrappers on its `PATH`:

```sh
apt download binutils-mips-linux-gnu        # may arrive as a .tar.gz holding the .deb
dpkg -x binutils-mips-linux-gnu_*.deb .venv/binutils
R=$PWD/.venv/binutils/usr
for t in $R/bin/*; do
  printf '#!/bin/sh\nLD_LIBRARY_PATH=%s/lib/x86_64-linux-gnu exec %s "$@"\n' "$R" "$t" > .venv/bin/$(basename $t)
  chmod +x .venv/bin/$(basename $t)
done
```

### 2. Run setup with your ISO

```sh
python3 setup.py /path/to/Spider-Man2.iso
```

This will:

1. Read `SYSTEM.CNF` from the disc and extract `SLUS_207.76` into `baserom/`
2. Record its SHA-1 in `SLUS_207.76.sha1` (first run) or verify it (later runs)
3. Print ELF info: sections, **whether debug symbols shipped**, and compiler hints
4. Generate the splat config `SLUS_207.76.yaml` (first run only)
5. Split the executable into assembly under `asm/`

If you've already pulled the ELF out of the ISO yourself (e.g. with 7-Zip:
right-click the ISO → *Open archive* → drag out `SLUS_207.76`), you can pass
that instead: `python3 setup.py /path/to/SLUS_207.76`.

### 3. Commit the config, not the game

After the first run, commit these (they contain no game data):

- `SLUS_207.76.sha1`, `SLUS_207.76.rom.sha1`
- `SLUS_207.76.yaml`
- `symbol_addrs.txt`
- `linker_script_extra.ld`
- `include/`

`git status` should never show `baserom/`, `asm/`, `*.iso` or `*.rom`. If it
does, stop and fix `.gitignore` before committing.

## Next steps / roadmap

- [x] Run `setup.py` on a real dump, commit sha1 + yaml. splat finds 14,209
      functions in `.text` (4.6 MB)
- [x] Check whether the ELF has symbols: **it's stripped**, so names have to be
      recovered by hand (assert strings name some source files, e.g. `collide.cpp`)
- [x] Pin down the compiler. It's Sony/Cygnus EE-GCC 2.9-ee-991111 with a few
      changes the retail build had (packed `sd` register saves, FP saves after
      them, scheduler cost tweaks, no sibling calls). `tools/compiler/build.sh`
      rebuilds it from source as `compilers/ps2/ee-gcc2.9-991111-sm2`. Flags:
      `-O2 -G0 -fno-strict-aliasing -fno-exceptions -fno-rtti -malign-loops=2
      -malign-functions=2`.
      `tools/cc_probe/` has 28 hand-decompiled functions and 27 match
      byte for byte (`t_004672F4` is two instructions off)
- [ ] Identify and label SDK/library code (libc, `libkernl`, `libgraph`, `libpad`, ...)
      so effort goes into game code
- [x] Matching build (`configure.py` + ninja): every `src/` file goes through
      the game compiler and the linked image is byte-identical to the retail one
- [ ] C++ for every game function (see Progress), then byte matches for the equivalent ones
- [ ] Real names and classes. `names.txt` holds the names recovered from the game's own
      strings and vtables (`tools/names.py`); real classes live in `include/game/`
- [ ] Real file boundaries. The 1,221 `src/cod/<addr>.cpp` files are guesses;
      merge/split them as files get identified
- [x] Per-file `.rodata`: 847 files own a slice, strings and jump tables are
      migrated into the function `.s` that uses them (`tools/assign_rodata.py`)
- [ ] Per-file `.data` (vtables, initialised globals) the same way
- [ ] Set up [objdiff](https://github.com/encounter/objdiff) for per-function diffing
- [ ] Native PS Vita port. Today's port runs a recompiled (machine-translated) copy of the
      game; the goal is to build it from `src/`

## Building

```sh
tools/compiler/build.sh      # once: the game's compiler
python3 configure.py         # runs splat if asm/ is missing, writes build.ninja
ninja                        # builds build/SLUS_207.76.rom and checks its SHA-1
python3 tools/romdiff.py     # on a mismatch: which functions differ / drifted
python3 tools/romdiff.py func_001FBDE4   # side-by-side disassembly of one
```

The target is the ELF's loadable image (`objcopy -O binary`, what splat splits),
not the ELF file itself: its non-loaded sections (`.DVP` overlay tables, `.mdebug`,
`.reginfo`) aren't rebuilt.

Layout: `src/cod/<addr>.cpp` is one (provisional) source file. Each undecompiled
function is an `INCLUDE_ASM` line pulling in `asm/nonmatchings/cod/<addr>/func_X.s`.
To decompile one, replace that line with C++. Until a function has a real
name, declare it and its callees `extern "C"` with their `func_X` names so the
asm around it still links. `tools/cc.sh` is the compile pipeline: ee-gcc `-S`,
`move`→`daddu`, GNU as, `.text` alignment set to 4 (the game's objects were
linked without padding).

`.rodata` is split per file. A function's strings and jump tables sit at the
top of its `.s`, and gcc emits them in the same place when it's decompiled.
Float constants never touch rodata: like the game, gas builds them inline with
`lui`/`ori`/`mtc1`. Rodata used from several places stays as `INCLUDE_RODATA`;
reference it as `extern "C"` `D_XXXXXXXX`. `.data` is still one blob, so
initialised globals and vtables must stay extern. Soft-float `double`
constants (`li.d`) don't assemble with modern gas yet.

Bulk decompilation of exact matches (both re-verify the whole file at its real
address before writing):

```sh
python3 tools/autodecomp.py     # pattern decompiler: ctors, setters, getters, copies
python3 tools/m2c_batch.py      # m2c on every remaining function, several option sets
```

Their output is mechanical (`Unk<addr>_N` structs with `fXX` fields; m2c's
`M2C_FIELD` accesses and `temp_N` names), but it matches, so cleaning it up
(real types and names) can be checked against the ROM at every step. The
Sony library tail (from `0x576CB0`) is excluded: it was built by another
toolchain with 8-byte function alignment.

Changing the file layout:

```sh
python3 tools/find_tu_bounds.py   # propose .text files (on a fresh split)
python3 configure.py --split
python3 tools/assign_rodata.py    # rodata slices; merges impossible splits
python3 tools/regen_stubs.py      # re-split, rebuild src/ stubs, keep decompiled code
ninja
```

Editing the `.text`/`.rodata` subsegments in `SLUS_207.76.yaml` by hand works too;
then run `tools/regen_stubs.py`. A slice must start on a symbol boundary aligned for
everything in it (16 if it holds a jump table, 8 for strings).

## Equivalent functions

A function that won't match byte for byte can still be placed as a `NON_MATCHING` block
once it passes two tests against the game's own code
(details in [docs/verification.md](docs/verification.md)):

```sh
python3 tools/eqcheck.py FUNC FILE.cpp    # built with the PS2 compiler, run beside the original
python3 tools/armcheck.py FUNC FILE.cpp   # built for ARM like the Vita, run under qemu-arm
python3 tools/nm_build.py                 # a PS2 ELF using all the C++, to boot in PCSX2
python3 -m unittest discover -s tests -t .
```

`armcheck.py` needs `gcc-arm-linux-gnueabihf`, `g++-arm-linux-gnueabihf` and `qemu-user`.
Code that relies on PS2 float behaviour (no infinity or NaN) uses `EE_DIV`, `EE_CLAMP` and
`EE_SQRT` from `include/m2c_macros.h`; they are plain arithmetic in the PS2 build.

## Compiler

```sh
tools/compiler/build.sh             # ~1 min, no root; needs gcc -m32 (libc6-dev-i386)
python3 tools/cc_probe/probe.py ee-gcc2.9-991111-sm2      # FL=game for just the game flags
python3 tools/cc_probe/probe.py --diff 004672F4 ee-gcc2.9-991111-sm2
```

`probe.py` compiles each `tools/cc_probe/t_<ADDR>.cpp` and diffs it against the
function at ADDR in the ELF, masking relocations. It needs `compilers/wibo` and
decomp.me's compiler packages only for comparing against other compilers.

## Asset tools (`tools/`)

Python tools that turn the disc's data into modern formats. They need `numpy`,
`Pillow` and `scipy`; the Blender scripts need Blender 4.x. Nothing they produce is
committed: output goes to `extracted/`, which is git-ignored.

| Script | What it does |
|--------|--------------|
| `unpack_amalga.py`, `extract_assets.py` | Unpack `AMALGA.PAK` into `extracted/assets/<pack>/` and convert every texture (TIM2, VQ types 6-9) to PNG |
| `tim2.py`, `vqtex.py`, `vu.py`, `gs.py` | Texture decoders (VQ textures run the game's VU1 microcode, rebuilt from the ELF by `vqtex.load_microcode`) |
| `ps2m.py` | `.ps2m` models → `.obj` + `.mtl` (`python3 tools/ps2m.py extracted/assets extracted/models`) |
| `skel.py` | `.t02` skeletons (3ds Max Biped hierarchies, rest pose) |
| `rig.py` | Skinned characters → rigged `.glb` with weights, textures, facial morph shape keys and every animation for their skeleton (`python3 tools/rig.py extracted/assets extracted/rigged`) |
| `lipsync.py` | `.t29` lip-sync tracks (per character, per cutscene conversation, 5 languages); `rig.py` adds the English ones to each speaking character as shape-key animations named `TALK_<conversation>` |
| `nal.py`, `ee.py` | `.t01` animations: runs the game's own NAL codec code from the ELF in a small EE (R5900) interpreter, then poses the skeleton (incl. Spider-Man's IK limbs) |
| `blender_import.py` | Open models or rigs in Blender on a grid (`blender --python tools/blender_import.py -- extracted/rigged/SPIDERMAN/SPIDERMAN.glb --anim SMWALK`; `--demo-pose` for arms down, `--root-motion` to move along the path, `--talk SA01_PETERBDAY` for lip-sync) |
| `scene.py` | `.t14` cutscenes → one `.glb` per scene: every actor rigged and animated at its place in the city, props, the animated game camera, and (after `sounds.py`) the shot's dialog plus lip-sync on the speakers' faces (`python3 tools/scene.py extracted/assets extracted/cutscenes`) |
| `cutscene_audio.py` | Which dialog track and lip-sync files go with each cutscene shot, and where in them it starts (shots play back to back; the level scripts link renamed tracks) |
| `blender_cutscene.py` | Play a converted cutscene through its camera, with its dialog (`blender --python tools/blender_cutscene.py -- extracted/cutscenes/PK_STORY_13/AC72_CATTHIEF_01.glb`; `--free` to look around) |
| `sounds.py` | `SOUNDS.PAK` (copy it off the disc next to `AMALGA.PAK`) → `.wav`: 9,553 sounds in 105 banks (sound effects, 7,278 voice lines, cutscene dialog, music, ambience), one folder per bank with an `index.json` of category, rate, channels and loop flag (`python3 tools/sounds.py extracted/SOUNDS.PAK extracted/audio`) |
| `blender_render.py` | Render a model to PNG (for checking conversions) |
| `vif.py`, `vudis.py`, `eedis.py` | VIF/VU1 helpers; VU and EE (MIPS) disassemblers (`eedis.py` needs `capstone`) |
| `patch_game_ini.py`, `gen_cheats.py` | Debug settings and PCSX2 cheat generation |

Status: models, textures, skeletons, skinning, facial morphs, animations, cutscenes
and audio convert (cutscenes without the city around them yet).
Animations need `extracted/SLUS_207.76` (the game's code does the decoding).

## Decomp tools

- [splat](https://github.com/ethteck/splat): splits the binary into asm/data
- [spimdisasm](https://github.com/Decompollaborate/spimdisasm): MIPS / R5900 disassembler used by splat
- [pycdlib](https://github.com/clalancette/pycdlib): reads the ISO
- [decomp.me](https://decomp.me): collaborative function matching
