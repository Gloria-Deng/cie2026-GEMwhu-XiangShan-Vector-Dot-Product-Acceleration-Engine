#!/usr/bin/env python3
"""Run one packaged Stories15M bare-metal image in NEMU."""

import argparse
import csv
from pathlib import Path
import struct
import subprocess
from tempfile import TemporaryDirectory


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("model", nargs="?", default="mix_30")
    parser.add_argument("--bundle", type=Path, default=Path(__file__).resolve().parent)
    args = parser.parse_args()
    bundle = args.bundle.resolve()
    with (bundle / "images.csv").open(encoding="utf-8", newline="") as stream:
        demos = {row["model"]: row for row in csv.DictReader(stream) if row["mode"] == "demo"}
    if args.model not in demos:
        parser.error(f"Available demo models: {', '.join(demos)}")
    demo = demos[args.model]
    image = bundle / demo["image"]
    with (image.parent / "execution.csv").open(encoding="utf-8", newline="") as stream:
        execution = next(csv.DictReader(stream))

    expected_ids, text = (image.parent / "generated.txt").read_text(encoding="utf-8").split("\n", 1)
    expected = tuple(map(int, expected_ids.split(",")))
    with TemporaryDirectory(prefix="stories15m-") as scratch:
        dump = Path(scratch) / "nemu.bin"
        subprocess.run([bundle / "runtime/run_image", bundle / "runtime/riscv64-nemu.so", image,
                        execution["ok"], execution["bad"], "0", "3000000000", "0x85000000",
                        demo["dump_bytes"], dump], check=True)
        data = dump.read_bytes()
    count = struct.unpack_from("<I", data)[0]
    tokens = struct.unpack_from(f"<{count}I", data, 5 * 4)
    if tokens != expected:
        raise SystemExit(f"Expected continuation {expected}, got {tokens}")
    print(",".join(map(str, tokens)))
    print(text.rstrip())


if __name__ == "__main__":
    main()
