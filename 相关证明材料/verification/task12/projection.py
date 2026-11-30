#!/usr/bin/env python3
"""Create a 32 × 288 INT8 projection and its independent integer result."""

import argparse
from pathlib import Path
import random
import struct


def generate(out):
    random_source = random.Random(1729)
    columns = 288
    rows = 32
    weights = [[random_source.randrange(-128, 128) for _ in range(columns)] for _ in range(rows)]
    activation = [random_source.randrange(-128, 128) for _ in range(columns)]
    expected = [sum(w * x for w, x in zip(row, activation)) for row in weights]
    out.mkdir(parents=True, exist_ok=True)
    (out / "weights.bin").write_bytes(bytes(w & 255 for row in weights for w in row))
    (out / "activation.bin").write_bytes(bytes(x & 255 for x in activation))
    (out / "expected.bin").write_bytes(struct.pack(f"<{rows}i", *expected))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    generate(parser.parse_args().output)
