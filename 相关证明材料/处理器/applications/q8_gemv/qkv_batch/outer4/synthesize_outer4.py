#!/usr/bin/env python3
"""Compare the two emitted arithmetic units using the project's shared synthesis flow."""

import argparse
from pathlib import Path
import sys


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("synth", type=Path, help="Directory containing the shared synthesize.py")
    parser.add_argument("rtl", type=Path)
    parser.add_argument("liberty", type=Path)
    parser.add_argument("sv2v", type=Path)
    parser.add_argument("out", type=Path)
    args = parser.parse_args()
    sys.path.insert(0, str(args.synth.resolve()))
    import synthesize as flow

    flow.ROOT = args.rtl.resolve()
    flow.TARGETS = {name: ("VDotAccUnit", [flow.ROOT / f"{name}.sv"])
                    for name in ("original", "outer4")}
    sys.argv = [sys.argv[0], "--out", str(args.out), "--liberty", str(args.liberty),
                "--sv2v", str(args.sv2v), "--clock-ns", "10", "--target", *flow.TARGETS]
    flow.main()


if __name__ == "__main__":
    main()
