#!/usr/bin/env python3
"""Locate the two retired cycle reads in the common Q4_0 projection image."""

import argparse
import csv
from pathlib import Path
import sys

MATERIALS = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(MATERIALS / "applications/q8_gemv/qkv_batch/outer4"))
from activity_window import find_window


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("fst", type=Path)
    parser.add_argument("fstlib", type=Path)
    parser.add_argument("start_pc", type=lambda value: int(value, 0))
    parser.add_argument("end_pc", type=lambda value: int(value, 0))
    args = parser.parse_args()
    bounds = find_window(args.fst, args.fstlib, args.start_pc, args.end_pc)
    writer = csv.writer(sys.stdout, lineterminator="\n")
    writer.writerow(("start_tick", "end_tick", "start_commit_cycle", "end_commit_cycle", "ticks_per_cycle"))
    writer.writerow(bounds)
