"""Export Spider-Man 2 PS2 cutscenes (.t14) as glTF scenes: every actor
rigged and animated at its place in the city, props, and the camera.

Run:  python3 tools/scene.py extracted/assets/PK_STORY_13/AC72_CATTHIEF_01.t14 out.glb
      python3 tools/scene.py extracted/assets extracted/cutscenes        (all of them)
      (a third argument sets the audio folder; default extracted/audio)

With tools/sounds.py's output, each shot gets its dialog (scene extras
"audio": the conversation's .wav and where in it the shot starts) and its
speakers' lip-sync on their facial morphs (see cutscene_audio.py).

A .t14 uses the .t01 container: +0xC skeleton count, +0x50 skeleton list
(0x20 each: {hash, name[28]}), +0x34 offset of a 0x10-byte block after it,
+0x38 total size, +0x3C duration; then the actors' animations follow back to back, each a NAL animation object (magic
0x00B5B728, +4 size or 0 for the last, +0xC actor name). The animation's
trajectory places the actor in world space; the "camera" skeleton's has the
camera (looking down +z) plus a vertical field of view in radians.
"""
import glob
import os
import re
import struct
import sys

import numpy as np

sys.path.insert(0, os.path.dirname(__file__))
import cutscene_audio  # noqa: E402
import nal  # noqa: E402
import ps2m  # noqa: E402
import rig  # noqa: E402
import skel  # noqa: E402

MAGIC = 0x00B5B728


def u32(b, o):
    return struct.unpack_from("<I", b, o)[0]


def parse(data):
    """(scene name, duration, [skeleton names], [(actor, type hash, anim bytes)])."""
    name = data[0x14:0x30].split(b"\0")[0].decode()
    skels = [data[0x54 + 0x20 * i:0x70 + 0x20 * i].split(b"\0")[0].decode() for i in range(u32(data, 0xC))]
    actors = []
    o = u32(data, 0x34) + 0x10
    while o + 0x48 <= len(data) and u32(data, o) == MAGIC:
        size = u32(data, o + 4)
        end = o + size if size else len(data)
        actors.append((data[o + 0xC:o + 0x28].split(b"\0")[0].decode(), u32(data, o + 0x30), data[o:end]))
        if not size:
            break
        o = end
    return name, struct.unpack_from("<f", data, 0x3C)[0], skels, actors


def as_t01(anim):
    """A .t01-shaped buffer (anim object at +0x70) for nal.Runtime.load_anim."""
    return b"\0" * 0x70 + anim


class Library:
    """Where things are in extracted/assets."""

    def __init__(self, assets):
        self.assets = assets
        self.skeletons = {}                     # skeleton name -> [.t02 paths]
        for t in sorted(glob.glob(os.path.join(assets, "*", "*.t02"))):
            with open(t, "rb") as f:
                self.skeletons.setdefault(nal.skeleton_name(f.read(0x40)), []).append(t)
        self.types = {}                         # anim type hash -> {skeleton names}
        for f in glob.glob(os.path.join(assets, "*", "*.t01")):
            with open(f, "rb") as fh:
                head = fh.read(0xA4)
            self.types.setdefault(u32(head, 0xA0), set()).add(nal.skeleton_name(head))
        self.models = {}                        # model name -> [paths]
        self.morphs = {}                        # model name -> [its _MORPH.ps2m paths]
        for m in sorted(glob.glob(os.path.join(assets, "*", "*.ps2m"))):
            n = os.path.basename(m)[:-5]
            if n.endswith("_MORPH"):
                self.morphs.setdefault(n[:-len("_MORPH")], []).append(m)
            else:
                self.models.setdefault(n, []).append(m)
        self.finder = ps2m.texture_finder(assets)
        self._skinned = {}
        self._bones = {}
        self.t02_by_base = {}
        for t in sorted(glob.glob(os.path.join(assets, "*", "*.t02"))):
            self.t02_by_base.setdefault(os.path.basename(t)[:-4], []).append(t)

    def skinned_skeleton(self, path):
        """(is it a rigged character, its skeleton name). As in rig.py, a
        model is rigged when a .t02 of the same name exists."""
        if path not in self._skinned:
            base = os.path.basename(path)[:-5]
            own = os.path.join(os.path.dirname(path), base + ".t02")
            cands = [own] if os.path.exists(own) else self.t02_by_base.get(base, [])
            name = None
            if cands:
                with open(cands[0], "rb") as f:
                    name = nal.skeleton_name(f.read(0x40))
            self._skinned[path] = (bool(cands), name)
        return self._skinned[path]

    def bones(self, t02_path):
        """Bone names of a skeleton: skeletons with the same bones share
        animations (each pedestrian model has its own-named copy)."""
        if t02_path not in self._bones:
            try:
                self._bones[t02_path] = tuple(r[0] for r in skel.records(open(t02_path, "rb").read()))
            except ValueError:
                self._bones[t02_path] = None
        return self._bones[t02_path]

    def morph_paths(self, model, pack):
        """A model's morph files, best first: beside it, in the scene's pack,
        anywhere (a character's model and its face morphs often sit in
        different packs)."""
        name = os.path.basename(model)[:-5]
        paths = self.morphs.get(name, [])
        here = [p for p in paths if os.path.dirname(p) == os.path.dirname(model)]
        scene = [p for p in paths if os.path.basename(os.path.dirname(p)) == pack]
        return list(dict.fromkeys(here + scene + paths))

    def model_t02(self, path):
        base = os.path.basename(path)[:-5]
        own = os.path.join(os.path.dirname(path), base + ".t02")
        return own if os.path.exists(own) else (self.t02_by_base.get(base) or [None])[0]

    def skeleton(self, name, pack=None):
        paths = self.skeletons.get(name, [])
        own = [p for p in paths if pack and os.path.basename(os.path.dirname(p)) == pack]
        return (own or paths or [None])[0]


def norm(s):
    return re.sub(r"[^a-z]", "", re.sub(r"\d+$", "", s.lower()))


ALIASES = {"hero": "spiderman", "heroum": "spideyunmasked"}


def speaker_for(actor, model, speakers):
    """The lip-sync speaker (of SPEAKERS, the conversation's) that is this
    actor: same name as the actor or its model once underscores go, or one
    name the start of the other (OCTAVIUS -> DOCOCK_LAB -> actor docock).
    Spider-Man unmasked is still actor "hero"."""
    mine = {ALIASES.get(norm(actor), norm(actor)), norm(actor), norm(model)}
    best = None
    for sp in speakers:
        keys = {norm(sp), norm(rig.SPEAKERS.get(sp.upper(), sp))}
        if keys & mine:
            return sp
        if any(len(k) > 3 and len(m) > 3 and (k.startswith(m) or m.startswith(k)) for k in keys for m in mine):
            best = best or sp
        elif sp == "unmasked" and "spiderman" in mine and "spiderman" not in speakers:
            best = best or sp
    return best


def find_models(lib, actor, pack, skeleton):
    """Models an actor may use, best first: by name (exact, then one name
    containing the other), same pack first. A character's model must have
    the bones of skeleton file SKELETON; failing a name match any such model
    will do (e.g. "ped_a" -> a pedestrian). SKELETON None: a static prop."""
    want = lib.bones(skeleton) if skeleton else None
    key = ALIASES.get(norm(actor), norm(actor))
    ranked = []
    for name, paths in lib.models.items():
        n = norm(name)
        if n == key:
            rank = 0
        elif key and (key in n or n in key) and min(len(n), len(key)) > 2:
            rank = 1 + abs(len(n) - len(key)) / 100
        else:
            rank = None
        for p in paths:
            own = os.path.basename(os.path.dirname(p)) == pack
            ranked.append(((rank if rank is not None else 10) + (0 if own else 3), p))
    out = []
    for rank, path in sorted(ranked):
        if rank >= 10 and skeleton is None:
            break
        t02 = lib.model_t02(path)
        if skeleton is None:
            if t02 is None and rank <= 3:
                out.append(path)  # props: exact name anywhere, partial only in the scene's pack
        elif t02 is not None and want is not None and lib.bones(t02) == want:
            out.append(path)
        if len(out) >= 5:
            break
    return out


def pick_skeleton(lib, rt, actor, typ, anim, skels, pack):
    """Which of the scene's skeletons an actor's animation is laid out for:
    one whose bones match a skeleton .t01 files use with this animation type,
    else the camera for camera actors, else the one it decodes most cleanly
    on. A prop's trajectory-only layout ("simple") decodes anything, so on a
    tie it wins only when the actor's name matches a static model; otherwise
    the skeleton with more channels does."""
    paths = {s: lib.skeleton(s, pack) for s in skels}
    known = {lib.bones(p) for k in lib.types.get(typ, ()) for p in lib.skeletons.get(k, [])}
    for s in skels:
        if paths[s] and lib.bones(paths[s]) in known - {None}:
            return s
    if "cam" in actor.lower() and "camera" in skels:
        return "camera"
    prop_named = bool(find_models(lib, actor, pack, None))
    best = None
    for s in skels:
        if not paths[s] or s == "camera":
            continue
        try:
            t02 = open(paths[s], "rb").read()
            err = decode_error(rt, t02, anim)
            rt.reset()
            richness = rt.load_skeleton(t02).channels
        except Exception:
            continue
        key = (round(err, 3), -richness if not prop_named else richness)
        if best is None or key < best[0]:
            best = (key, s)
    return best[1] if best else None


# floats a channel really holds (the frame slot can be padded)
WIDTH = {"quaterni": 4, "positionorientat": 7, "trajectory": 7, "float1": 1, "float3": 3, "float4": 4}


def decode_error(rt, t02, anim):
    """How badly ANIM decodes against skeleton T02 (0 = clean)."""
    rt.reset()
    sk = rt.load_skeleton(t02)
    a = rt.load_anim(as_t01(anim), sk)
    fl = a.decode().view("<f4")
    err = 0.0
    for c in range(sk.channels):
        off, rec = sk.channel_offset(c)
        if not rec or not a.present(c):
            continue
        width = next((w for k, w in WIDTH.items() if k in rec["codec"]), None)
        if width is None:
            continue  # signals, IK blocks (padding holds junk)
        v = fl[:, off // 4:off // 4 + width]
        if not np.isfinite(v).all() or np.abs(v).max() > 1e5:
            err += 100
        elif width >= 4 and "float" not in rec["codec"]:
            err += float(np.abs((v[:, :4] ** 2).sum(1) - 1).max())
    return err


def channel_track(rt, t02, anim, codec_part, decl=None):
    """(fps, frames [n, floats]) of the first channel whose codec matches."""
    rt.reset()
    sk = rt.load_skeleton(t02)
    a = rt.load_anim(as_t01(anim), sk)
    fl = a.decode().view("<f4")
    for c in range(sk.channels):
        off, rec = sk.channel_offset(c)
        if rec and codec_part in rec["codec"] and (decl is None or decl in sk.decls[c][0]):
            return a.fps or 30.0, fl[:, off // 4:off // 4 + max(rec["size"], 4) // 4].astype(float)
    return a.fps or 30.0, None


def trajectory_trs(v, camera=False):
    m = np.zeros((len(v), 4, 4))
    m[:, :3, :3] = nal.quat_matrices(v[:, :4])
    if camera:  # the game's camera looks down +z, a glTF camera down -z
        m[:, :3, :3] = np.diag([-1.0, 1.0, -1.0]) @ m[:, :3, :3]
    m[:, 3, :3] = v[:, 4:7]
    m[:, 3, 3] = 1
    return rig.matrices_to_trs(m)


def add_track(g, anim_name, fps, node, t, q):
    n = len(t)
    times = g.accessor((np.arange(n) / fps).astype(np.float32), "SCALAR", 5126, minmax=True)
    entry = next((a for a in g.gltf.get("animations", []) if a["name"] == anim_name), None)
    if entry is None:
        entry = {"name": anim_name, "channels": [], "samplers": []}
        g.gltf.setdefault("animations", []).append(entry)
    for path, data, kind in (("translation", t, "VEC3"), ("rotation", rig.continuous(q), "VEC4")):
        entry["samplers"].append({"input": times, "interpolation": "LINEAR",
                                  "output": g.accessor(np.asarray(data, np.float32), kind, 5126)})
        entry["channels"].append({"sampler": len(entry["samplers"]) - 1, "target": {"node": node, "path": path}})


def export(t14_path, out, lib, rt=None, sound=None):
    """SOUND: this shot's entry from cutscene_audio.build (dialog track and
    lip-sync), or None."""
    rt = rt or nal.Runtime()
    data = open(t14_path, "rb").read()
    pack = os.path.basename(os.path.dirname(t14_path))
    name, duration, skels, actors = parse(data)
    g = rig.GLB()
    roots, report = [], []
    for actor, typ, anim in actors:
        sname = pick_skeleton(lib, rt, actor, typ, anim, skels, pack)
        t02 = lib.skeleton(sname, pack) if sname else None
        if not t02:
            report.append(f"{actor}: no skeleton")
            continue
        t02_data = open(t02, "rb").read()
        if sname == "camera":
            fps, v = channel_track(rt, t02_data, anim, "trajectory")
            _, fov = channel_track(rt, t02_data, anim, "float1")
            yfov = float(fov[0, 0]) if fov is not None and 0.05 < fov[0, 0] < 3 else 0.8
            g.gltf.setdefault("cameras", []).append({"type": "perspective", "perspective": {
                "yfov": yfov, "znear": 0.1, "zfar": 5000.0, "aspectRatio": 4 / 3}})
            g.gltf["nodes"].append({"name": actor, "camera": len(g.gltf["cameras"]) - 1,
                                    "extras": {"fov_per_frame": [round(float(x), 4) for x in fov[:, 0]]}
                                    if fov is not None else {}})
            node = len(g.gltf["nodes"]) - 1
            add_track(g, name, fps, node, *trajectory_trs(v, camera=True))
            roots.append(node)
            report.append(f"{actor}: camera")
            continue
        models = find_models(lib, actor, pack, None if sname == "simple" else t02)
        model = models[0] if models else None
        if sname == "simple":
            fps, v = channel_track(rt, t02_data, anim, "trajectory")
            node_def = {"name": actor}
            if model:
                mesh = ps2m.build_mesh(open(model, "rb").read(), lod0_only=True)
                texname = os.path.basename(model)[:-5]
                mpack = os.path.basename(os.path.dirname(model))
                node_def["mesh"] = rig.add_mesh(g, mesh, texname, out, lib.finder(mpack, texname))
            g.gltf["nodes"].append(node_def)
            node = len(g.gltf["nodes"]) - 1
            if v is not None:
                add_track(g, name, fps, node, *trajectory_trs(v))
            roots.append(node)
            report.append(f"{actor}: prop {os.path.basename(model) if model else '(no model)'}")
            continue
        node = None
        for model in models:
            mname = os.path.basename(model)[:-5]
            mpack = os.path.basename(os.path.dirname(model))
            talk, speaker = [], None
            if sound and sound["talk"]:
                speaker = speaker_for(actor, mname, sound["talk"])
                if speaker:
                    with open(sound["talk"][speaker], "rb") as f:
                        talk = [(name, f.read(), sound["talk_offset"], duration)]
            try:
                node, _, _ = rig.add_character(g, model, lib.model_t02(model), out, lib.finder(mpack, mname),
                                               lib.morph_paths(model, pack),
                                               [(name, as_t01(anim))], name=actor, talk=talk)
                break
            except (ValueError, ps2m.Unsupported):
                continue  # not skinned after all, or unreadable: try the next
        if node is None:
            report.append(f"{actor}: no model found (skeleton {sname})")
            continue
        roots.append(node)
        report.append(f"{actor}: {mpack}/{mname}" + (f", speaks as {speaker}" if speaker else ""))
    if not roots:
        raise ValueError("nothing to export")
    g.gltf["extras"] = {"duration": duration, "skeletons": skels}
    if sound and sound["audio"]:
        # the shot's dialog: this many seconds into the conversation's track
        g.gltf["extras"]["audio"] = {"file": os.path.relpath(sound["audio"], os.path.dirname(os.path.abspath(out))),
                                     "offset": sound["offset"]}
    rig.finish(g, roots, out)
    return report


def sounds(assets, audio_dir):
    """cutscene_audio.build, or {} without extracted audio (tools/sounds.py)."""
    try:
        return cutscene_audio.build(assets, audio_dir)
    except FileNotFoundError:
        print(f"no {audio_dir}/STREAMS_SCENE_EN: cutscenes without dialog")
        return {}


def export_all(assets, out_dir, audio_dir):
    lib = Library(assets)
    snd = sounds(assets, audio_dir)
    rt = nal.Runtime()
    done = failed = 0
    for t in sorted(glob.glob(os.path.join(assets, "*", "*.t14"))):
        pack = os.path.basename(os.path.dirname(t))
        out = os.path.join(out_dir, pack, os.path.basename(t)[:-4] + ".glb")
        os.makedirs(os.path.dirname(out), exist_ok=True)
        try:
            report = export(t, out, lib, rt, snd.get(os.path.basename(t)[:-4].lower()))
            done += 1
            missing = [r for r in report if "no " in r]
            if missing:
                print(f"  {pack}/{os.path.basename(t)}: " + "; ".join(missing))
        except Exception as e:
            failed += 1
            print(f"  {pack}/{os.path.basename(t)}: {e}")
    print(f"{done} cutscenes, {failed} failed")


if __name__ == "__main__":
    if sys.argv[1].endswith(".t14"):
        src = sys.argv[1]
        assets = os.path.dirname(os.path.dirname(os.path.abspath(src)))
        audio = sys.argv[3] if len(sys.argv) > 3 else os.path.join(os.path.dirname(assets), "audio")
        snd = sounds(assets, audio).get(os.path.basename(src)[:-4].lower())
        for line in export(src, sys.argv[2], Library(assets), sound=snd):
            print(line)
    else:
        audio = sys.argv[3] if len(sys.argv) > 3 else os.path.join(os.path.dirname(os.path.abspath(sys.argv[1])), "audio")
        export_all(sys.argv[1], sys.argv[2], audio)
