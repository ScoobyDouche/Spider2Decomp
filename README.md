# Spider-Man 2 (PS2) Decompilation

A work-in-progress decompilation of **Spider-Man 2** for the PlayStation 2
(Treyarch / Activision, 2004), targeting the **NTSC-U** release:

| Region | Serial     | Main executable |
|--------|------------|-----------------|
| NTSC-U | SLUS-20776 | `SLUS_207.76`   |

**This repository contains no game code or assets.** You need your own copy of the
game. The disc image and everything derived from it (the ELF, the disassembly, the
build output) stay on your machine and are git-ignored.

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

- `SLUS_207.76.sha1`
- `SLUS_207.76.yaml`
- `symbol_addrs.txt`
- `linker_script_extra.ld`
- `include/`

`git status` should never show `baserom/`, `asm/`, `*.iso` or `*.rom`. If it
does, stop and fix `.gitignore` before committing.

## Working with Claude Code on the web / cloud sessions

Cloud sessions start from a fresh clone and can't see your PC, so they can't see
the game. Two ways to handle that:

**Option A: do the setup locally, let Claude work on config + C code.**
Run `setup.py` on your machine, commit the config files, and paste snippets of
`asm/` into the chat when you want help matching a function.

**Option B: a private "baserom" repo (recommended if you want Claude to see the asm).**

1. Create a **separate, private** GitHub repo, e.g. `Spider2Decomp-baserom`.
2. Upload only `SLUS_207.76` to it (GitHub web UI → *Add file* → *Upload files*).
   It's a few MB, well under GitHub's limits. Don't upload the ISO.
3. In a cloud session, ask Claude to add that repo to the session and run:
   ```sh
   tools/fetch_baserom.sh
   ```
   which copies the ELF into `baserom/` and runs `setup.py`.

Keep that repo private. It exists only so your own sessions can read your own copy.

## Next steps / roadmap

- [ ] Run `setup.py` on a real dump, commit sha1 + yaml
- [ ] Check whether the ELF has symbols (`setup.py` reports it). If so, run
      `python3 tools/dump_symbols.py >> symbol_addrs.txt` and re-split: every
      function gets its real name for free
- [ ] Pin down the compiler. splat guesses `EEGCC` vs `MWCCPS2` (Metrowerks) from
      the ELF; `setup.py` also prints `.comment`/string hints. Match it on
      [decomp.me](https://decomp.me) (PS2 presets: ee-gcc 2.9x/3.x, SN ProDG, MWCC)
- [ ] Identify and label SDK/library code (libc, `libkernl`, `libgraph`, `libpad`, ...)
      so effort goes into game code
- [ ] Add a build (`configure.py` + ninja) that reassembles `asm/` into a matching ELF
- [ ] Set up [objdiff](https://github.com/encounter/objdiff) for per-function diffing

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
| `rig.py` | Skinned characters → rigged `.glb` with weights, textures and facial morph shape keys (`python3 tools/rig.py extracted/assets extracted/rigged`) |
| `blender_import.py` | Open models or rigs in Blender on a grid (`blender --python tools/blender_import.py -- extracted/rigged/SPIDERMAN/SPIDERMAN.glb --demo-pose`) |
| `blender_render.py` | Render a model to PNG (for checking conversions) |
| `vif.py`, `vudis.py`, `eedis.py` | VIF/VU1 helpers; VU and EE (MIPS) disassemblers (`eedis.py` needs `capstone`) |
| `patch_game_ini.py`, `gen_cheats.py` | Debug settings and PCSX2 cheat generation |

Status: models, textures, skeletons, skinning and facial morphs convert. Animations
(`.t01`, Treyarch NAL entropy-coded channels) are not decoded yet.

## Decomp tools

- [splat](https://github.com/ethteck/splat): splits the binary into asm/data
- [spimdisasm](https://github.com/Decompollaborate/spimdisasm): MIPS / R5900 disassembler used by splat
- [pycdlib](https://github.com/clalancette/pycdlib): reads the ISO
- [decomp.me](https://decomp.me): collaborative function matching
