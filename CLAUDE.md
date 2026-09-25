# Spider-Man 2 PS2 decomp: notes for Claude

- Target: NTSC-U, SLUS-20776, main ELF `SLUS_207.76`. PS2 EE (MIPS R5900).
- The game ELF is NOT in this repo and must never be committed. `baserom/`, `asm/`,
  `build/`, `*.iso`, `*.rom` are git-ignored; keep it that way. Check
  `git status` before every commit.
- To get the ELF in a cloud session: add the user's private repo
  `ScoobyDouche/Spider2Decomp-baserom` to the session (if it exists), then run
  `tools/fetch_baserom.sh`. If it doesn't exist, ask the user; don't go looking for
  the game anywhere else.
- Tooling needs `binutils-mips-linux-gnu` (apt) and `pip install -r requirements.txt`.
- `setup.py` is the single entry point: extract → verify SHA-1 → info → objcopy → splat config → split.
- Committed config: `SLUS_207.76.yaml`, `SLUS_207.76.sha1`, `symbol_addrs.txt`,
  `linker_script_extra.ld`, `include/`.
