#!/usr/bin/env python3
"""Convert Spider-Man 2 (PS2) PS2M models to Wavefront OBJ.

A PS2M holds VIF packets that fill VU1 memory batch by batch. Positions and
UVs are 8-bit deltas unpacked in VIF "difference" mode (the row register
keeps the running sum), so the stream is replayed through a small VIF model
and every batch is read out of VU memory when the VIF starts the microprogram
(MSCNT/MSCAL). Batch layout, with T = the GIF tag written just before MSCNT:
  T                 GIF tag, NLOOP = vertex count
  T+1+3i .xy        texture coordinate (integer, running sum)
  T+2+3i            vertex colour (RGBA5551 expanded)
  T+3+3i .w         flags; bit 7 = ADC (vertex starts a new strip)
  T+0xC1+i .xyz     position (integer, running sum)
Triangles are emitted as strips.

Usage: ps2m.py MODEL.ps2m OUT.obj
       ps2m.py ASSETS_DIR OUT_DIR      (convert everything)
"""
import collections
import os
import re
import struct
import sys

import numpy as np



class VIF:
    def __init__(self):
        self.mem = np.zeros((1024, 4), np.int64)
        self.row = [0, 0, 0, 0]
        self.col = [0, 0, 0, 0]
        self.mask = 0
        self.cl = self.wl = 1
        self.mode = 0

    def unpack(self, cmd, num, imm, payload):
        vn, vl = (cmd >> 2) & 3, cmd & 3
        masked = cmd & 0x10
        usn = imm & 0x4000
        addr = imm & 0x3FF
        comps = vn + 1
        written = []
        for k in range(num):
            if vl == 3:  # V4-5
                v = struct.unpack_from("<H", payload, k * 2)[0]
                data = [(v & 31) << 3, ((v >> 5) & 31) << 3, ((v >> 10) & 31) << 3, (v >> 15) << 7]
            else:
                size = (4, 2, 1)[vl]
                fmt = {4: "<I", 2: "<H", 1: "<B"}[size]
                data = []
                for c in range(comps):
                    x = struct.unpack_from(fmt, payload, (k * comps + c) * size)[0]
                    if not usn and size < 4 and x >> (size * 8 - 1):
                        x -= 1 << (size * 8)
                    elif size == 4 and x >> 31:
                        x -= 1 << 32
                    data.append(x)
                if comps == 1:
                    data = data * 4
            q = addr + (k // self.wl) * self.cl + (k % self.wl)
            written.append(q & 0x3FF)
            cyc = min(k % self.wl, 3)
            for c in range(4):
                m = (self.mask >> (cyc * 8 + c * 2)) & 3 if masked else 0
                if m == 3 or (m == 0 and c >= len(data)):
                    continue
                if m == 1:
                    val = self.row[c]
                elif m == 2:
                    val = self.col[cyc]
                else:
                    val = data[c]
                    if self.mode == 1:
                        val += self.row[c]
                    elif self.mode == 2:
                        val += self.row[c]
                        self.row[c] = val
                self.mem[q & 0x3FF, c] = val
        return written


def _elem_bytes(cmd, num):
    vn, vl = (cmd >> 2) & 3, cmd & 3
    size = 2 if vl == 3 else (4, 2, 1)[vl] * (vn + 1)
    return (size * num + 3) & ~3


def _streams(data):
    """Offsets of VIF streams: each starts by unpacking the 3 buffer addresses to VU address 0."""
    out, i = [], data.find(b"\x00\x00\x01\x68")
    while i != -1:
        if i % 4 == 0:
            out.append(i)
        i = data.find(b"\x00\x00\x01\x68", i + 4)
    return out


class Unsupported(Exception):
    pass


FLAT_SCALE = 0.05  # matches where the CITY/LOD_* buildings stand


def _resolve(v, tag, unpacks):
    """Pick position/UV/flag series out of one batch's unpacks.

    Unpacks are grouped by their slot within the interleaved vertex record
    (address offset modulo the write cycle). Positions: 3/4-component
    integer unpacks in difference mode; UVs: the first 2-component series;
    flags: the S-8 byte (bit 7) or else the low byte of a 4-component position's W."""
    n = int(v.mem[tag, 0]) & 0x7FFF
    base = tag + 1
    series, widths = {}, {}
    for vn, vl, mode, masked, cl, addrs in unpacks:
        slot = (addrs[0] - base) % cl if cl > 1 else -1  # -1: contiguous block
        key = (vn, vl == 3, mode == 2, masked, slot, cl, mode)
        series.setdefault(key, []).extend(addrs)
        widths.setdefault(key, set()).add(vl)
    # floats: series written only by 32-bit unpacks, not in difference mode
    # (a difference series often starts with one 32-bit base value)
    float_keys = {k for k, w in widths.items() if w == {0} and not k[2]}

    def pick(pred):
        found = sorted((k for k in series if pred(k) and len(series[k]) >= n), key=lambda k: str(k[4]))
        return series[found[0]][:n] if found else None

    # positions: 3/4-component integer series, preferring difference mode;
    # offset-mode (mode 1) V4 series are skinning data, not positions
    pos_key = sorted((k for k in series if k[0] in (2, 3) and not k[1] and k[6] != 1
                      and len(series[k]) >= n), key=lambda k: (not k[2], k not in float_keys, str(k[4])))
    pos = series[pos_key[0]][:n] if pos_key else None
    uv = pick(lambda k: k[0] == 1 and not k[1])
    flags = pick(lambda k: k[0] == 0 and not k[1])
    # RGBA (PS2 alpha 0..128): a 4-component 8/16-bit series other than positions
    rgba = pick(lambda k: k[0] == 3 and not k[1] and k != pos_key[0] and k[6] == 0) if pos_key else None
    if pos is None and uv is not None:
        # flat ground (CITY_GROUND): 2-component X/Z in a contiguous block after
        # the interleaved records, Y = 0
        flat = pick(lambda k: k[0] == 1 and not k[1] and k[4] == -1)
        if flat is not None:
            xyz = np.zeros((n, 3))
            xyz[:, 0], xyz[:, 2] = v.mem[flat, 0], v.mem[flat, 1]
            adc = (v.mem[flags, 3] & 0x80) != 0 if flags is not None else np.zeros(n, bool)
            return xyz * FLAT_SCALE, v.mem[uv, :2].copy(), adc, None, None
    if pos is None or (uv is None and rgba is None):
        raise Unsupported("unrecognised batch layout")
    # strip-restart (ADC) flags: bit 7 of W. 4-component positions carry them
    # themselves; a separate 1-component series can be a masked write of other
    # data (Spider-Man's hands joined to his toes when it was trusted first)
    if pos_key and pos_key[0][0] == 3:
        adc = (v.mem[pos, 3] & 0x80) != 0
    elif flags is not None:
        adc = (v.mem[flags, 3] & 0x80) != 0
    else:
        raise Unsupported("no strip flags")
    # position quantisation differs per layout (from header bounding spheres):
    # 4-component records 1/10, contiguous 3-component 1/50, interleaved 1/100
    # 4-component records 1/10, contiguous 3-component 1/50, interleaved 1/100;
    # skinned batches (they carry an offset-mode bone block) are in 1/1000
    vn, cl = pos_key[0][0], pos_key[0][5]
    skinned = any(k[6] == 1 for k in series)
    scale = 0.001 if skinned else 0.1 if vn == 3 else (0.01 if cl >= 2 else 0.02)
    xyz = v.mem[pos, :3]
    if not xyz.any():  # e.g. C24I02_BLINK: colours for another model's vertices
        raise Unsupported("colour overlay without positions")
    if pos_key[0] in float_keys:  # 32-bit positions are floats (skydome)
        xyz = xyz.astype(np.int32).view(np.float32).astype(np.float64)
    uvs = v.mem[uv, :2].copy() if uv is not None else np.zeros((n, 2))
    uv_key = next((k for k in series if series[k][:n] == uv), None) if uv is not None else None
    if uv_key in float_keys:  # "pcuv" models: float UVs already in texture units
        uvs = uvs.astype(np.int32).view(np.float32).astype(np.float64)
    # vertex colour (baked light) in the float layout and untextured batches
    use_col = rgba is not None and (uv is None or pos_key[0] in float_keys)
    col = np.clip(v.mem[rgba, :3] / 128, 0, 1) if use_col else None
    # skinning: per vertex 4 VU matrix addresses (offset mode) and 4 weights
    # (V4-5, 248 = 1.0) in the same interleaved group
    skin = None
    addr_key = next((k for k in series if k[0] == 3 and k[6] == 1 and len(series[k]) >= n), None)
    if addr_key is not None:
        w_key = next((k for k in series if k[0] == 3 and k[1] and k[5] == addr_key[5]
                      and k[4] != addr_key[4] and len(series[k]) >= n), None)
        if w_key is not None:
            skin = (v.mem[series[addr_key][:n], :4].copy(), v.mem[series[w_key][:n], :4].copy())
    return xyz * scale, uvs, adc, col, skin


def batches(data):
    """Yield (stream index, positions Nx3, uvs Nx2, adc N, colours Nx3 or None,
    skin (addresses Nx4, weights Nx4) or None) per VU1 batch."""
    starts = _streams(data)
    for si, (start, end) in enumerate(zip(starts, starts[1:] + [len(data)])):
        v, p = VIF(), start
        unpacks, tag = [], None
        while p + 4 <= end:
            imm, num, cmd = struct.unpack_from("<HBB", data, p)
            c = cmd & 0x7F
            p += 4
            if c & 0x60 == 0x60:
                vn, vl = (c >> 2) & 3, c & 3
                if vl == 3 and vn != 3:
                    break  # not a valid format: end of the VIF data
                n = num or 256
                nbytes = _elem_bytes(c, n)
                if p + nbytes > end:
                    break
                written = v.unpack(c, n, imm, data[p:p + nbytes])
                if vn == 0 and vl == 0 and n == 1:
                    tag = imm & 0x3FF
                elif (imm & 0x3FF) >= 0x40:
                    unpacks.append((vn, vl, v.mode, bool(c & 0x10), v.cl, written))
                p += nbytes
            elif c == 0x01:
                v.cl, v.wl = imm & 0xFF, (imm >> 8) & 0xFF or 256
            elif c == 0x05:
                v.mode = imm & 3
            elif c in (0x20, 0x30, 0x31) and p + (4 if c == 0x20 else 16) > end:
                break  # ran into the name table at the end of the file
            elif c == 0x20:
                v.mask = struct.unpack_from("<I", data, p)[0]
                p += 4
            elif c == 0x30:
                v.row = list(struct.unpack_from("<4i", data, p))
                p += 16
            elif c == 0x31:
                v.col = list(struct.unpack_from("<4i", data, p))
                p += 16
            elif c in (0x14, 0x15, 0x17):
                if tag is not None:
                    yield (si,) + _resolve(v, tag, unpacks)
                unpacks, tag = [], None
            elif c in (0x00, 0x02, 0x03, 0x04, 0x06, 0x07, 0x10, 0x11, 0x13):
                pass
            else:
                break


def materials(data, info=None):
    """(texture name or None, material kind or None) for each stream.

    The file ends with a table of 0x20-byte entries {u32 hash; char name[28]}
    naming textures, shaders ("sm...") and sub-models ("...r000"). Each
    (sub-)model header holds mesh records 0x50 bytes apart pointing at a
    texture entry; the last such run before a group of streams lists their
    textures in stream order."""
    starts = _streams(data)
    table = None
    for off in range(len(data) - 0x20, starts[-1] if starts else 0, -0x20):
        entry = data[off:off + 0x20]
        if entry == bytes(0x20):
            continue  # unused slot: the table goes on before it
        if not re.fullmatch(rb"[a-z0-9_][ -~]*\0*", entry[4:]):
            break
        table = off
    while table is not None and data[table:table + 0x20] == bytes(0x20):
        table += 0x20
    if table is None:
        return [(None, None)] * len(starts)
    name = lambda p: data[p + 4:p + 0x20].split(b"\0")[0].decode()
    in_table = lambda w: table <= w < len(data) and (w - table) % 0x20 == 0
    # material descriptors: {material, shader, ..., +0x10 kind, ..., +0x18 texture}
    texture_of, shaders = {}, set()
    for off in range(0x20, table - 0x1C, 4):
        m, sh = struct.unpack_from("<II", data, off)
        tex = struct.unpack_from("<I", data, off + 0x18)[0]
        if in_table(m) and in_table(sh) and m != sh and info is not None:
            # untextured materials (texture slot 1) carry an RGBA colour at +0x20
            if tex == 1 and off + 0x30 <= table:
                info.setdefault(name(m), {})["rgb"] = struct.unpack_from("<3f", data, off + 0x20)
            if "env" in name(sh):  # env-mapped: shiny (e.g. Black Cat's suit)
                info.setdefault(name(tex) if in_table(tex) else name(m), {})["shiny"] = True
        if in_table(m) and in_table(sh) and in_table(tex) and m != sh:
            shaders.add(name(sh))
            entry = (name(tex), struct.unpack_from("<I", data, off + 0x10)[0])
            if entry not in texture_of.setdefault(name(m), []):
                texture_of[name(m)].append(entry)
    ptrs = []
    for off in range(0x20, table, 4):
        w = struct.unpack_from("<I", data, off)[0]
        if in_table(w):
            n = name(w)
            if n not in shaders and not n.startswith("sm") and (
                    n in texture_of or not re.search(r"\d{3}$", n)):  # "rosie000" is a sub-model
                if not any(s <= off < e for s, e in _vif_extents(data, starts)):
                    ptrs.append((off, n))
    runs, cur = [], []
    for off, n in ptrs:
        if cur and off - cur[-1][0] != 0x50:
            runs.append(cur)
            cur = []
        cur.append((off, n))
    if cur:
        runs.append(cur)
    # a material shared by several meshes (e.g. "character") has one
    # descriptor per mesh, in the same order as the meshes
    used = collections.Counter()

    def resolve(n):
        options = texture_of.get(n)
        if not options:
            return (n, None)
        pick = options[min(used[n], len(options) - 1)]
        used[n] += 1
        return pick

    # mesh records (0x50 bytes) give it outright: {u32 stream offset; u32 qword
    # count; ...; +0x34 material}. A stream with no record of its own
    # continues the one before (a record's data can span several streams).
    direct, cur = {}, None
    start_set = set(starts)
    for off in range(0x20, len(data) - 0x38, 4):
        s, q = struct.unpack_from("<II", data, off)
        m = struct.unpack_from("<I", data, off + 0x34)[0]
        if s in start_set and in_table(m) and 0 < q and s + q * 16 <= len(data):
            direct[s] = (name(m), s + q * 16)
    by_stream = []
    for s in starts:
        if s in direct:
            cur = direct[s]
        elif cur is not None and s >= cur[1]:
            cur = None
        by_stream.append(cur[0] if cur else None)
    if direct:
        return [resolve(n) if n else (None, None) for n in by_stream]

    out = [(None, None)] * len(starts)
    for i, run in enumerate(runs):
        nxt = next((k for k, s in enumerate(starts) if s > run[-1][0]), None)
        if nxt is None:
            continue
        if i + 1 < len(runs) and runs[i + 1][-1][0] < starts[nxt]:
            continue  # a later run is the one describing these streams
        for j, (_, n) in enumerate(run):
            if nxt + j < len(out):
                out[nxt + j] = resolve(n)
    return out


def _vif_extents(data, starts):
    """(start, end) byte ranges actually consumed by each VIF stream."""
    ext = []
    for start, end in zip(starts, starts[1:] + [len(data)]):
        p = start
        while p + 4 <= end:
            imm, num, cmd = struct.unpack_from("<HBB", data, p)
            c = cmd & 0x7F
            if c & 0x60 == 0x60:
                if c & 3 == 3 and (c >> 2) & 3 != 3:
                    break
                p += 4 + _elem_bytes(c, num or 256)
            elif c in (0x20,):
                p += 8
            elif c in (0x30, 0x31):
                p += 20
            elif c in (0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x10, 0x11, 0x13, 0x14, 0x15, 0x17):
                p += 4
            else:
                break
        ext.append((start, min(p, end)))
    return ext


# UVs are integers; material kind 7 uses 20 units per texture, the rest 100
# (checked by rendering: A01/ITM_SAILBOAT and CITY/LOD_B08_CITYHALL are kind 7,
# C21I01/C21I01R's walls and door frame are kind 6)
UV_UNITS = {7: 20}

# CITY_GROUND untextured layers sit under the road tiles (y = 0)
GROUND_LAYERS = {"ground (lit)": -1.5, "grass": -1.0, "paths": -0.5}


# VU1 matrix palette: a mesh's N bone matrices end at this address
PALETTE_TOP = 919


def skin_info(data):
    """Skinned sub-models (LOD 0 first): [{"name", "bind": [4x4 row-vector
    bone -> model matrices], "palettes": {stream offset: [bone indices]}}].
    Sub-model header (from the top-level directory, type 2): +8 mesh count,
    +0xC mesh list, +0x10 bone count, +0x14 bind matrices. Mesh records:
    {stream, qwords, palette size, palette (u8 bone indices)}."""
    out = []
    for i in range(struct.unpack_from("<I", data, 8)[0]):
        flags, off, name = struct.unpack_from("<III", data, 0x20 + 12 * i)
        if flags >> 24 != 2:
            continue
        nmesh, mlist, nbones, mats = struct.unpack_from("<IIII", data, off + 8)
        if not nbones:
            continue
        bind = [np.frombuffer(data[mats + 64 * b:mats + 64 * b + 64], "<f4").reshape(4, 4).astype(float)
                for b in range(nbones)]
        palettes = {}
        for m in range(nmesh):
            rec = struct.unpack_from("<I", data, mlist + 8 * m + 4)[0]
            stream, _, npal, pal = struct.unpack_from("<IIII", data, rec)
            palettes[stream] = list(data[pal:pal + npal])
        out.append({"name": data[name + 4:name + 0x20].split(b"\0")[0].decode(errors="replace"),
                    "bind": bind, "palettes": palettes})
    return out


def build_mesh(data, lod0_only=False):
    """Decode every batch into one mesh: dict with verts, uvs, cols (None when
    the model has no vertex colours), groups {texture: [faces]}, info (material
    colours/shine), joints/weights (Nx4, model bone indices; None if unskinned)
    and bind (LOD 0's bind matrices). LOD0_ONLY keeps just the first skinned
    sub-model (the others are lower-detail copies with their own bind pose)."""
    info = {}
    mats = materials(data, info)
    subs = skin_info(data)
    starts = _streams(data)
    # a stream without its own mesh record continues the one before it
    owner = {s: k for k, sub in enumerate(subs) for s in sub["palettes"]}
    pals = {s: p for sub in subs for s, p in sub["palettes"].items()}
    stream_pal, stream_sub, cur, cur_sub = [], [], None, None
    for s in starts:
        cur, cur_sub = pals.get(s, cur), owner.get(s, cur_sub)
        stream_pal.append(cur)
        stream_sub.append(cur_sub)
    verts, uvs, groups, cols, has_col = [], [], {}, [], False
    joints, weights = [], []
    # per vertex: (stream, index in the stream's strip order without the 2
    # vertices each later batch repeats to continue its strip) - the order
    # morph targets (NAME_MORPH.ps2m) use
    source, seen = [], {}
    for si, pos, uv, adc, col, sk in batches(data):
        if lod0_only and subs and stream_sub[si] != 0:
            continue
        c = seen.get(si)
        if c is None:
            source.extend((si, i) for i in range(len(pos)))
            seen[si] = len(pos)
        else:
            source.extend((si, c - 2 + i) for i in range(len(pos)))
            seen[si] = c + len(pos) - 2
        base = len(verts)
        tex, kind = mats[si] if si < len(mats) else (None, None)
        if not pos[:, 1].any() and tex in GROUND_LAYERS:
            pos = pos.copy()  # flat ground layers: the PS2 relies on draw order,
            pos[:, 1] = GROUND_LAYERS[tex]  # a viewer needs them apart (z-fighting)
        verts.extend(pos.tolist())
        cols.extend((col if col is not None else np.ones((len(pos), 3))).tolist())
        has_col = has_col or col is not None
        uvs.extend((uv if uv.dtype.kind == "f" else uv / UV_UNITS.get(kind, 100)).tolist())
        faces = groups.setdefault(tex, [])
        start = 0
        for i in range(len(pos)):
            if adc[i] and (i == 0 or not adc[i - 1]):
                start = i  # a new strip begins with ADC vertices
            if i >= 2 and not adc[i]:
                a, b, c = base + i - 2, base + i - 1, base + i
                faces.append((a, b, c) if (i - start) % 2 == 0 else (b, a, c))
        pal = stream_pal[si] if si < len(stream_pal) else None
        if sk is not None and pal:
            slot = len(pal) - 1 - (PALETTE_TOP - sk[0]) // 4
            joints.extend(np.array(pal)[np.clip(slot, 0, len(pal) - 1)].tolist())
            weights.extend((sk[1] / np.maximum(sk[1].sum(1, keepdims=True), 1)).tolist())
        else:
            joints.extend([[0, 0, 0, 0]] * len(pos))
            weights.extend([[1, 0, 0, 0]] * len(pos))
    return dict(verts=verts, uvs=uvs, cols=cols if has_col else None, groups=groups, info=info, source=source,
                joints=np.array(joints) if subs else None, weights=np.array(weights) if subs else None,
                bind=subs[0]["bind"] if subs else None)


def to_obj(data, out, texture_path=None):
    """Write OUT (.obj) and, when TEXTURE_PATH (name -> png path) is given, a
    matching .mtl. Returns (vertex count, face count)."""
    mesh = build_mesh(data)
    verts, uvs, groups, info = mesh["verts"], mesh["uvs"], mesh["groups"], mesh["info"]
    has_col = mesh["cols"] is not None
    cols = mesh["cols"] or [[1, 1, 1]] * len(verts)
    mtl = os.path.splitext(out)[0] + ".mtl"
    with open(out, "w") as f:
        if texture_path is not None:
            f.write(f"mtllib {os.path.basename(mtl)}\n")
        for v, c in zip(verts, cols):  # "v x y z r g b": Blender reads the colours
            f.write("v " + " ".join(f"{x:.4f}" for x in (v + c if has_col else v)) + "\n")
        for u, w in uvs:
            f.write(f"vt {u:.6f} {1 - w:.6f}\n")
        for mat, faces in groups.items():
            f.write(f"usemtl {mat or 'none'}\n")
            for a, b, c in faces:
                f.write(f"f {a + 1}/{a + 1} {b + 1}/{b + 1} {c + 1}/{c + 1}\n")
    if texture_path is not None:
        with open(mtl, "w") as f:
            for mat in groups:
                extra = info.get(mat, {})
                # PS2 colours are display (sRGB) values; .mtl Kd is linear in Blender
                r, g, b = (max(c, 0) ** 2.2 for c in extra.get("rgb", (1, 1, 1)))
                f.write(f"newmtl {mat or 'none'}\nKd {r:.3f} {g:.3f} {b:.3f}\n")
                if extra.get("shiny"):
                    f.write("Pr 0.25\nKs 0.5 0.5 0.5\n")  # Blender reads Pr as roughness
                png = texture_path(mat) if mat else None
                if png and os.path.basename(png).upper().startswith("FX_PLACEHOLDER"):
                    png = None  # stand-in texture: show the baked vertex colours instead
                if png:
                    f.write(f"map_Kd {os.path.relpath(png, os.path.dirname(out))}\n")
                f.write("\n")
    return len(verts), sum(len(v) for v in groups.values())


def texture_finder(assets):
    """finder(pack, model name) -> texture_path(texture name) -> .png path or None.
    Prefers the model's own pack; follows image file lists (.txt, e.g. the
    variants a pedestrian picks from) and NAME_1 variant sets."""
    import collections
    import glob
    pngs = collections.defaultdict(dict)  # NAME -> {pack: path}
    for png in glob.glob(os.path.join(assets, "*", "*.png")):
        pngs[os.path.splitext(os.path.basename(png))[0]][os.path.basename(os.path.dirname(png))] = os.path.abspath(png)
    ifls = collections.defaultdict(dict)  # NAME -> {pack: .txt path}
    for txt in glob.glob(os.path.join(assets, "*", "*.txt")):
        ifls[os.path.splitext(os.path.basename(txt))[0]][os.path.basename(os.path.dirname(txt))] = txt

    def finder(pack, name):
        def texture_path(tex):
            key = os.path.splitext(tex)[0].upper() if tex.lower().endswith(".tga") else tex.upper()
            if key not in pngs and key in ifls:  # image file list: use its first frame
                lists = ifls[key]
                first = open(lists.get(pack) or next(iter(lists.values())), errors="replace").read().split()
                key = os.path.splitext(first[0])[0].upper() if first else key
            found = (pngs.get(key) or pngs.get(key + "_1")  # variant sets: NAME_1, NAME_2..
                     or pngs.get(f"{pack}_{key}", {}))  # e.g. XE02 "tent_arm" -> XE02_TENT_ARM
            path = found.get(pack) or next(iter(found.values()), None)
            if path is None:  # placeholder material ("character", "mst"): model's own texture
                path = pngs.get(name, {}).get(pack)
            return path
        return texture_path
    return finder


def convert_all(assets, out_dir):
    """Convert every .ps2m under ASSETS/<pack>/ into OUT_DIR/<pack>/NAME.obj."""
    import collections
    import glob
    stats = collections.Counter()
    finder = texture_finder(assets)
    for path in sorted(glob.glob(os.path.join(assets, "*", "*.ps2m"))):
        pack = os.path.basename(os.path.dirname(path))
        name = os.path.splitext(os.path.basename(path))[0]
        os.makedirs(os.path.join(out_dir, pack), exist_ok=True)
        find = finder(pack, name)

        def texture_path(tex):
            path = find(tex)
            stats["texture found" if path else "texture missing"] += 1
            return path
        try:
            nv, nf = to_obj(open(path, "rb").read(), os.path.join(out_dir, pack, name + ".obj"),
                            texture_path=texture_path)
            stats["converted" if nf else "empty"] += 1
        except Unsupported as e:
            stats[f"skipped ({e})"] += 1
        except Exception as e:  # malformed/unknown streams
            stats["error"] += 1
            print(f"  {pack}/{name}: {e}")
    for k, v in stats.most_common():
        print(f"{v:5d} {k}")


if __name__ == "__main__":
    if len(sys.argv) == 3 and sys.argv[1].endswith(".ps2m"):
        print(to_obj(open(sys.argv[1], "rb").read(), sys.argv[2]))
    else:
        convert_all(sys.argv[1], sys.argv[2])
