#!/usr/bin/env python3
"""Count zero-delay transitions on mapped internal scalar nets in the dot unit."""

import argparse
import csv
from pathlib import Path
import re
import sys


def count(path, mapped):
    scalar_wires = set(re.findall(r"^\s*wire\s+([^\s\[;]+)\s*;", mapped.read_text(), re.M))
    scalar_wires = {wire.lstrip("\\") for wire in scalar_wires
                    if wire not in ("clock", "reset") and not wire.startswith("io_")}
    nets, last = set(), {}
    up = down = 0
    scope = []
    with path.open(encoding="ascii") as stream:
        for line in stream:
            parts = line.split()
            if not parts:
                continue
            if parts[0] == "$scope":
                scope.append(parts[2])
            elif parts[0] == "$upscope":
                scope.pop()
            elif parts[0] == "$var" and scope and scope[-1] == "dut":
                _, _, width, code, name, *_ = parts
                if width == "1" and name in scalar_wires:
                    nets.add(code)
            elif parts[0] == "$enddefinitions":
                break
        for line in stream:
            entry = line.strip()
            if entry and entry[0] in "01xz" and entry[1:] in nets:
                state, code = entry[0], entry[1:]
                previous = last.get(code)
                up += previous == "0" and state == "1"
                down += previous == "1" and state == "0"
                last[code] = state
    if not nets:
        raise ValueError(f"No mapped internal scalar nets in {path}")
    return len(nets), up, down


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--mapped", required=True, type=Path, help="root containing the mapped circuits")
    parser.add_argument("trace", nargs="+", type=Path)
    args = parser.parse_args()
    writer = csv.writer(sys.stdout)
    writer.writerow(("implementation", "internal_scalar_nets", "zero_to_one", "one_to_zero", "total"))
    for trace in args.trace:
        nets, up, down = count(trace, args.mapped / trace.stem / "mapped.v")
        writer.writerow((trace.stem, nets, up, down, up + down))
