"""Spider-Man 2 PS2 lip-sync tracks (.t29): facial morph weights per frame
for one character in one cutscene conversation, per language
(e.g. PK_STORY_13/AC72_CATTHIEF_BLACK_CAT_EN.t29).

Layout: u32 frames, u32 fps, f32 (0.3), u32 run-stream size; then 12-byte
entries {u8 runs size, u8 ?, u8 values size, u8 ?, run pointer, value pointer}
(the pointers are stale addresses; only their differences matter). Entry 0
is a header whose first u16 is the value-stream size; entries 1..26 are the
tracks. After the table: the run stream, then the value stream.

A track's runs alternate "N frames at 0" and "N frames with values", summing
to the frame count; each value frame takes one byte (weight = byte / 255).

Tracks drive the face's morph targets by index: 0-14 mouth shapes, 15/16
brows, 17/18 blinks (always identical pairs, short pulses; they match the
mirrored eyelid targets 17/18 of 19-target faces). 19-21 are never used and
22-25 move in identical pairs for seconds at a time (probably eye direction,
not morphs). The track -> target mapping is inferred from this data, not
read from the game's code.
"""
import struct

import numpy as np

TRACKS = 26
MORPH_TRACKS = 19          # tracks that drive morph targets


def read(data):
    """(fps, weights [tracks, frames] in 0..1)."""
    frames, fps, _, runs_size = struct.unpack_from("<IIfI", data, 0)
    values_size = data[16] | data[17] << 8
    n = (len(data) - 16 - runs_size - values_size) // 12
    if 16 + 12 * n + runs_size + values_size != len(data) or n < 2:
        raise ValueError("not a lip-sync file")
    rp = [struct.unpack_from("<I", data, 16 + 12 * i + 4)[0] for i in range(n)]
    vp = [struct.unpack_from("<I", data, 16 + 12 * i + 8)[0] for i in range(n)]
    runs = data[16 + 12 * n:16 + 12 * n + runs_size]
    values = data[16 + 12 * n + runs_size:]
    rp = [p - rp[0] for p in rp[1:]] + [runs_size]
    vp = [p - vp[0] for p in vp[1:]] + [values_size]
    out = np.zeros((n - 1, frames), np.float32)
    for t in range(n - 1):
        f = v = 0
        vals = values[vp[t]:vp[t + 1]]
        for i, r in enumerate(runs[rp[t]:rp[t + 1]]):
            if i % 2:
                out[t, f:f + r] = np.frombuffer(vals[v:v + r], np.uint8) / 255.0
                v += r
            f += r
        if f != frames or v != len(vals):
            raise ValueError(f"track {t}: runs cover {f} of {frames} frames")
    return fps or 30, out
