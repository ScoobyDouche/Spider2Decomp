#!/usr/bin/env python3
"""Make the VPK's LiveArea images from two pictures of your choice.

    livearea.py ICON_IMAGE BACKGROUND_IMAGE [STARTUP_IMAGE] [OUT_DIR]   (default build/vita/sce_sys)

The Vita wants 8-bit palette PNGs: icon0.png 128x128 (the bubble),
livearea/contents/bg.png 840x500 and startup.png 280x158 (the start button,
from the background picture unless given). The pictures are
cropped to fill each size (a given start-button picture is shown whole). Output goes under build/ (not committed)."""
import sys
from pathlib import Path

from PIL import Image, ImageOps

TEMPLATE = """<?xml version="1.0" encoding="utf-8"?>
<livearea style="a1" format-ver="01.00" content-rev="1">
  <livearea-background>
    <image>bg.png</image>
  </livearea-background>
  <gate>
    <startup-image>startup.png</startup-image>
  </gate>
</livearea>
"""


def save(img, size, path, whole=False):
    if whole:      # all of the picture, black bars where the shapes differ
        out = ImageOps.pad(img.convert("RGB"), size, Image.LANCZOS, color=(0, 0, 0))
    else:          # cropped to fill
        out = ImageOps.fit(img.convert("RGB"), size, Image.LANCZOS)
    out.quantize(256, dither=Image.FLOYDSTEINBERG).save(path, optimize=True)


def main():
    icon, bg = Image.open(sys.argv[1]), Image.open(sys.argv[2])
    start = Image.open(sys.argv[3]) if len(sys.argv) > 3 else bg
    out = Path(sys.argv[4] if len(sys.argv) > 4 else "build/vita/sce_sys")
    (out / "livearea/contents").mkdir(parents=True, exist_ok=True)
    save(icon, (128, 128), out / "icon0.png")
    save(bg, (840, 500), out / "livearea/contents/bg.png")
    save(start, (280, 158), out / "livearea/contents/startup.png", whole=start is not bg)
    (out / "livearea/contents/template.xml").write_text(TEMPLATE)
    print("wrote", out)


if __name__ == "__main__":
    main()
