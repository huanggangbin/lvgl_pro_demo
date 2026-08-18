"""Report whether a TTF's digits share one advance width.

The production readouts count upward while the machine runs. A font with
proportional figures makes the number change width on every tick, which reads
as the digits sliding sideways. Run this before adopting a font for live
numbers.

    python tools/check_digit_widths.py fonts/SourceCodePro-Semibold.ttf 26
"""

import struct
import sys


def _tables(data):
    count = struct.unpack(">H", data[4:6])[0]
    out = {}
    for i in range(count):
        rec = 12 + 16 * i
        tag = data[rec:rec + 4].decode("latin1")
        offset, length = struct.unpack(">II", data[rec + 8:rec + 16])
        out[tag] = (offset, length)
    return out


def _cmap_lookup(data, tabs):
    """Return a codepoint -> glyph id function for a format 4 subtable."""
    base = tabs["cmap"][0]
    n = struct.unpack(">H", data[base + 2:base + 4])[0]
    sub = None
    for i in range(n):
        pid, eid, off = struct.unpack(">HHI", data[base + 4 + 8 * i:base + 12 + 8 * i])
        if (pid, eid) in ((3, 1), (0, 3), (3, 10)):
            sub = base + off
    if sub is None:
        raise SystemExit("no unicode cmap subtable")

    seg2 = struct.unpack(">H", data[sub + 6:sub + 8])[0]
    seg = seg2 // 2
    ends = [struct.unpack(">H", data[sub + 14 + 2 * i:sub + 16 + 2 * i])[0] for i in range(seg)]
    so = sub + 16 + seg2
    starts = [struct.unpack(">H", data[so + 2 * i:so + 2 + 2 * i])[0] for i in range(seg)]
    do = so + seg2
    deltas = [struct.unpack(">h", data[do + 2 * i:do + 2 + 2 * i])[0] for i in range(seg)]
    ro = do + seg2
    ranges = [struct.unpack(">H", data[ro + 2 * i:ro + 2 + 2 * i])[0] for i in range(seg)]

    def lookup(cp):
        for i in range(seg):
            if starts[i] <= cp <= ends[i]:
                if ranges[i] == 0:
                    return (cp + deltas[i]) & 0xFFFF
                addr = ro + 2 * i + ranges[i] + 2 * (cp - starts[i])
                gid = struct.unpack(">H", data[addr:addr + 2])[0]
                return 0 if gid == 0 else (gid + deltas[i]) & 0xFFFF
        return 0

    return lookup


def main():
    path = sys.argv[1]
    px = int(sys.argv[2]) if len(sys.argv) > 2 else 26
    data = open(path, "rb").read()
    tabs = _tables(data)
    lookup = _cmap_lookup(data, tabs)

    upm = struct.unpack(">H", data[tabs["head"][0] + 18:tabs["head"][0] + 20])[0]
    long_metrics = struct.unpack(">H", data[tabs["hhea"][0] + 34:tabs["hhea"][0] + 36])[0]
    hmtx = tabs["hmtx"][0]

    def advance(gid):
        i = min(gid, long_metrics - 1)
        return struct.unpack(">H", data[hmtx + 4 * i:hmtx + 2 + 4 * i])[0]

    widths = [advance(lookup(ord(str(d)))) for d in range(10)]
    dot = advance(lookup(ord(".")))
    distinct = sorted(set(widths))

    print("font           :", path.split("/")[-1].split("\\")[-1])
    print("digits 0-9     :", widths)
    print("distinct widths:", len(distinct), "->",
          "MONOSPACED" if len(distinct) == 1 else "PROPORTIONAL (numbers will jitter)")
    print("'.' advance    :", dot)
    print("at %dpx        : digit %.2f px, three digits %.1f px, '.' %.2f px"
          % (px, widths[0] * px / upm, 3 * widths[0] * px / upm, dot * px / upm))


if __name__ == "__main__":
    main()
