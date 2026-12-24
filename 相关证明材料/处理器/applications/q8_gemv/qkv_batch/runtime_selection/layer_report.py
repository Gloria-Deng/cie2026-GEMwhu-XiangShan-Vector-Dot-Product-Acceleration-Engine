#!/usr/bin/env python3
import argparse
import csv
from pathlib import Path


def main():
    parser = argparse.ArgumentParser(description="Collect first-layer policy comparisons")
    parser.add_argument("results", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    cases = {}
    for path in sorted(args.results.glob("phase_*.csv")):
        _, tokens, prepared, calls, selector = path.stem.split("_")
        with path.open(encoding="ascii") as stream:
            values = {row["name"]: int(row["cycles_or_count"]) for row in csv.DictReader(stream)}
        cases.setdefault((int(tokens), int(prepared), int(calls)), {})[selector] = values

    with args.output.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(("M", "N_qkv", "K_qkv", "prepared", "calls", "fixed_cycles", "original_cycles",
                         "adaptive_cycles", "adaptive_first_cycles", "adaptive_first_method",
                         "adaptive_last_method", "fixed_qkv_cycles", "original_qkv_cycles",
                         "adaptive_qkv_cycles", "adaptive_saved_vs_original"))
        for (m, ready, calls), values in sorted(cases.items()):
            fixed, original, adaptive = (values[method] for method in ("fixed", "original", "adaptive"))
            writer.writerow((m, 864, 288, ready, calls, fixed["cycles"], original["cycles"], adaptive["cycles"],
                             adaptive["first_cycles"], adaptive["first_method"], adaptive["last_method"],
                             fixed["qkv"], original["qkv"], adaptive["qkv"],
                             original["cycles"] - adaptive["cycles"]))


if __name__ == "__main__":
    main()
