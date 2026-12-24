#!/usr/bin/env python3
"""Estimate missing decode shapes from existing Kunminghu V2 projection measurements."""

import argparse
from pathlib import Path

from select_formats import read_csv, write_csv
from timing import SHAPES


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("out", type=Path)
    args = parser.parse_args()
    apps = Path(__file__).resolve().parent.parent
    q8_path = "q8_gemv/transformer_layer/sequence/results/rtl-wuhan/gate_01_dot_paired.csv"
    iq4_path = "iq4_gemv/results/xiangshan/single-pass/cycles.csv"
    q4_path = "q4_gemv/results/four_row/cycles.csv"
    q8 = next(int(r["cycles_or_count"]) for r in read_csv(apps / q8_path) if r["name"] == "cycles")
    iq4 = next(int(r["cycles"]) for r in read_csv(apps / iq4_path) if r["method"] == "hardware_packed")
    q4 = next(int(r["cycles"]) for r in read_csv(apps / q4_path) if int(r["cycles"]) == 69825)
    reference = (("Q8_0", q8, 768, q8_path), ("Q4_0", q4, 864, q4_path),
                 ("IQ4_NL", iq4, 864, iq4_path))
    rows = []
    for fmt, cycles, measured_rows, source in reference:
        for label, (cols, count, _) in SHAPES.items():
            estimate = 0.0 if label == "embed" else cycles * (cols * count) / (288 * measured_rows)
            rows.append((fmt, cols, count, f"{estimate:.3f}", cycles, 288, measured_rows,
                         source, "omitted" if label == "embed" else "scaled_by_blocks"))
    write_csv(args.out, ("format", "cols", "rows", "cycles", "source_cycles", "source_cols",
                         "source_rows", "source", "method"), rows)


if __name__ == "__main__":
    main()
