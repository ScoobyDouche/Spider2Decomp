"""Import converted Spider-Man 2 OBJs into Blender for viewing.

Run:  blender --python tools/blender_import.py -- model1.obj model2.obj ...
      blender --python tools/blender_import.py -- extracted/models/C22      (a whole folder)
      blender --python tools/blender_import.py -- extracted/rigged/SPIDERMAN/SPIDERMAN.glb --demo-pose
      blender --python tools/blender_import.py -- extracted/rigged/SPIDERMAN/SPIDERMAN.glb --anim SMWALK

Every model is scaled to the same size (SIZE units) and set on a grid so
big city blocks and small props are all visible at once. Add --real-size to
keep original sizes (still laid out on the grid).

Rigged characters carry all their animations (one Blender action each).
--anim NAME plays that one (looping); --anim A,B,C loads the character once per
animation, side by side. --root-motion also moves the characters along the
animations' paths instead of animating in place. Other actions stay
in the file: pick one in the Dope Sheet > Action Editor.
"""
import glob
import math
import os
import sys

import bpy
from mathutils import Vector

SIZE, GAP = 10.0, 3.0

args = sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else []
real_size = "--real-size" in args
demo_pose = "--demo-pose" in args  # rigged characters: arms down from the T-pose
root_motion = "--root-motion" in args
anims = args[args.index("--anim") + 1].lower().split(",") if "--anim" in args[:-1] else []
anim = anims[0] if anims else None
paths = []
for i, a in enumerate(args):
    if a.startswith("--") or (i and args[i - 1] == "--anim"):
        continue
    paths += sorted(glob.glob(os.path.join(a, "*.obj")) + glob.glob(os.path.join(a, "*.glb"))) \
        if os.path.isdir(a) else [a]

bpy.ops.object.select_all(action="SELECT")
bpy.ops.object.delete()
bpy.context.scene.render.fps = 30  # the game's animation rate (keys land on whole frames)

def fix_textures(obj):
    """PS2 alpha is often a mask (e.g. where a character is shiny), not
    transparency. Blender premultiplies by default, which turns alpha-0
    texels (Black Cat's face and hair) black, so keep the channels separate."""
    for mat in obj.data.materials:
        if mat is None or not mat.use_nodes:
            continue
        for n in mat.node_tree.nodes:
            if n.type == "TEX_IMAGE" and n.image:
                n.image.alpha_mode = "CHANNEL_PACKED"
                bsdf = next((b for b in mat.node_tree.nodes if b.type == "BSDF_PRINCIPLED"), None)
                if bsdf and bsdf.inputs["Roughness"].default_value < 0.5:  # shiny (env-mapped)
                    # alpha marks the reflective parts: leather yes, skin no
                    mat.node_tree.links.new(n.outputs["Alpha"], bsdf.inputs["Specular IOR Level"])


def pose_arms_down(armatures, target=55):
    """Point both upper arms TARGET degrees below horizontal (checks the rig
    at a glance). Characters modelled in a T-pose get their arms lowered;
    ones already modelled with arms down are left alone. Done in world
    space, so it doesn't depend on how the importer oriented the bones."""
    import math
    from mathutils import Matrix, Vector
    for arm in armatures:
        to_world = arm.matrix_world.to_3x3()
        for side in ("l", "r"):
            pb = arm.pose.bones.get(f"bip01 {side} upperarm")
            if pb is None:
                continue
            head = pb.bone.head_local
            elbow = arm.data.bones.get(f"bip01 {side} forearm")
            if elbow is None:
                continue
            direction = to_world @ (elbow.head_local - head)  # bone tails are only the importer's guess
            below = math.degrees(math.asin(max(-1, min(1, -direction.normalized().z))))
            axis = direction.cross(Vector((0, 0, 1)))  # rotating about +axis lifts the arm
            if below >= target or axis.length < 1e-6:
                continue
            axis = (to_world.inverted() @ axis).normalized()
            turn = Matrix.Translation(head) @ Matrix.Rotation(math.radians(below - target), 4, axis) \
                @ Matrix.Translation(-head)
            pb.matrix = turn @ pb.matrix


def use_vertex_colours(obj):
    """Untextured materials (skydome, stars) show the model's vertex colours."""
    if not obj.data.color_attributes:
        return
    for mat in obj.data.materials:
        if mat is None or not mat.use_nodes:
            continue
        nodes = mat.node_tree.nodes
        if any(n.type == "TEX_IMAGE" for n in nodes):
            continue
        bsdf = next((n for n in nodes if n.type == "BSDF_PRINCIPLED"), None)
        if bsdf is None:
            continue
        vc = nodes.new("ShaderNodeVertexColor")
        vc.layer_name = obj.data.color_attributes[0].name
        mat.node_tree.links.new(vc.outputs["Color"], bsdf.inputs["Base Color"])


def choose_action(objs, name):
    """Play action NAME on each armature (none: the bind pose). Root motion
    is on the armature object itself; it stays muted unless --root-motion
    (it would also undo the grid placement)."""
    end = 1
    for o in objs:
        if o.animation_data is None:
            continue
        for track in list(o.animation_data.nla_tracks):
            o.animation_data.nla_tracks.remove(track)
        o.animation_data.action = None
        if not name or o.type != "ARMATURE":
            continue
        pick = [a for a in bpy.data.actions if a.name.lower().startswith(name + "_")
                and any(fc.data_path.startswith("pose.bones") for fc in a.fcurves)]
        if pick:
            for fc in pick[0].fcurves:
                if not fc.data_path.startswith("pose.bones"):
                    fc.mute = not root_motion
            o.animation_data.action = pick[0]
            end = max(end, int(pick[0].frame_range[1]))
        else:
            print(f"no animation {name!r}; this rig has:",
                  ", ".join(sorted(a.name[:-len(o.name) - 1] for a in bpy.data.actions
                                   if a.name.endswith("_" + o.name))))
    return end


cols = max(1, math.ceil(math.sqrt(len(paths))))
frame_end = 1
placed = []  # (grid index, top object, bounds low, bounds high, rigged)
if len(anims) > 1 and len(paths) == 1:
    paths = paths * len(anims)  # one copy of the character per animation
for i, path in enumerate(paths):
    before = set(bpy.data.objects)
    if path.endswith(".glb"):
        bpy.ops.import_scene.gltf(filepath=path, bone_heuristic="TEMPERANCE")
    else:
        bpy.ops.wm.obj_import(filepath=path)
    added = set(bpy.data.objects) - before
    meshes = sorted((o for o in added if o.type == "MESH"), key=lambda o: -len(o.data.vertices))
    if not meshes:
        continue
    for m in meshes:
        use_vertex_colours(m)
        fix_textures(m)
    for arm in (o for o in added if o.type == "ARMATURE"):
        arm.data.display_type = "STICK"  # thin bones instead of big octahedra
    frame_end = max(frame_end, choose_action(added, anims[i] if i < len(anims) else anim))
    if demo_pose and not anim:
        pose_arms_down([o for o in added if o.type == "ARMATURE"])
    # move/scale the top-level object (the rig's root for .glb, the mesh for .obj)
    obj = next((o for o in added if o.parent is None and o.type in ("EMPTY", "ARMATURE")), meshes[0])
    obj.name = anims[i].upper() if len(anims) > 1 and i < len(anims) else os.path.splitext(os.path.basename(path))[0]
    if root_motion and obj.animation_data and obj.animation_data.action:
        # root motion animates the rig's own location: place a parent instead
        holder = bpy.data.objects.new(obj.name + "_place", None)
        bpy.context.scene.collection.objects.link(holder)
        obj.parent = holder
        obj = holder
    bpy.context.view_layer.update()
    corners = [m.matrix_world @ Vector(c) for m in meshes for c in m.bound_box]
    lo = Vector(map(min, zip(*corners)))
    hi = Vector(map(max, zip(*corners)))
    placed.append((i, obj, lo, hi, path.endswith(".glb")))

# Props and buildings are each fitted to SIZE so all are visible; rigged
# characters share one scale so their real heights compare (Rhino is taller
# than Spider-Man)
rig_sizes = [(hi - lo).length for _, _, lo, hi, rigged in placed if rigged]
for i, obj, lo, hi, rigged in placed:
    size = max(rig_sizes) if rigged else max((hi - lo).length, 1e-6)
    scale = 1.0 if real_size else SIZE / size
    centre = (lo + hi) / 2
    # centre on its grid cell, resting on the ground
    cell = Vector(((i % cols) * (SIZE + GAP), -(i // cols) * (SIZE + GAP), 0))
    obj.scale = (scale, scale, scale)
    obj.location = cell - Vector((centre.x, centre.y, lo.z)) * scale


def setup_view():
    for window in bpy.context.window_manager.windows:
        for area in window.screen.areas:
            if area.type == "VIEW_3D":
                space = area.spaces.active
                space.shading.type = "MATERIAL"
                # a far clip much beyond the scene wrecks depth precision (flicker)
                space.clip_start = 0.1
                space.clip_end = 100000 if real_size else 2000
                region = next(r for r in area.regions if r.type == "WINDOW")
                with bpy.context.temp_override(window=window, area=area, region=region):
                    bpy.ops.view3d.view_all()
                    if anim:
                        bpy.ops.screen.animation_play()
    return None


if anim:
    bpy.context.scene.frame_start, bpy.context.scene.frame_end = 1, frame_end
    bpy.context.scene.frame_set(1)


bpy.app.timers.register(setup_view, first_interval=0.5)
