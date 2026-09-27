"""Decode Spider-Man 2 PS2 animations (.t01) by running the game's own NAL
codec code in the EE interpreter (tools/ee.py).

Only the ELF is needed. The codecs are static objects the game registers by
name; they are recreated here and the registry lookup (0x4d31fc) is hooked.
The game's heap and block-cache functions are replaced with a bump allocator.

Layout (after the game's fixups):
  .t02 skeleton object = the file itself (vtable 0x679748, fixup 0x4f9a50).
    +0x78 bone records (0x30), +0x84 channel declarations (0x28:
    {hash, name[24], ?, bone index, ?}), +0x88/+0x8c channel records (0x30:
    {hash, codec name[28], codec object, first channel, count, frame offset}),
    +0x90 frame size, +0x98 default frame.
  .t01 file: +0x48 skeleton name; the anim object is at +0x70 (vtable
    0x679710, fixup 0x4fde04). Anim +0x30 skeleton, +0x40 fps, +0x44 frames.

A decoded frame uses the skeleton's frame layout: each channel c of a record
sits at record offset + (c - first) * element size.
"""
import struct

import numpy as np

from ee import EE

ELF = "extracted/SLUS_207.76"

SKEL_VTABLE, SKEL_FIXUP = 0x679748, 0x4f9a50
ANIM_VTABLE, ANIM_FIXUP = 0x679710, 0x4fde04
GET_FRAME = 0x4ff1e8          # (player, frame, &{?, out}, &{?, defaults})
LOOKUP = 0x4d31fc             # registry lookup by {hash, name[28]} key
ALLOC, FREE = 0x4d34d4, 0x4d3514
CACHE_ALLOC, CACHE_FREE, CACHE_TOUCH = 0x4f93b8, 0x4f9488, 0x4f94fc
USE_SCRATCHPAD = 0x60a574     # nonzero: decode in scratchpad and DMA out

# codec name -> (static object address, vtable)
CODECS = {
    "nal_rle8int1": (0x69b2d0, 0x677a70),
    "nal_entropyfloat1": (0x69b2e8, 0x679248),
    "nal_signalcounter": (0x69b300, 0x677b20),
    "nal_packed8float1": (0x69b318, 0x679198),
    "nal_float3": (0x69b330, 0x6790e8),
    "nal_entropyfloat3": (0x69b348, 0x679038),
    "nal_packed8entropyfloat3": (0x69b360, 0x678f88),
    "nal_packed16entropyfloat3": (0x69b378, 0x678ed0),
    "nal_float4": (0x69b390, 0x678e18),
    "nal_entropyfloat4": (0x69b3a8, 0x678d68),
    "nal_packed8entropyfloat4": (0x69b3c0, 0x678cb8),
    "nal_packed16entropyfloat4": (0x69b3d8, 0x678c00),
    "nal_packed16entropyikspin": (0x69b3f0, 0x6785a0),
    "nal_quaternion": (0x69b408, 0x678b48),
    "nal_entropyquaternion": (0x69b420, 0x678a98),
    "nal_packed8entropyquaternion": (0x69b438, 0x6789e0),
    "nal_packed16entropyquaternion": (0x69b450, 0x678928),
    "nal_positionorientation": (0x69b468, 0x678870),
    "nal_entropypositionorientation": (0x69b480, 0x6787c0),
    "nal_trajectorypositionorientation": (0x69b498, 0x678708),
    "nal_entropytrajectorypositionorientation": (0x69b4b0, 0x678658),
    "nal_entropymorph": (0x69b4c8, 0x6784e8),
    "spidey_signal": (0x6871a8, 0x668380),
}

HEAP, HEAP_END = 0x0800000, 0x1F00000
STACK = 0x1FF0000


def u32(b, o):
    return struct.unpack_from("<I", b, o)[0]


class Runtime:
    def __init__(self, elf=ELF):
        ram = bytearray(0x2000000)
        img = open(elf, "rb").read()
        ph = u32(img, 0x1C)
        off, vaddr, filesz = u32(img, ph + 4), u32(img, ph + 8), u32(img, ph + 16)
        ram[vaddr:vaddr + filesz] = img[off:off + filesz]
        self.cpu = cpu = EE(ram)
        cpu.w32(USE_SCRATCHPAD, 0)
        self.entries = {}
        for name, (obj, vt) in CODECS.items():
            cpu.w32(obj, vt)
            cpu.w32(obj + 4, 0)
        self.top = HEAP
        self.entry_mem = self.alloc(0x40 * len(CODECS))
        for i, (name, (obj, _)) in enumerate(CODECS.items()):
            e = self.entry_mem + 0x40 * i
            cpu.w32(e + 0x20, obj)
            self.entries[name] = e
        self.fixed_top = self.top
        cpu.hooks.update({
            LOOKUP: self._lookup, ALLOC: self._alloc, FREE: _ret(0),
            CACHE_ALLOC: self._cache_alloc, CACHE_FREE: _ret(0), CACHE_TOUCH: _ret(0),
        })

    # -- heap --------------------------------------------------------------
    def alloc(self, size, align=16):
        align = max(align, 16)
        a = (self.top + align - 1) & ~(align - 1)
        self.top = a + size
        if self.top > HEAP_END:
            raise MemoryError("emulated heap exhausted")
        self.cpu.ram[a:a + size] = bytes(size)
        return a

    def reset(self):
        """Forget every loaded skeleton and animation."""
        self.top = self.fixed_top

    def mark(self):
        return self.top

    def release(self, mark):
        self.top = mark

    def _alloc(self, cpu):
        g = cpu.gpr
        g[2] = self.alloc(g[4] & 0xFFFFFFFF, g[5] & 0xFFFFFFFF or 16)
        cpu.pc = g[31] & 0xFFFFFFFF

    def _cache_alloc(self, cpu):
        g = cpu.gpr
        buf = self.alloc(g[5] & 0xFFFFFFFF, 16)
        slot = g[7] & 0xFFFFFFFF
        if slot:
            cpu.w32(slot, buf)
        g[2] = buf
        cpu.pc = g[31] & 0xFFFFFFFF

    def _lookup(self, cpu):
        g = cpu.gpr
        key = cpu.rd(g[5] & 0xFFFFFFFF, 0x20).to_bytes(0x20, "little")
        name = key[4:].split(b"\0")[0].decode()
        hits = [n for n in self.entries if n.startswith(name)]
        if not hits:
            raise KeyError(f"unknown NAL codec {name!r}")
        g[2] = self.entries[min(hits, key=len)]
        cpu.pc = g[31] & 0xFFFFFFFF

    # -- loading -----------------------------------------------------------
    def load_skeleton(self, data):
        base = self.alloc(len(data) + 0x100)
        self.cpu.ram[base:base + len(data)] = data
        self.cpu.w32(base, SKEL_VTABLE)
        self.cpu.call(SKEL_FIXUP, base, sp=STACK)
        return Skeleton(self, base)

    def load_anim(self, data, skeleton):
        base = self.alloc(len(data) + 0x100)
        self.cpu.ram[base:base + len(data)] = data
        a = base + 0x70
        self.cpu.w32(a, ANIM_VTABLE)
        self.cpu.w32(a + 0x30, skeleton.base)
        self.cpu.call(ANIM_FIXUP, a, sp=STACK)
        return Anim(self, a, skeleton)


def _ret(v):
    def hook(cpu):
        cpu.gpr[2] = v
        cpu.pc = cpu.gpr[31] & 0xFFFFFFFF
    return hook


class Skeleton:
    def __init__(self, rt, base):
        r = rt.cpu.r32
        self.rt, self.base = rt, base
        self.frame_size = r(base + 0x90)
        self.default = base_default = r(base + 0x98)
        self.default_frame = bytes(rt.cpu.ram[base_default:base_default + self.frame_size])
        self.channels = r(base + 0x80)
        recs = []
        for i in range(r(base + 0x88)):
            o = r(base + 0x8C) + 0x30 * i
            name = rt.cpu.rd(o + 4, 0x1C).to_bytes(0x1C, "little").split(b"\0")[0].decode()
            recs.append({"codec": name, "first": r(o + 0x24), "count": r(o + 0x28), "offset": r(o + 0x2C)})
        order = sorted(recs, key=lambda x: x["offset"])
        for k, rec in enumerate(order):
            end = order[k + 1]["offset"] if k + 1 < len(order) else self.frame_size
            rec["size"] = (end - rec["offset"]) // max(rec["count"], 1)
        self.records = recs
        # channel declarations: channel -> (name, bone index)
        self.decls = []
        for i in range(r(base + 0x7C)):
            o = r(base + 0x84) + 0x28 * i
            name = rt.cpu.rd(o + 4, 0x18).to_bytes(0x18, "little").split(b"\0")[0].decode()
            self.decls.append((name, r(o + 0x20)))
        self.table = rt.alloc(4 * max(self.channels, 1) + 16)
        for rec in recs:
            for k in range(rec["count"]):
                rt.cpu.w32(self.table + 4 * (rec["first"] + k), rec["offset"] + k * rec["size"])

    def channel_offset(self, c):
        for rec in self.records:
            if rec["first"] <= c < rec["first"] + rec["count"]:
                return rec["offset"] + (c - rec["first"]) * rec["size"], rec
        return None, None


def skeleton_name(data):
    """Skeleton name of a .t02 (at +0xC) or .t01 (at +0x4C)."""
    o = 0x4C if data[0x70:0x74] == b"\x28\xb7\xb5\x00" else 0x0C
    return data[o:o + 0x1C].split(b"\0")[0].decode()


def world_poses(t02, sk, frames, present=None, bind=None):
    """Per-frame skeleton-space bone matrices (row vectors, world = local @ parent).

    Returns (worlds [frames, bones, 4, 4], trajectory [frames, 4, 4] or None).
    Channels drive the bone named by their declaration: the position/orientation
    channel ("ae_base_bone") gives the pelvis rotation and translation, quaternion
    channels a bone's rotation, and IK-spin channels (on a hand or foot) its whole
    two-bone limb. Translations come from the rest pose. Bones nothing drives
    keep their rest rotation: the skeleton's default frame, else BIND
    ({bone: world 4x4 of the bind pose}), else identity. PRESENT: the channels
    the animation stores (default all)."""
    import skel
    recs = skel.records(t02)
    tbase = skel.trans_base(t02)
    n, nb = len(frames), len(recs)
    fl = frames.view("<f4")                     # [n, frame_size / 4]
    parent = [r[4] for r in recs]
    rot, pos, ik, traj = {}, {}, {}, None
    for c, (_, bone) in enumerate(sk.decls[:sk.channels]):
        off, rec = sk.channel_offset(c)
        if rec is None or not 0 <= bone < nb or (present is not None and c not in present):
            continue
        codec = rec["codec"]
        if "trajectory" in codec:
            traj = off
        elif "positionorientat" in codec:
            rot[bone], pos[bone] = off, off + 16
        elif "ikspin" in codec:
            ik[bone] = off
        elif "quaterni" in codec:
            rot.setdefault(bone, off)
    bind = bind or {}
    q = np.zeros((n, nb, 4))
    t = np.zeros((n, nb, 3))
    q[..., 3] = 1
    for i, (name, anim, toff, roff, par) in enumerate(recs):
        if i in rot:
            q[:, i] = fl[:, rot[i] // 4:rot[i] // 4 + 4]
        elif anim == 1 and 0 <= roff - 0x10 <= sk.frame_size - 16:
            q[:, i] = fl[:, (roff - 0x10) // 4:(roff - 0x10) // 4 + 4]
        elif i in bind:
            loc = bind[i] @ np.linalg.inv(bind[par]) if par in bind else bind[i]
            q[:, i] = matrix_quat(loc[:3, :3])
        no_rest = anim == 0 and toff == 0 and roff == 0   # IK-driven bones store none
        if i in pos:
            t[:, i] = fl[:, pos[i] // 4:pos[i] // 4 + 3]
        elif no_rest and i in bind:
            loc = bind[i] @ np.linalg.inv(bind[par]) if par in bind else bind[i]
            t[:, i] = loc[3, :3]
        elif 0 <= tbase + toff <= len(t02) - 12:
            t[:, i] = np.frombuffer(t02, "<f4", 3, tbase + toff)
    local = np.zeros((n, nb, 4, 4))
    local[:, :, :3, :3] = quat_matrices(q)
    local[:, :, 3, :3] = t
    local[:, :, 3, 3] = 1
    chains = {}
    for end, off in ik.items():
        lower = parent[end]
        upper = parent[lower] if lower >= 0 else -1
        if upper >= 0:
            chains[upper] = (lower, end, off)
    world = np.zeros_like(local)
    solved = set()
    for i in skel._parents_first(recs):
        if i in solved:
            continue
        p = parent[i]
        if i in chains:
            lower, end, off = chains[i]
            pw = world[:, p] if p >= 0 else np.broadcast_to(np.eye(4), (n, 4, 4))
            world[:, i], world[:, lower], world[:, end] = solve_limb(
                fl[:, off // 4:off // 4 + 20], frames[:, off + 0x40:off + 0x44].view("<i2"),
                pw, local[:, i], local[:, lower], local[:, end], bind.get(i), bind.get(end))
            solved.update((lower, end))
            continue
        world[:, i] = local[:, i] @ world[:, p] if p >= 0 else local[:, i]
    tm = None
    if traj is not None:
        tm = np.zeros((n, 4, 4))
        tm[:, :3, :3] = quat_matrices(fl[:, traj // 4:traj // 4 + 4].astype(float))
        tm[:, 3, :3] = fl[:, traj // 4 + 4:traj // 4 + 7]
        tm[:, 3, 3] = 1
    return world, tm


SPIN = np.pi / 32768                            # IK spin units -> radians


def solve_limb(block, spins, pw, l_up, l_low, l_end, bind_up=None, bind_end=None):
    """World matrices of a two-bone limb (upper, lower, end) from an IK-spin block.

    Block (5 x vec4): FK frames (+0x3C == 0) hold the upper bone's local rotation
    (+0x00), the end's local rotation (+0x10) and the hinge bend (short +0x40);
    the lower bone bends about its local y. IK frames (+0x3C == 1) hold the end's
    root-space rotation (+0x20), its target position (+0x30) and a swivel of the
    hinge plane about the upper->target line (short +0x42)."""
    n = len(block)
    t_low, t_end = l_low[:, 3, :3], l_end[:, 3, :3]
    fk = block[:, 15] < 0.5
    up_loc, low_loc, end_loc = l_up.copy(), l_low.copy(), l_end.copy()
    up_loc[:, :3, :3] = quat_matrices(block[:, 0:4].astype(float))
    end_loc[:, :3, :3] = quat_matrices(block[:, 4:8].astype(float))
    a = -spins[:, 0] * SPIN
    low_loc[:, :3, :3] = quat_matrices(np.stack([0 * a, np.sin(a / 2), 0 * a, np.cos(a / 2)], -1))
    w_up = up_loc @ pw
    w_low = low_loc @ w_up
    w_end = end_loc @ w_low
    if fk.all():
        return w_up, w_low, w_end
    # IK frames: aim the upper and lower bones so the end reaches the target
    ik = ~fk
    L1 = np.linalg.norm(t_low[0])
    L2 = np.linalg.norm(t_end[0])
    e1 = t_low[0] / L1                           # lower's offset direction in upper space
    e2 = t_end[0] / L2
    H = (np.concatenate([l_up[:, 3, :3], np.ones((n, 1))], 1)[:, None, :] @ pw)[:, 0, :3]
    T = block[:, 12:15].astype(float)
    R_end = quat_matrices(block[:, 8:12].astype(float))
    D = T - H
    d = np.linalg.norm(D, axis=1)
    u = D / np.maximum(d, 1e-6)[:, None]
    d = np.clip(d, abs(L1 - L2) + 1e-4, L1 + L2 - 1e-4)
    # hinge normal: the end's axis that lines up with the upper bone's y in the bind pose
    k, sgn = 1, 1.0
    if bind_up is not None and bind_end is not None:
        ref = bind_up[1, :3] / np.linalg.norm(bind_up[1, :3])
        dots = [bind_end[j, :3] @ ref / np.linalg.norm(bind_end[j, :3]) for j in range(3)]
        k = int(np.argmax(np.abs(dots)))
        sgn = float(np.sign(dots[k]) or 1)
    nref = sgn * R_end[:, k, :]
    nrm = nref - np.sum(nref * u, 1)[:, None] * u
    nrm /= np.maximum(np.linalg.norm(nrm, axis=1), 1e-9)[:, None]
    sw = spins[:, 1] * SPIN                      # swivel about u (Rodrigues)
    nrm = nrm * np.cos(sw)[:, None] + np.cross(u, nrm) * np.sin(sw)[:, None]
    # the joint sits on the opposite side of the upper->target line from where
    # an FK bend (negative rotation about y) swings the end
    y = np.array([0.0, 1.0, 0.0])
    c = np.cross(e1, y - (y @ e1) * e1)          # align() maps this to dirs x normal
    bent = e2 @ quat_matrices(np.array([0.0, np.sin(-0.05), 0.0, np.cos(-0.05)]))
    perp = np.cross(u, nrm) * (-1.0 if bent @ c > 0 else 1.0)
    ca = (L1 * L1 + d * d - L2 * L2) / (2 * L1 * d)
    sa = np.sqrt(np.clip(1 - ca * ca, 0, 1))
    K = H + L1 * (ca[:, None] * u + sa[:, None] * perp)
    out_up, out_low = w_up.copy(), w_low.copy()
    out_end = w_end.copy()
    R_up = align(e1, (K - H) / L1, nrm)
    R_low = align(e2, (T - K) / L2, nrm)
    for arr, R, p in ((out_up, R_up, H), (out_low, R_low, K), (out_end, R_end, K + L2 * (T - K) / np.linalg.norm(T - K, axis=1)[:, None])):
        arr[ik, :3, :3] = R[ik]
        arr[ik, 3, :3] = p[ik]
    return out_up, out_low, out_end


def align(e, dirs, normals):
    """Row-vector rotations taking local E to DIRS and local y (made
    perpendicular to E) to NORMALS."""
    y = np.array([0.0, 1.0, 0.0])
    a2 = y - (y @ e) * e
    a2 /= np.linalg.norm(a2)
    A = np.stack([e, a2, np.cross(e, a2)])
    b2 = normals - np.sum(normals * dirs, 1)[:, None] * dirs
    b2 /= np.maximum(np.linalg.norm(b2, axis=1), 1e-9)[:, None]
    B = np.stack([dirs, b2, np.cross(dirs, b2)], 1)
    return A.T[None] @ B


def matrix_quat(m):
    """Inverse of skel.quat_matrix for one 3x3."""
    tr = m[0, 0] + m[1, 1] + m[2, 2]
    if tr > 0:
        s = np.sqrt(tr + 1) * 2
        return np.array([(m[2, 1] - m[1, 2]) / s, (m[0, 2] - m[2, 0]) / s, (m[1, 0] - m[0, 1]) / s, s / 4])
    i = int(np.argmax(np.diag(m)))
    j, k = (i + 1) % 3, (i + 2) % 3
    s = np.sqrt(1 + m[i, i] - m[j, j] - m[k, k]) * 2
    q = np.zeros(4)
    q[i] = s / 4
    q[j] = (m[j, i] + m[i, j]) / s
    q[k] = (m[k, i] + m[i, k]) / s
    q[3] = (m[k, j] - m[j, k]) / s
    return q


def quat_matrices(q):
    """skel.quat_matrix for an array of (x, y, z, w)."""
    q = q / np.linalg.norm(q, axis=-1, keepdims=True)
    x, y, z, w = q[..., 0], q[..., 1], q[..., 2], q[..., 3]
    m = np.empty(q.shape[:-1] + (3, 3))
    m[..., 0, 0] = 1 - 2 * (y * y + z * z)
    m[..., 0, 1] = 2 * (x * y - z * w)
    m[..., 0, 2] = 2 * (x * z + y * w)
    m[..., 1, 0] = 2 * (x * y + z * w)
    m[..., 1, 1] = 1 - 2 * (x * x + z * z)
    m[..., 1, 2] = 2 * (y * z - x * w)
    m[..., 2, 0] = 2 * (x * z - y * w)
    m[..., 2, 1] = 2 * (y * z + x * w)
    m[..., 2, 2] = 1 - 2 * (x * x + y * y)
    return m


class Anim:
    def __init__(self, rt, addr, skeleton):
        r = rt.cpu.r32
        self.rt, self.addr, self.skeleton = rt, addr, skeleton
        self.fps = rt.cpu.rf(addr + 0x40)
        self.frames = r(addr + 0x44)
        self.duration = rt.cpu.rf(addr + 0x38)

    def present(self, c):
        """Whether channel C is stored in this animation (else it holds the default)."""
        mask = self.rt.cpu.r32(self.addr + 0x60)
        return bool(self.rt.cpu.r32(mask + 4 * (c >> 5)) >> (c & 31) & 1)

    def decode(self):
        """uint8 array [frames, frame_size]: every frame in the skeleton's layout."""
        rt, sk = self.rt, self.skeleton
        cpu = rt.cpu
        mark = rt.mark()
        player = rt.alloc(0x40)
        cfg = rt.alloc(0x20)
        outp = rt.alloc(0x10)
        defp = rt.alloc(0x10)
        out = rt.alloc(sk.frame_size + 16)
        cpu.w32(player + 0x0C, self.addr)
        cpu.w32(player + 0x28, cfg)
        cpu.w32(cfg + 0x10, sk.table)
        cpu.w32(outp + 4, out)
        cpu.w32(defp + 4, sk.default)
        frames = np.zeros((self.frames, sk.frame_size), np.uint8)
        for f in range(self.frames):
            cpu.ram[out:out + sk.frame_size] = sk.default_frame
            cpu.call(GET_FRAME, player, f, outp, defp, sp=STACK)
            frames[f] = np.frombuffer(cpu.ram, np.uint8, sk.frame_size, out)
        cache = cpu.r32(self.addr + 0x78)       # drop the (now freed) decoded blocks
        for b in range(cpu.r32(self.addr + 0x64)):
            cpu.w32(cache + 4 * b, 0)
        rt.release(mark)
        return frames
