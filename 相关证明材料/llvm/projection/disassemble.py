"""Render the GEMwhu aliases for one explicitly selected encoding family."""

import re
import sys


mode = sys.argv[1]
encodings = {
    "competition": {0xB2002057: "vdot.vv", 0xBA002057: "vdotacc.vv"},
    "general": {0x1600200B: "vdot.vv", 0x1A00200B: "vdotacc.vv"},
}
aliases = encodings.get(mode.removesuffix("16").removesuffix("8"), {})
for line in sys.stdin:
    match = re.match(r"^(\s*[0-9a-f]+:\s+)([0-9a-f]{8})\s+.*$", line)
    if match:
        word = int(match[2], 16)
        name = aliases.get(word & 0xFE00707F)
        if name:
            dest, source2, source1 = (word >> shift & 31 for shift in (7, 20, 15))
            line = f"{match[1]}{match[2]}\t{name}\tv{dest}, v{source2}, v{source1}\n"
    print(line, end="")
