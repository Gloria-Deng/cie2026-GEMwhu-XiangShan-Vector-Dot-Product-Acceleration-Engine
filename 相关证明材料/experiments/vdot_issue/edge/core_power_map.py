#!/usr/bin/env python3
"""Match switched RTL bits to surviving routed nets before static power analysis."""

import argparse
from collections import defaultdict
import csv
import gzip
from pathlib import Path
import re


RANGE = re.compile(r"\s+\[(-?\d+)(?::(-?\d+))?\]$")
ROUTED_BIT = re.compile(r"^(.*)\[(-?\d+)\]$")


def canonical(name):
    return name.replace("\\", "").replace("/", ".")


def catalog_signals(path):
    with gzip.open(path, "rt", encoding="utf-8") as stream:
        for line in stream:
            handle, width, signal_path = line.rstrip("\n").split("\t", 2)
            width = int(width)
            bounds = RANGE.search(signal_path)
            if bounds:
                origin = int(bounds[1])
                target = int(bounds[2]) if bounds[2] is not None else origin
                if abs(origin - target) + 1 != width:
                    continue
                signal_path = signal_path[:bounds.start()]
            else:
                origin, target = width - 1, 0
            yield canonical(signal_path), int(handle), width, origin, target


def routed_signals(path, traced_names):
    signals = defaultdict(dict)
    with path.open(encoding="utf-8") as stream:
        for line in stream:
            net = line.rstrip("\n")
            key = canonical(net)
            bit = ROUTED_BIT.fullmatch(key)
            base, index = (bit[1], int(bit[2])) if bit else (key, None)
            if base in traced_names:
                signals[base].setdefault(index, []).append(net)
    return signals


def aliases(path, routed):
    matches = {}
    ambiguous = set()
    for name, handle, width, origin, target in catalog_signals(path):
        for index, nets in routed.get(name, {}).items():
            if index is None:
                if width != 1:
                    continue
                index = origin
            if not min(origin, target) <= index <= max(origin, target):
                continue
            bit = handle, abs(origin - index)
            for net in nets:
                existing = matches.setdefault(net, bit)
                if existing != bit:
                    ambiguous.add(net)
    return {net: bit for net, bit in matches.items() if net not in ambiguous}, ambiguous


def map_activity(nets, directory, output):
    catalog = directory / "catalog.tsv.gz"
    # Physical-only wire names can outnumber traceable names by millions.
    routed = routed_signals(nets, {name for name, *_ in catalog_signals(catalog)})
    mapping, ambiguous = aliases(catalog, routed)
    del routed
    destinations = defaultdict(list)
    for name, bit in mapping.items():
        destinations[bit].append(name)
    with (directory / "window.csv").open(encoding="ascii", newline="") as window:
        row = next(csv.DictReader(window))
    ticks = int(row["end_tick"]) - int(row["start_tick"])
    cycles = ticks / int(row["ticks_per_cycle"])
    annotated = 0
    with gzip.open(directory / "counts.tsv.gz", "rt", encoding="ascii") as counts, \
            output.open("w", encoding="utf-8", newline="\n") as stream:
        for line in counts:
            handle, position, high, unknown, transitions = map(int, line.split("\t"))
            names = destinations.get((handle, position))
            if names and not unknown:
                for name in names:
                    stream.write(f"{name}\t{transitions / cycles:.9g}\t{high / ticks:.9g}\n")
                    annotated += 1
    print(f"RTL activity: cycles={cycles:g} name_matches={len(mapping)} "
          f"ambiguous_names={len(ambiguous)} fully_known_matches={annotated}")
    if not annotated:
        raise SystemExit("no activity can be matched to routed nets")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("nets", type=Path)
    parser.add_argument("activity", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    map_activity(args.nets, args.activity, args.output)
