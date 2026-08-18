"""Slice the reference UI sheet into per-screen crops so the text is readable.

The sheet is a single row of phone-shaped mockups on a near-black background.
Columns are found by looking for vertical gutters (columns that are uniformly
darker than the panels), which avoids hard-coding widths for a sheet whose
panel count may change.
"""

import sys
from pathlib import Path

from PIL import Image

SRC = Path(sys.argv[1])
OUT = Path(sys.argv[2])
SCALE = int(sys.argv[3]) if len(sys.argv) > 3 else 4

OUT.mkdir(parents=True, exist_ok=True)

img = Image.open(SRC).convert("RGB")
w, h = img.size
print(f"source {w}x{h}")

gray = img.convert("L")
px = gray.load()

# Mean brightness per column; panels are lighter than the gutters.
col_mean = []
for x in range(w):
    total = 0
    for y in range(0, h, 3):
        total += px[x, y]
    col_mean.append(total / len(range(0, h, 3)))

overall = sum(col_mean) / len(col_mean)
threshold = overall * 0.6
print(f"overall {overall:.1f} threshold {threshold:.1f}")

spans = []
start = None
for x, m in enumerate(col_mean):
    if m > threshold and start is None:
        start = x
    elif m <= threshold and start is not None:
        if x - start > 20:
            spans.append((start, x))
        start = None
if start is not None and w - start > 20:
    spans.append((start, w))

print(f"{len(spans)} panels: {spans}")

for i, (x0, x1) in enumerate(spans):
    pad = 2
    crop = img.crop((max(0, x0 - pad), 0, min(w, x1 + pad), h))
    crop = crop.resize((crop.width * SCALE, crop.height * SCALE), Image.LANCZOS)
    path = OUT / f"panel_{i:02d}.png"
    crop.save(path)
    print(f"wrote {path} {crop.width}x{crop.height}")
