"""Render an OBJ with its textures to a PNG (for checking conversions).

Run:  blender -b --python tools/blender_render.py -- model.obj out.png [azimuth_deg]
"""
import math
import sys

import bpy
from mathutils import Vector

args = sys.argv[sys.argv.index("--") + 1:]
obj_path, out_png = args[0], args[1]
azimuth = math.radians(float(args[2])) if len(args) > 2 else math.radians(35)

bpy.ops.wm.read_factory_settings(use_empty=True)
bpy.ops.wm.obj_import(filepath=obj_path)
objs = [o for o in bpy.context.scene.objects if o.type == "MESH"]
corners = [o.matrix_world @ Vector(c) for o in objs for c in o.bound_box]
lo = Vector(map(min, zip(*corners)))
hi = Vector(map(max, zip(*corners)))
centre, radius = (lo + hi) / 2, (hi - lo).length / 2

cam_data = bpy.data.cameras.new("cam")
cam = bpy.data.objects.new("cam", cam_data)
bpy.context.scene.collection.objects.link(cam)
direction = Vector((math.cos(azimuth), math.sin(azimuth), 0.45)).normalized()
cam.location = centre + direction * radius * 2.6
cam.rotation_euler = (centre - cam.location).to_track_quat("-Z", "Y").to_euler()
cam_data.clip_end = radius * 10
bpy.context.scene.camera = cam

scene = bpy.context.scene
scene.render.engine = "BLENDER_WORKBENCH"
scene.display.shading.light = "FLAT"
scene.display.shading.color_type = "TEXTURE"
scene.display.shading.show_backface_culling = False
scene.render.resolution_x = scene.render.resolution_y = 512
scene.render.film_transparent = False
scene.world = bpy.data.worlds.new("w")
scene.render.filepath = out_png
bpy.ops.render.render(write_still=True)
