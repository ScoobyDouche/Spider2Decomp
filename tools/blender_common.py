"""Material fixes shared by the Blender viewers (blender_import.py,
blender_cutscene.py)."""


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
