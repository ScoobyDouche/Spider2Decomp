"""Play a converted cutscene (tools/scene.py) in Blender through its camera.

Run:  blender --python tools/blender_cutscene.py -- extracted/cutscenes/PK_STORY_13/AC72_CATTHIEF_01.glb
      (add --free to look around with the normal viewport camera instead,
      or --face NAME, e.g. --face blackcat, to watch that character's face
      from a camera that follows their head)
      Several shots play back to back; --all plays every shot of the
      given shot's conversation (SA20_CATFUN_01.glb -> SA20_CATFUN_*.glb).

Scenes are in city coordinates (there is no city around them yet), at the
game's 30 frames per second. Space pauses; the camera's field of view
changes per frame in the game, which this keeps as the first frame's.
Shots exported with tools/sounds.py's audio play their dialog, and speaking
characters move their mouths (lip-sync).
"""
import glob
import json
import os
import struct
import sys

import bpy
import numpy as np

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from blender_common import fix_textures, use_vertex_colours  # noqa: E402

args = sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else []
free = "--free" in args
face = args[args.index("--face") + 1] if "--face" in args else None
paths = [a for i, a in enumerate(args) if not a.startswith("--") and (i == 0 or args[i - 1] != "--face")]
if "--all" in args:
    stem = os.path.basename(paths[0]).rsplit("_", 1)[0]
    paths = sorted(glob.glob(os.path.join(os.path.dirname(paths[0]), stem + "_*.glb")))


def gltf_extras(path):
    with open(path, "rb") as f:
        head = f.read(20)
        return json.loads(f.read(struct.unpack_from("<I", head, 12)[0])).get("extras", {})


bpy.ops.object.select_all(action="SELECT")
bpy.ops.object.delete()
scene = bpy.context.scene
scene.render.fps = 30
scene.render.resolution_x, scene.render.resolution_y = 640, 480  # the PS2's 4:3
cams = []


def delay(ad, start):
    """Move the imported action to begin at frame START (via the NLA)."""
    if ad is None or ad.action is None or start == 1:
        return
    act = ad.action
    ad.nla_tracks.new().strips.new(act.name, start, act)
    ad.action = None


def show_between(o, start, end):
    """Keyframe o visible only during its shot."""
    for frame, hidden in ((start - 1, True), (start, False), (end, True)):
        if frame < 1 and hidden:
            continue
        o.hide_viewport = o.hide_render = hidden
        o.keyframe_insert("hide_viewport", frame=frame)
        o.keyframe_insert("hide_render", frame=frame)
    o.hide_viewport = o.hide_render = start > 1


start = 1
for path in paths:
    extras = gltf_extras(path)
    before = set(scene.objects)
    bpy.ops.import_scene.gltf(filepath=path, bone_heuristic="TEMPERANCE")
    new = [o for o in scene.objects if o not in before]
    length = 1
    for o in new:
        if o.animation_data and o.animation_data.action:
            length = max(length, int(o.animation_data.action.frame_range[1]))
    if "duration" in extras:
        length = round(extras["duration"] * scene.render.fps)
    for o in new:
        delay(o.animation_data, start)
        if o.type == "MESH" and o.data.shape_keys:
            delay(o.data.shape_keys.animation_data, start)
        if o.type == "CAMERA":
            delay(o.data.animation_data, start)
        if len(paths) > 1:
            show_between(o, start, start + length)
        if o.type == "ARMATURE":
            o.data.display_type = "STICK"
            o.hide_set(True)  # show the characters, not their bones
        if o.type == "MESH" and o.name.startswith("Icosphere"):
            o.hide_set(True)  # the importer's placeholder for bone shapes
        elif o.type == "MESH":
            use_vertex_colours(o)
            fix_textures(o)  # PS2 alpha is a shine mask, not transparency
    shot_cams = [o for o in new if o.type == "CAMERA"]
    if shot_cams:
        cam = shot_cams[0]
        cam.data.sensor_fit = "VERTICAL"
        cam.data.clip_start = 0.1
        cams.append(cam)
        scene.timeline_markers.new(os.path.basename(path)[:-4], frame=start).camera = cam
    if start == 1:
        audio = extras.get("audio")
        if audio:
            wav = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(path)), audio["file"]))
            if os.path.exists(wav):
                edit = scene.sequence_editor_create()
                strips = getattr(edit, "strips", None) or edit.sequences  # renamed in Blender 4.4
                # the shot starts OFFSET seconds into the conversation's dialog
                strips.new_sound("dialog", wav, 1, 1 - round(audio["offset"] * scene.render.fps))
                scene.sync_mode = "AUDIO_SYNC"
            else:
                print(f"dialog {wav} not found (run tools/sounds.py)")
    start += length

if cams:
    scene.camera = cams[0]
scene.frame_start, scene.frame_end = 1, start - 1
scene.frame_set(1)


def face_camera(name):
    """A camera that keeps NAME's face in view: every frame it sits half a
    metre in front of the mouth (the vertices its mouth shapes move), along
    the line from the head bone through the mouth, smoothed over a few frames.
    With several shots it follows whichever shot's copy is showing, and holds
    still through shots NAME isn't in."""
    meshes = [o for o in scene.objects if o.type == "MESH" and o.data.shape_keys
              and o.name.lower().startswith(name.lower())]
    if not meshes:
        print(f"--face: no talking character {name!r}; the characters are",
              sorted({o.name.split(".")[0] for o in scene.objects if o.type == "MESH" and o.data.shape_keys}))
        return None
    rigs = {}
    for mesh in meshes:
        arm = mesh.find_armature()
        head = arm and next((b for b in arm.pose.bones if b.name in ("bip01 head", "head_bone")), None)
        if head is None:
            continue
        keys = mesh.data.shape_keys.key_blocks
        base = np.array([v.co for v in keys[0].data])
        moved = np.zeros(len(base))
        for k in keys[1:]:
            moved = np.maximum(moved, np.linalg.norm(np.array([v.co for v in k.data]) - base, axis=1))
        rigs[mesh] = (arm, head, np.flatnonzero(moved > 0.2 * moved.max()))
    if not rigs:
        print(f"--face: {name} has no head bone")
        return None
    frames = range(scene.frame_start, scene.frame_end + 1)
    pos, nrm = [None] * len(frames), [None] * len(frames)
    for j, f in enumerate(frames):
        scene.frame_set(f)
        mesh = next((m for m in rigs if not m.hide_viewport), None)
        if mesh is None:
            continue
        arm, head, mouth = rigs[mesh]
        ev = mesh.evaluated_get(bpy.context.evaluated_depsgraph_get())
        me = ev.to_mesh()
        pos[j] = np.array([tuple(mesh.matrix_world @ me.vertices[i].co) for i in mouth]).mean(0)
        nrm[j] = pos[j] - np.array(arm.matrix_world @ head.head)
        ev.to_mesh_clear()
    have = [j for j, p in enumerate(pos) if p is not None]
    if not have:
        return None
    for j in range(len(frames)):  # hold the nearest view where NAME is absent
        if pos[j] is None:
            k = min(have, key=lambda h: (abs(h - j), h > j))
            pos[j], nrm[j] = pos[k], nrm[k]
    pos, nrm = np.array(pos), np.array(nrm)
    kernel = np.ones(9) / 9  # smooth out the mouth's own movement
    pad = lambda a: np.pad(a, ((4, 4), (0, 0)), mode="edge")
    pos = np.stack([np.convolve(pad(pos)[:, i], kernel, "valid") for i in range(3)], 1)
    nrm = np.stack([np.convolve(pad(nrm)[:, i], kernel, "valid") for i in range(3)], 1)
    nrm /= np.linalg.norm(nrm, axis=1, keepdims=True)
    from mathutils import Vector
    cam = bpy.data.objects.new(f"{name}_face", bpy.data.cameras.new(f"{name}_face"))
    scene.collection.objects.link(cam)
    cam.data.lens, cam.data.clip_start, cam.data.sensor_fit = 50, 0.01, "VERTICAL"
    for f, p, n in zip(frames, pos, nrm):
        cam.location = Vector(p + n * 0.5)
        cam.rotation_euler = (Vector(p) - cam.location).to_track_quat("-Z", "Y").to_euler()
        cam.keyframe_insert("location", frame=f)
        cam.keyframe_insert("rotation_euler", frame=f)
    scene.frame_set(1)
    return cam


if face:
    fc = face_camera(face)
    if fc:
        scene.camera = fc
        cams = [fc] + cams
        for m in scene.timeline_markers:  # the shots' cameras would take over at each cut
            m.camera = fc


def setup_view():
    for window in bpy.context.window_manager.windows:
        for area in window.screen.areas:
            if area.type != "VIEW_3D":
                continue
            space = area.spaces.active
            space.shading.type = "MATERIAL"
            space.clip_start, space.clip_end = 0.1, 5000
            region = next(r for r in area.regions if r.type == "WINDOW")
            with bpy.context.temp_override(window=window, area=area, region=region):
                if cams and not free:
                    space.region_3d.view_perspective = "CAMERA"
                    bpy.ops.view3d.view_center_camera()
                else:
                    bpy.ops.view3d.view_all()
                bpy.ops.screen.animation_play()
    return None


bpy.app.timers.register(setup_view, first_interval=0.5)
