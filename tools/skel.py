"""Spider-Man 2 PS2 skeletons (.t02): 3ds Max Biped bone hierarchies.

Header: +0x60 bone count. Bone records (0x30 bytes) start just before the
"bip01 pelvis" name: {u32 name hash; char name[28]; i32 ?; i32 animated;
i32 translation offset; i32 rotation offset; i32 parent}. The rest pose is a
block of quaternions (x, y, z, w) at rotation offset and a block of vec3
translations at translation offset, both relative to their block's base.
Posing uses row vectors: world = local_rot @ parent_world,
pos = local_trans @ parent_world + parent_pos (checked exactly against the
bind matrices in ROSIE.ps2m).
"""
import struct

import numpy as np


def records(data):
    """[(name, animated, translation offset, rotation offset, parent)].

    Header +0x74 is the record count (it includes "fakeroot"); the records
    are the first run of that many with printable names and valid parents."""
    n = struct.unpack_from("<I", data, 0x74)[0]
    for start in range(0x80, len(data) - 0x30 * n, 4):
        out = []
        for i in range(n):
            o = start + 0x30 * i
            raw = data[o + 4:o + 0x1C].split(b"\0")[0]
            if len(raw) < 3 or not all(32 <= c < 127 for c in raw):
                break
            _, anim, toff, roff, parent = struct.unpack_from("<5i", data, o + 0x1C)
            if not -1 <= parent < n:
                break
            out.append((raw.decode(), anim, toff, roff, parent))
        if len(out) == n:
            return out
    raise ValueError("no bone records found")


# bones the model never skins to
NON_DEFORMING = ("fakeroot", "camera_root")


def bones(data):
    """[(name, parent index)] in file order."""
    return [(r[0], r[4]) for r in records(data)]


def quat_base(data, recs):
    """Offset of the rotation block: where every animated bone's quaternion is unit length."""
    anim = [r for r in recs if r[1] == 1]
    with np.errstate(all="ignore"):  # most candidates are garbage floats
        # normally just before the translation block (header +0x90: its size,
        # less 0x40); IK rigs keep extra blocks in between, so search there
        guess = trans_base(data) - struct.unpack_from("<I", data, 0x90)[0] - 0x40
        if _quat_base(data, anim, [guess]) is not None:
            return guess
        return _quat_base(data, anim, range(0, len(data) - 16, 4))


def _quat_base(data, anim, candidates):
    for q in candidates:
        ok = True
        for r in anim:
            o = q + r[3]
            v = np.frombuffer(data[o:o + 16], "<f4") if o + 16 <= len(data) else None
            if v is None or not np.isfinite(v).all() or abs(float(v @ v) - 1) > 1e-3:
                ok = False
                break
        if ok:
            return q
    return None


def quat_matrix(q):
    x, y, z, w = q
    return np.array([[1 - 2 * (y * y + z * z), 2 * (x * y - z * w), 2 * (x * z + y * w)],
                     [2 * (x * y + z * w), 1 - 2 * (x * x + z * z), 2 * (y * z - x * w)],
                     [2 * (x * z - y * w), 2 * (y * z + x * w), 1 - 2 * (x * x + y * y)]])


def rest_pose(data, recs, qbase, tbase, root=np.eye(4)):
    """World 4x4 (row-vector) matrices for every bone; ROOT places the pelvis."""
    out = [None] * len(recs)
    for i in _parents_first(recs):
        name, anim, toff, roff, parent = recs[i]
        if parent < 0:
            out[i] = root.copy() if name not in NON_DEFORMING else None
            continue
        if anim != 1 or out[parent] is None:  # IK-driven (hands/feet): no stored rest
            continue
        m = np.eye(4)
        m[:3, :3] = quat_matrix(np.frombuffer(data[qbase + roff:qbase + roff + 16], "<f4").astype(float))
        m[3, :3] = np.frombuffer(data[tbase + toff:tbase + toff + 12], "<f4")
        out[i] = m @ out[parent]
    return out


def _parents_first(recs):
    """Record indices ordered so every parent comes before its children
    (IK rigs list some bones after their children)."""
    done, order = set(), []

    def visit(i):
        if i in done:
            return
        if recs[i][4] >= 0:
            visit(recs[i][4])
        done.add(i)
        order.append(i)
    for i in range(len(recs)):
        visit(i)
    return order


def trans_base(data, qbase=None):
    """The file ends with the translation block (size at header +0xAC) and one
    more block (size at +0xC0)."""
    h = lambda o: struct.unpack_from("<I", data, o)[0]
    return len(data) - h(0xAC) - h(0xC0)
