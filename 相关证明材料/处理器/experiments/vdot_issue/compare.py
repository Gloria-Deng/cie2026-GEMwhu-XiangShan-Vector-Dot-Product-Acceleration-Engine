#!/usr/bin/env python3
"""Summarize completed matched-length and full-projection measurements."""

import argparse
from collections import defaultdict
import csv
from pathlib import Path
from statistics import median
import sys


def rows(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return list(csv.DictReader(stream))


def cycles_per_dot(path):
    counts = defaultdict(dict)
    for row in rows(path):
        if row["instructions"]:
            counts[row["case"], row["seed"]][int(row["instructions"])] = int(row["cycles"])
    cases = defaultdict(list)
    for (case, seed), values in counts.items():
        if {64, 256} != values.keys():
            raise ValueError(f"{path}: missing one program length for {case}, seed {seed}")
        cases[case].append((values[256] - values[64]) / 192)
    return cases


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path, help="directory containing <variant>/measurements.csv")
    args = parser.parse_args()
    writer = csv.writer(sys.stdout, lineterminator="\n")
    writer.writerow(["variant", "case", "samples", "median", "min", "max"])
    for path in sorted(args.results.glob("*/measurements.csv")):
        for case, values in sorted(cycles_per_dot(path).items()):
            writer.writerow([path.parent.name, case, len(values),
                             *(f"{x:.6f}" for x in (median(values), min(values), max(values)))])
    for folder in sorted(args.results.glob("qkv-*")):
        values = [int(r["cycles"]) for path in folder.glob("seed-*/*_seed*.csv") for r in rows(path)
                  if int(r["matched_fp32"]) == 864]
        if values:
            writer.writerow([folder.name.removeprefix("qkv-"), "full_q4_qkv", len(values),
                             median(values), min(values), max(values)])


if __name__ == "__main__":
    main()
