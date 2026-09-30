"""Export skinned Spider-Man 2 characters (.ps2m + .t02 skeleton) as glTF (.glb)
with an armature, vertex weights, textures and the skeleton's animations (.t01,
decoded by tools/nal.py), for Blender (File > Import > glTF).

Run:  python3 tools/rig.py extracted/assets/PK_STORY_06/ROSIE.ps2m out.glb
      python3 tools/rig.py extracted/assets extracted/rigged      (every character)

The model stores one bind matrix per bone it uses (often fewer than the
skeleton has, e.g. mitten hands); each is matched to its skeleton bone by
position, which also gives names and parents.
"""
import glob
import json
import os
import struct
import sys

import numpy as np

sys.path.insert(0, os.path.dirname(__file__))
import lipsync  # noqa: E402
import nal  # noqa: E402
import ps2m  # noqa: E402
import skel  # noqa: E402


def biped_order(recs):
    """Deforming bones in the order models store them: depth-first from the
    root, children centre -> left -> right, pivot bones last (3ds Max Biped
    order; IK rigs such as Spider-Man's list them differently on disk)."""
    def key(i):
        name = recs[i][0]
        side = 1 if " l " in f" {name} " or name.startswith("bip01 l ") else \
            2 if " r " in f" {name} " or name.startswith("bip01 r ") else 0
        return ("pivot" in name, side, i)
    kids = {}
    for i, r in enumerate(recs):
        kids.setdefault(r[4], []).append(i)
    out = []

    def visit(i):
        if recs[i][0] not in skel.NON_DEFORMING:
            out.append(i)
        for c in sorted(kids.get(i, []), key=key):
            visit(c)
    for root in sorted(kids.get(-1, []), key=key):
        visit(root)
    return out


def read_morphs(data):
    """Face/body morph targets from a NAME_MORPH.ps2m: (vertex count per
    slot, [per target: [offsets Nx3 per slot]]). Directory entry type 3 ->
    {?, count, list}; list entries {kind, slots, offset}; each target is SLOTS
    records of 0x88 bytes, one per model stream in stream order (e.g. Black
    Cat's body, eyes, head), each {n, blocks, positions, normals}. Kind 2: dense
    base shape (skipped: it equals the mesh), else sparse offsets as runs of
    {u16 count, u16 skip} + count vec3. Vertices are in the face stream's strip
    order minus the 2 each later batch repeats."""
    for i in range(struct.unpack_from("<I", data, 8)[0]):
        flags, off, _ = struct.unpack_from("<III", data, 0x20 + 12 * i)
        if flags >> 24 != 3:
            continue
        _, count, lst = struct.unpack_from("<III", data, off)
        counts, targets = None, []
        for k in range(count):
            kind, nslots, rec = struct.unpack_from("<3I", data, lst + 12 * k)
            slots = [struct.unpack_from("<4I", data, rec + 0x88 * j) for j in range(nslots)]
            counts = [n for n, _, _, _ in slots]
            if kind == 2:
                continue  # the rest shape itself
            target = []
            for n, blocks, pos, normals in slots:
                out, v, p = np.zeros((n, 3), np.float32), 0, pos
                # blocks: bit 0 = position offsets, bit 1 = normal offsets (a
                # normals-only slot just changes shading; unused slots are 0)
                end = normals if blocks & 2 else len(data)
                while blocks & 1 and v < n and p + 4 <= end:
                    cnt, skip = struct.unpack_from("<HH", data, p)
                    out[v:v + cnt] = np.frombuffer(data[p + 4:p + 4 + 12 * cnt], "<f4").reshape(-1, 3)
                    p += 4 + 12 * cnt
                    v += cnt + skip
                target.append(out)
            targets.append(target)
        return counts, targets
    return None, []


def match_by_position(bind, t02, recs):
    """Model bone -> skeleton record by joint distance: the skeleton's rest
    pose, placed at the model's pelvis, against the model's bind joints; a
    one-to-one assignment minimising total distance (a model's proportions can
    differ by a few cm, mitten fingers more). A model bone the skeleton lacks
    (e.g. Aunt May's hair) comes back as None."""
    from scipy.optimize import linear_sum_assignment
    qbase = skel.quat_base(t02, recs)
    rest = skel.rest_pose(t02, recs, qbase, skel.trans_base(t02, qbase), root=bind[0])
    cand = [i for i, m in enumerate(rest) if m is not None]
    pos = np.array([m[3, :3] for m in bind])
    jpos = np.array([rest[i][3, :3] for i in cand])
    d = np.linalg.norm(pos[:, None, :] - jpos[None, :, :], axis=2)
    extra = np.full((len(bind), len(bind)), 0.15)  # "not in the skeleton"
    rows, cols = linear_sum_assignment(np.hstack([d, extra]))
    out, exact = [None] * len(bind), 0
    for r, c in zip(rows, cols):
        if c < len(cand):
            out[r] = cand[c]
            exact += d[r, c] < 1e-3
    return out, exact / len(bind)


def length_error(mapping, bind, t02, recs):
    """Mean mismatch between each matched bone's distance to its matched
    parent and the skeleton's stored offset length: pose-independent, so it
    can judge a mapping even where the rest pose differs from the bind pose."""
    qbase = skel.quat_base(t02, recs)
    tbase = skel.trans_base(t02, qbase) if qbase is not None else None
    where = {s: b for b, s in enumerate(mapping) if s is not None}
    errs = []
    for b, s in enumerate(mapping):
        if s is None or tbase is None:
            continue
        name, anim, toff, roff, parent = recs[s]
        if parent < 0 or anim not in (1, 3) or parent not in where:
            continue
        length = np.linalg.norm(np.frombuffer(t02[tbase + toff:tbase + toff + 12], "<f4"))
        errs.append(abs(np.linalg.norm(bind[b][3, :3] - bind[where[parent]][3, :3]) - length))
    return float(np.mean(errs)) if errs else np.inf


def match_bones(bind, t02):
    """(skeleton record index or None for each model bone, records).

    Two candidates: by position (right whenever the skeleton's rest pose can be
    placed on the model's joints) and, for a model with exactly the skeleton's
    deforming bones, Biped order (the only option for IK rigs such as
    Spider-Man's, whose hands and feet have no stored rest pose). The one
    whose bone lengths agree better with the skeleton wins."""
    recs = skel.records(t02)
    cands = []
    try:
        cands.append(match_by_position(bind, t02, recs)[0])
    except (TypeError, ValueError):  # no usable rest pose
        pass
    order = biped_order(recs)
    if len(order) == len(bind):
        cands.append(order)
    if not cands:
        raise ValueError("bones match neither by position nor by order")
    return min(cands, key=lambda m: length_error(m, bind, t02, recs)), recs


def matrix_to_trs(m):
    """Row-vector 4x4 -> glTF translation, rotation (x, y, z, w)."""
    r = m[:3, :3].T  # column-vector rotation
    w = np.sqrt(max(0.0, 1 + r[0, 0] + r[1, 1] + r[2, 2])) / 2
    if w > 1e-6:
        q = [(r[2, 1] - r[1, 2]) / (4 * w), (r[0, 2] - r[2, 0]) / (4 * w), (r[1, 0] - r[0, 1]) / (4 * w), w]
    else:
        i = int(np.argmax(np.diag(r)))
        j, k = (i + 1) % 3, (i + 2) % 3
        s = np.sqrt(max(0.0, 1 + r[i, i] - r[j, j] - r[k, k])) * 2
        q = [0.0, 0.0, 0.0, (r[k, j] - r[j, k]) / s]
        q[i], q[j], q[k] = s / 4, (r[j, i] + r[i, j]) / s, (r[k, i] + r[i, k]) / s
    q = np.array(q) / np.linalg.norm(q)
    return m[3, :3].tolist(), q.tolist()


def matrices_to_trs(m):
    """matrix_to_trs for an array of row-vector 4x4s -> (translations, rotations)."""
    r = np.swapaxes(m[..., :3, :3], -1, -2)
    tr = r[..., 0, 0] + r[..., 1, 1] + r[..., 2, 2]
    q = np.empty(m.shape[:-2] + (4,))
    s = np.sqrt(np.maximum(1 + tr, 1e-12)) * 2
    q[..., 3] = s / 4
    q[..., 0] = (r[..., 2, 1] - r[..., 1, 2]) / s
    q[..., 1] = (r[..., 0, 2] - r[..., 2, 0]) / s
    q[..., 2] = (r[..., 1, 0] - r[..., 0, 1]) / s
    bad = tr <= 1e-3  # near 180 degrees: redo those with the scalar path
    for idx in zip(*np.nonzero(bad)):
        q[idx] = matrix_to_trs(m[idx])[1]
    q /= np.linalg.norm(q, axis=-1, keepdims=True)
    return m[..., 3, :3], q


def continuous(q):
    """Flip quaternion signs along time (axis 0) so each key is near the last."""
    q = q.copy()
    for f in range(1, len(q)):
        q[f] *= np.where(np.sum(q[f] * q[f - 1], -1) < 0, -1, 1)[..., None]
    return q


class GLB:
    def __init__(self):
        self.bin = bytearray()
        self.gltf = {"asset": {"version": "2.0", "generator": "Spider2Decomp rig.py"},
                     "buffers": [], "bufferViews": [], "accessors": [], "nodes": [], "meshes": [],
                     "materials": [], "textures": [], "images": [], "samplers": [{}], "skins": []}

    def accessor(self, arr, gltype, comp, target=None, minmax=False):
        arr = np.ascontiguousarray(arr)
        while len(self.bin) % 4:
            self.bin.append(0)
        view = {"buffer": 0, "byteOffset": len(self.bin), "byteLength": arr.nbytes}
        if target:
            view["target"] = target
        self.bin += arr.tobytes()
        self.gltf["bufferViews"].append(view)
        acc = {"bufferView": len(self.gltf["bufferViews"]) - 1, "componentType": comp,
               "count": len(arr), "type": gltype}
        if minmax:
            acc["min"], acc["max"] = np.atleast_1d(arr.min(0)).tolist(), np.atleast_1d(arr.max(0)).tolist()
        self.gltf["accessors"].append(acc)
        return len(self.gltf["accessors"]) - 1

    def save(self, path):
        while len(self.bin) % 4:
            self.bin.append(0)
        self.gltf["buffers"] = [{"byteLength": len(self.bin)}]
        js = json.dumps(self.gltf).encode()
        js += b" " * (-len(js) % 4)
        with open(path, "wb") as f:
            f.write(struct.pack("<III", 0x46546C67, 2, 12 + 8 + len(js) + 8 + len(self.bin)))
            f.write(struct.pack("<II", len(js), 0x4E4F534A) + js)
            f.write(struct.pack("<II", len(self.bin), 0x004E4942) + bytes(self.bin))


def morph_targets(mesh, morph_path):
    """[(name, Nx3 offsets for every mesh vertex)] from MORPH_PATH. Each morph
    slot goes to the stream with its index when the de-duplicated vertex counts
    agree, else to the one stream whose count matches."""
    if not morph_path or not os.path.exists(morph_path):
        return []
    counts, targets = read_morphs(open(morph_path, "rb").read())
    if not targets:
        return []
    have = {}
    for si, k in mesh["source"]:
        have[si] = max(have.get(si, 0), k + 1)
    to_stream = {}
    for j, n in enumerate(counts):
        same = [si for si, c in have.items() if c == n]
        if have.get(j) == n:
            to_stream[j] = j
        elif len(same) == 1:
            to_stream[j] = same[0]
    if not to_stream:
        return []
    src = np.array(mesh["source"])
    out = []
    for t, slots in enumerate(targets):
        full = np.zeros((len(src), 3), np.float32)
        for j, deltas in enumerate(slots):
            if j in to_stream and deltas.any():
                rows = src[:, 0] == to_stream[j]
                full[rows] = deltas[src[rows, 1]]
        if full.any():  # else an empty slot or a normals-only (shading) target
            out.append((f"morph_{t + 1:02d}", full))
    return out


def add_animations(g, anims, bind, to_skel, model_parent, rig_node, base=0):
    """One glTF animation per (name, fps, skeleton worlds, trajectory); bone
    nodes start at BASE. Animations with the same name share one entry, so
    several actors can play together (cutscenes)."""
    for name, fps, world, traj in anims:
        n = len(world)
        times = g.accessor((np.arange(n) / fps).astype(np.float32), "SCALAR", 5126, minmax=True)
        entry = next((a for a in g.gltf.get("animations", []) if a["name"] == name), None)
        if entry is None:
            entry = {"name": name, "channels": [], "samplers": []}
            g.gltf.setdefault("animations", []).append(entry)
        chans, samplers = entry["channels"], entry["samplers"]

        def track(node, t, q):
            for path, data, kind in (("translation", t, "VEC3"), ("rotation", continuous(q), "VEC4")):
                samplers.append({"input": times, "interpolation": "LINEAR",
                                 "output": g.accessor(data.astype(np.float32), kind, 5126)})
                chans.append({"sampler": len(samplers) - 1, "target": {"node": node, "path": path}})
        for b in range(len(bind)):
            s = to_skel[b]
            if s is None:
                continue  # extra bone: keeps its bind-relative pose
            p = model_parent(b)
            m = world[:, s]
            if p >= 0 and to_skel[p] is not None:
                m = m @ np.linalg.inv(world[:, to_skel[p]])
            track(base + b, *matrices_to_trs(m))
        if traj is not None:  # root motion moves the whole rig
            track(rig_node, *matrices_to_trs(traj))


def add_mesh(g, mesh, name, out, texture_path, skin=None, morphs=()):
    """Append MESH (from ps2m.build_mesh) as a glTF mesh; returns its index."""
    verts = np.array(mesh["verts"], np.float32)
    uvs = np.array(mesh["uvs"], np.float32)  # v already points down the image, as glTF wants
    attrs = {"POSITION": g.accessor(verts, "VEC3", 5126, 34962, minmax=True),
             "TEXCOORD_0": g.accessor(uvs, "VEC2", 5126, 34962)}
    if skin is not None:
        attrs["JOINTS_0"] = g.accessor(mesh["joints"].astype(np.uint16), "VEC4", 5123, 34962)
        attrs["WEIGHTS_0"] = g.accessor(mesh["weights"].astype(np.float32), "VEC4", 5126, 34962)
    if mesh["cols"] is not None:
        attrs["COLOR_0"] = g.accessor(np.array(mesh["cols"], np.float32), "VEC3", 5126, 34962)
    targets = [{"POSITION": g.accessor(d, "VEC3", 5126, 34962, minmax=True)} for _, d in morphs]
    prims = []
    for tex, faces in mesh["groups"].items():
        if not faces:
            continue
        extra = mesh["info"].get(tex, {})
        # PS2 strips mix both windings, so faces must not be culled
        mat = {"name": tex or "none", "doubleSided": True, "pbrMetallicRoughness": {
            "metallicFactor": 0.0, "roughnessFactor": 0.25 if extra.get("shiny") else 1.0,
            "baseColorFactor": [max(c, 0) ** 2.2 for c in extra.get("rgb", (1, 1, 1))] + [1.0]}}
        png = texture_path(tex) if tex else None
        if png:
            g.gltf["images"].append({"uri": os.path.relpath(png, os.path.dirname(os.path.abspath(out)))})
            g.gltf["textures"].append({"source": len(g.gltf["images"]) - 1, "sampler": 0})
            mat["pbrMetallicRoughness"]["baseColorTexture"] = {"index": len(g.gltf["textures"]) - 1}
        g.gltf["materials"].append(mat)
        idx = g.accessor(np.array(faces, np.uint32).reshape(-1), "SCALAR", 5125, 34963)
        prim = {"attributes": attrs, "indices": idx, "material": len(g.gltf["materials"]) - 1}
        if targets:
            prim["targets"] = targets  # shape keys in Blender
        prims.append(prim)
    g.gltf["meshes"].append({"name": name, "primitives": prims})
    if morphs:
        g.gltf["meshes"][-1]["weights"] = [0.0] * len(morphs)
        g.gltf["meshes"][-1]["extras"] = {"targetNames": [n for n, _ in morphs]}
    return len(g.gltf["meshes"]) - 1


def add_character(g, model_path, t02_path, out, texture_path, morph_path=None, anims=(), name=None,
                  talk=()):
    """Append a rigged character; returns (its root node, vertex count, bone count).
    ANIMS: [(name, .t01 bytes)] using this skeleton; TALK: [(name, .t29 bytes)]
    lip-sync tracks for its facial morphs (see add_lipsync). MORPH_PATH may be
    a list of candidates: the first that fits the mesh is used."""
    mesh = ps2m.build_mesh(open(model_path, "rb").read(), lod0_only=True)
    paths = morph_path if isinstance(morph_path, list) else [morph_path]
    morphs = next((m for m in (morph_targets(mesh, p) for p in paths) if m), [])
    if mesh["bind"] is None:
        raise ValueError("not a skinned model")
    bind = mesh["bind"]
    t02 = open(t02_path, "rb").read()
    to_skel, recs = match_bones(bind, t02)
    in_model = {s: b for b, s in enumerate(to_skel) if s is not None}
    pos = np.array([m[3, :3] for m in bind])

    def model_parent(b):
        if to_skel[b] is None:  # extra bone: hang it off the nearest matched bone
            cands = [k for k in in_model.values() if k != b]
            return min(cands, key=lambda k: np.linalg.norm(pos[k] - pos[b]))
        p = recs[to_skel[b]][4]
        while p >= 0 and p not in in_model:
            p = recs[p][4]
        return in_model.get(p, -1)

    def bone_name(b):
        return recs[to_skel[b]][0] if to_skel[b] is not None else f"extra_{b}"

    nodes = g.gltf["nodes"]
    base = len(nodes)
    # joints: local = world @ inverse(parent world), row vectors
    for b, m in enumerate(bind):
        p = model_parent(b)
        local = m @ np.linalg.inv(bind[p]) if p >= 0 else m
        t, r = matrix_to_trs(local)
        nodes.append({"name": bone_name(b), "translation": t, "rotation": r})
    for b in range(len(bind)):
        kids = [base + c for c in range(len(bind)) if model_parent(c) == b]
        if kids:
            nodes[base + b]["children"] = kids
    roots = [base + b for b in range(len(bind)) if model_parent(b) < 0]
    inv_bind = np.array([np.linalg.inv(m.T).T for m in bind], np.float32)  # column-major = row-vector matrix
    g.gltf["skins"].append({"joints": list(range(base, base + len(bind))), "skeleton": roots[0],
                            "inverseBindMatrices": g.accessor(inv_bind.reshape(-1, 16), "MAT4", 5126)})
    name = name or os.path.splitext(os.path.basename(model_path))[0]
    mi = add_mesh(g, mesh, name, out, texture_path, skin=True, morphs=morphs)
    nodes.append({"name": name, "mesh": mi, "skin": len(g.gltf["skins"]) - 1})
    nodes.append({"name": name + "_rig", "children": roots + [len(nodes) - 1]})
    rig = len(nodes) - 1
    if anims:
        skel_bind = {sb: bind[b] for b, sb in enumerate(to_skel) if sb is not None}
        add_animations(g, decode_anims(t02, anims, skel_bind), bind, to_skel, model_parent, rig, base)
    if talk and morphs:
        add_lipsync(g, talk, [n for n, _ in morphs], rig - 1)
    return rig, len(mesh["verts"]), len(bind)


def add_lipsync(g, talk, target_names, mesh_node):
    """Morph-weight animations from lip-sync files. Shape key "morph_NN" is
    target NN - 1, which lip-sync track NN - 1 drives. A TALK entry may add
    (start, length) in seconds to take just that stretch (a cutscene shot's
    part of the conversation); an animation of the same name is joined."""
    tracks = [int(n.split("_")[1]) - 1 for n in target_names]
    for name, data, *window in talk:
        try:
            fps, w = lipsync.read(data)
        except ValueError as e:
            print(f"    lip-sync {name}: {e}")
            continue
        if window:
            start, length = window
            a = int(round(start * fps))
            w = w[:, a:a + int(np.ceil(length * fps)) + 1]
            if w.shape[1] < 2:
                continue  # the conversation's lip-sync ends before this shot
        n = w.shape[1]
        cols = np.stack([w[t] if t < lipsync.MORPH_TRACKS else np.zeros(n, np.float32) for t in tracks], 1)
        times = g.accessor((np.arange(n) / fps).astype(np.float32), "SCALAR", 5126, minmax=True)
        values = g.accessor(cols.reshape(-1).astype(np.float32), "SCALAR", 5126)
        entry = next((e for e in g.gltf.get("animations", []) if e["name"] == name), None)
        if entry is None:
            entry = {"name": name, "channels": [], "samplers": []}
            g.gltf.setdefault("animations", []).append(entry)
        entry["samplers"].append({"input": times, "output": values, "interpolation": "LINEAR"})
        entry["channels"].append({"sampler": len(entry["samplers"]) - 1,
                                  "target": {"node": mesh_node, "path": "weights"}})


def finish(g, roots, out):
    g.gltf["scenes"] = [{"nodes": roots}]
    g.gltf["scene"] = 0
    for k in ("textures", "images", "skins"):
        if not g.gltf[k]:
            del g.gltf[k]
    g.save(out)


def export(model_path, t02_path, out, texture_path, morph_path=None, anims=(), talk=()):
    """One character (and ANIMS: [(name, .t01 bytes)], TALK: [(name, .t29 bytes)]) to OUT."""
    g = GLB()
    rig, nv, nb = add_character(g, model_path, t02_path, out, texture_path, morph_path, anims, talk=talk)
    finish(g, [rig], out)
    return nv, nb


_runtime = None
_decoded = {}


def decode_anims(t02, anims, bind=None):
    """[(name, fps, worlds, trajectory)] for [(name, .t01 bytes)]. The emulated
    decode is cached per skeleton; BIND ({skeleton bone: bind world}) fills in
    bones no channel drives."""
    global _runtime
    if _runtime is None:
        _runtime = nal.Runtime()
    rt = _runtime
    rt.reset()
    sk = rt.load_skeleton(t02)
    out = []
    for name, data in anims:
        key = (hash(t02), name, hash(data))
        if key not in _decoded:
            mark = rt.mark()
            try:
                a = rt.load_anim(data, sk)
                present = {c for c in range(sk.channels) if a.present(c)}
                _decoded[key] = (a.fps or 30.0, a.decode(), present)
            except Exception as e:  # keep the rig and the other animations
                print(f"    animation {name}: {e}")
                _decoded[key] = None
            rt.release(mark)
        if _decoded[key]:
            fps, frames, present = _decoded[key]
            world, traj = nal.world_poses(t02, sk, frames, present, bind)
            out.append((name, fps, world, traj))
    return out


def find_anims(assets):
    """{skeleton name: [(anim name, .t01 path)]}, one file per name (own pack preferred later)."""
    found = {}
    for f in sorted(glob.glob(os.path.join(assets, "*", "*.t01"))):
        with open(f, "rb") as fh:
            head = fh.read(0x70)
        sname = head[0x4C:0x68].split(b"\0")[0].decode()
        found.setdefault(sname, {}).setdefault(os.path.basename(f)[:-4], []).append(f)
    return found


def anims_for(found, t02, pack):
    out = []
    for name, paths in sorted(found.get(nal.skeleton_name(t02), {}).items()):
        own = [p for p in paths if os.path.basename(os.path.dirname(p)) == pack]
        out.append((name, open((own or paths)[0], "rb").read()))
    return out


# lip-sync speaker names that differ from the model's
SPEAKERS = {"DR_OCK": "DOCOCK", "OCTAVIUS": "DOCOCK_LAB", "QUENTIN": "QUINTEN_BECK",
            "UNMASKED": "SPIDEY_UNMASKED"}


def find_talk(assets, lang="EN"):
    """{speaker key: [(name, .t29 path)]}; names are the conversation, e.g.
    TALK_AC72_CATTHIEF."""
    out = {}
    for f in sorted(glob.glob(os.path.join(assets, "*", f"*_{lang}.t29"))):
        base = os.path.basename(f)[:-len(f"_{lang}.t29")]
        parts = base.split("_", 2)
        if len(parts) < 3:
            continue
        conv, speaker = "_".join(parts[:2]), parts[2]
        key = SPEAKERS.get(speaker, speaker).replace("_", "").lower()
        out.setdefault(key, {}).setdefault("TALK_" + conv, f)
    return {k: sorted(v.items()) for k, v in out.items()}


def talk_for(talk, model_name):
    """Lip-sync files for a model: the speaker's name, underscores dropped, is
    the model's name or its start (PETER -> PETER_CASUAL)."""
    m = model_name.replace("_", "").lower()
    keys = [k for k in talk if m == k or m.startswith(k)]
    if not keys:
        return []
    return [(n, open(p, "rb").read()) for n, p in talk[max(keys, key=len)]]


def export_all(assets, out_dir, with_anims=True):
    finder = ps2m.texture_finder(assets)
    skels = {}
    for t in glob.glob(os.path.join(assets, "*", "*.t02")):
        skels.setdefault(os.path.splitext(os.path.basename(t))[0], t)
    morph_files = {}
    for m in sorted(glob.glob(os.path.join(assets, "*", "*_MORPH.ps2m"))):
        morph_files.setdefault(os.path.basename(m)[:-len("_MORPH.ps2m")], []).append(m)
    found = find_anims(assets) if with_anims else {}
    talk = find_talk(assets) if with_anims else {}
    ok = failed = with_morphs = 0
    for model in sorted(glob.glob(os.path.join(assets, "*", "*.ps2m"))):
        name = os.path.splitext(os.path.basename(model))[0]
        pack = os.path.basename(os.path.dirname(model))
        t02 = os.path.splitext(model)[0] + ".t02"
        t02 = t02 if os.path.exists(t02) else skels.get(name)
        if not t02:
            continue
        os.makedirs(os.path.join(out_dir, pack), exist_ok=True)
        try:
            # the pack's own morphs first; the count check rejects a wrong one
            own = os.path.join(os.path.dirname(model), name + "_MORPH.ps2m")
            cands = ([own] if os.path.exists(own) else []) + morph_files.get(name, [])
            mesh = ps2m.build_mesh(open(model, "rb").read(), lod0_only=True)
            morph = None
            for c in cands:
                try:
                    if morph_targets(mesh, c):
                        morph = c
                        break
                except (ValueError, struct.error) as e:  # keep the rig, skip the morphs
                    print(f"  {pack}/{name}: morphs in {os.path.relpath(c, assets)} unreadable ({e})")
            t02_data = open(t02, "rb").read()
            export(model, t02, os.path.join(out_dir, pack, name + ".glb"), finder(pack, name), morph,
                   anims_for(found, t02_data, pack), talk_for(talk, name) if morph else ())
            ok += 1
            with_morphs += morph is not None
        except Exception as e:
            failed += 1
            print(f"  {pack}/{name}: {e}")
    print(f"{ok} rigged ({with_morphs} with facial morphs), {failed} failed")


if __name__ == "__main__":
    if sys.argv[1].endswith(".ps2m"):
        model = sys.argv[1]
        t02 = os.path.splitext(model)[0] + ".t02"
        assets = os.path.dirname(os.path.dirname(os.path.abspath(model)))
        if not os.path.exists(t02):  # skeletons often live in another pack
            t02 = sorted(glob.glob(os.path.join(assets, "*", os.path.basename(t02))))[0]
        pack = os.path.basename(os.path.dirname(model))
        anims = anims_for(find_anims(assets), open(t02, "rb").read(), pack)
        print(export(model, t02, sys.argv[2], ps2m.texture_finder(assets)(pack, os.path.basename(model)[:-5]),
                     anims=anims), len(anims), "animations")
    else:
        export_all(sys.argv[1], sys.argv[2])
