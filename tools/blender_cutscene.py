"""Play a converted cutscene (tools/scene.py) in Blender through its camera.

Run:  blender --python tools/blender_cutscene.py -- extracted/cutscenes/PK_STORY_13/AC72_CATTHIEF_01.glb
      (add --free to look around with the normal viewport camera instead)

Scenes are in city coordinates (there is no city around them yet), at the
game's 30 frames per second. Space pauses; the camera's field of view
changes per frame in the game, which this keeps as the first frame's.
"""
import os
import sys

import bpy

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from blender_common import fix_textures, use_vertex_colours  # noqa: E402

args = sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else []
paths = [a for a in args if not a.startswith("--")]
free = "--free" in args

bpy.ops.object.select_all(action="SELECT")
bpy.ops.object.delete()
scene = bpy.context.scene
scene.render.fps = 30
scene.render.resolution_x, scene.render.resolution_y = 640, 480  # the PS2's 4:3
bpy.ops.import_scene.gltf(filepath=paths[0], bone_heuristic="TEMPERANCE")

end = 1
for o in scene.objects:
    if o.type == "ARMATURE":
        o.data.display_type = "STICK"
        o.hide_set(True)  # show the characters, not their bones
    if o.animation_data and o.animation_data.action:
        end = max(end, int(o.animation_data.action.frame_range[1]))
    if o.type == "MESH" and o.name.startswith("Icosphere"):
        o.hide_set(True)  # the importer's placeholder for bone shapes
    elif o.type == "MESH":
        use_vertex_colours(o)
        fix_textures(o)  # PS2 alpha is a shine mask, not transparency
cams = [o for o in scene.objects if o.type == "CAMERA"]
if cams:
    scene.camera = cams[0]
    cams[0].data.sensor_fit = "VERTICAL"
    cams[0].data.clip_start = 0.1
scene.frame_start, scene.frame_end = 1, end
scene.frame_set(1)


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
