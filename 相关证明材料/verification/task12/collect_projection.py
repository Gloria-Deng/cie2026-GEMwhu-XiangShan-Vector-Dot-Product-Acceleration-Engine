#!/usr/bin/env python3
"""Check completed XiangShan projection runs and record the cycle counts."""

import argparse
import csv
from pathlib import Path
import re


def collect(images, seeds):
    rows = []
    for order in ("grouped-first", "rvv-first"):
        symbols = (images / f"{order}.symbols").read_text(encoding="ascii")
        ok = int(re.search(r"^(\w+)\s+\w\s+OK$", symbols, re.MULTILINE)[1], 16)
        for seed in seeds:
            path = images / f"{order}-{seed}.txt"
            output = path.read_text(encoding="utf-8")
            stop = re.search(r"hit good trap at pc = (0x[0-9a-f]+)", output, re.IGNORECASE)
            if "Difftest enabled" not in output or stop is None or int(stop[1], 16) != ok:
                raise SystemExit(f"Missing successful DiffTest completion in {path}")
            counts = re.findall(r"^(pack|grouped|rvv)=(0x[0-9a-f]+)$", output, re.MULTILINE)
            values = {name: int(value, 16) for name, value in counts}
            if len(counts) != 3 or set(values) != {"pack", "grouped", "rvv"}:
                raise SystemExit(f"Expected three cycle measurements in {path}")
            rows.append((order, seed, values["pack"], values["grouped"], values["rvv"]))
    path = images / "cycles.csv"
    with path.open("w", encoding="ascii", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(("order", "seed", "pack_cycles", "grouped_cycles", "rvv_cycles"))
        writer.writerows(rows)
    print(path.read_text(encoding="ascii"), end="")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("images", type=Path)
    parser.add_argument("seeds", nargs="*", type=int, default=[1, 2, 3])
    args = parser.parse_args()
    collect(args.images, args.seeds)
