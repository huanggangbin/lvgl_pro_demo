#!/usr/bin/env python3
"""Draw a few raw icons with Pillow instead of rasterising Lucide SVGs.

``gen_icons.py`` is the normal path, but it needs ``cairosvg`` and therefore a
system libcairo, which is not available on the Windows build machines. The
shapes here follow the Lucide geometry (24x24 grid, stroke width 2, round caps
and joins) so they sit next to the downloaded set without looking foreign.

    python gen_shapes.py

Output goes to ``raw/`` at 256x256, black on transparent, matching what the
``<convert>`` entries in ``globals.xml`` expect.
"""

import os

from PIL import Image, ImageDraw

HERE = os.path.dirname(os.path.abspath(__file__))
OUT_DIR = os.path.join(HERE, "raw")
SIZE = 256
GRID = 24.0
STROKE = int(round(SIZE / GRID * 2))


def u(v):
    """Lucide grid unit -> pixel."""
    return v * SIZE / GRID


def new_canvas():
    img = Image.new("RGBA", (SIZE, SIZE), (0, 0, 0, 0))
    return img, ImageDraw.Draw(img)


def stroke_line(draw, pts, width=STROKE):
    draw.line([(u(x), u(y)) for x, y in pts], fill=(0, 0, 0, 255), width=width, joint="curve")
    # joint="curve" leaves the two ends square; round them by hand.
    r = width / 2
    for x, y in (pts[0], pts[-1]):
        cx, cy = u(x), u(y)
        draw.ellipse([cx - r, cy - r, cx + r, cy + r], fill=(0, 0, 0, 255))


def dot(draw, x, y, r_units=0.55):
    r = u(r_units)
    draw.ellipse([u(x) - r, u(y) - r, u(x) + r, u(y) + r], fill=(0, 0, 0, 255))


def rounded_rect(draw, x0, y0, x1, y1, radius, width=STROKE):
    draw.rounded_rectangle(
        [u(x0), u(y0), u(x1), u(y1)],
        radius=u(radius),
        outline=(0, 0, 0, 255),
        width=width,
    )


def draw_alert():
    """Lucide 'triangle-alert': rounded triangle, bar, dot."""
    img, draw = new_canvas()
    stroke_line(draw, [(12, 3.2), (21.4, 19.6), (2.6, 19.6), (12, 3.2)])
    stroke_line(draw, [(12, 9.2), (12, 13.6)])
    dot(draw, 12, 16.9)
    return img


def draw_qr():
    """Lucide 'qr-code', simplified: the three finders plus a sparse payload.

    The finders are outline-only, like Lucide's. Filling their centres closes
    the 3-unit hole once the stroke is applied and each one turns into a blob.
    The full Lucide payload also goes to mush at 28px, so only the marks that
    survive the downscale are kept.
    """
    img, draw = new_canvas()
    for x0, y0 in ((3.2, 3.2), (15.8, 3.2), (3.2, 15.8)):
        rounded_rect(draw, x0, y0, x0 + 5, y0 + 5, 1.2)
    stroke_line(draw, [(16.4, 21), (21, 21)])
    stroke_line(draw, [(16.4, 16.4), (16.4, 21)])
    dot(draw, 21, 16.4, 0.75)
    return img


def main():
    os.makedirs(OUT_DIR, exist_ok=True)
    for name, fn in (("alert", draw_alert), ("qr", draw_qr)):
        path = os.path.join(OUT_DIR, f"{name}.png")
        fn().save(path)
        print(f"wrote {path}")
    print()
    print("Add to the <images> block of globals.xml:")
    for name in ("alert", "qr"):
        print(
            f'<convert src="images/icons/raw/{name}.png" '
            f'dest="images/icons/{name}.png" width="#icon_size" color_format="argb8888" />'
        )
        print(f'<data name="icon_{name}" src_path="images/icons/{name}.png" color_format="argb8888" />')


if __name__ == "__main__":
    main()
