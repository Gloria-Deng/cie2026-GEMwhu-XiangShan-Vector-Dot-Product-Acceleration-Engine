import csv
import re
import sys
from collections import Counter
from decimal import Decimal
from functools import cache
from pathlib import Path

CELL = re.compile(r"^\s*cell\s*\(\s*([^\s)]+)\s*\)\s*\{", re.M)
AREA = re.compile(r"^\s*area\s*:\s*([0-9.eE+-]+)\s*;", re.M)
MODULE = re.compile(rb"^module\s+([^\s(]+)")
INSTANCE = re.compile(rb"^  (\S+) +\S+ +\($")


def cell_areas(libraries):
    areas = {}
    for path in libraries:
        text = path.read_text()
        cells = list(CELL.finditer(text))
        for index, cell in enumerate(cells):
            end = cells[index + 1].start() if index + 1 < len(cells) else len(text)
            area = AREA.search(text, cell.end(), end)
            areas[cell[1].encode()] = Decimal(area[1])
    return areas


def macro_areas(folder, names):
    areas = {}
    for name in names:
        lef = (folder / (name + ".lef")).read_text()
        size = re.search(r"^\s*SIZE\s+([0-9.]+)\s+BY\s+([0-9.]+)\s*;", lef, re.M)
        areas[name.encode()] = Decimal(size[1]) * Decimal(size[2])
    return areas


def modules(path):
    counts = {}
    current = None
    with path.open("rb") as source:
        for line in source:
            if line.startswith(b"module "):
                current = counts.setdefault(MODULE.match(line)[1], Counter())
            elif line.startswith(b"endmodule"):
                current = None
            elif current is not None and line.startswith(b"  ") and line.endswith((b" (\n", b" (\r\n")):
                instance = INSTANCE.match(line.rstrip())
                if instance:
                    current[instance[1]] += 1
    return counts


def count_area(netlist, standard, macro):
    netlist_counts = modules(netlist)

    @cache
    def visit(name):
        if name in standard:
            return (1, standard[name], 0, Decimal(0))
        if name in macro:
            return (0, Decimal(0), 1, macro[name])
        total = [0, Decimal(0), 0, Decimal(0)]
        for child, count in netlist_counts[name].items():
            for i, value in enumerate(visit(child)):
                total[i] += count * value
        return tuple(total)

    cells, standard_area, macros, macro_area = visit(b"XSCore")
    precision = Decimal("0.0001")
    return cells, standard_area.quantize(precision), macros, macro_area.quantize(precision)


def main():
    reference, candidate, library = map(Path, sys.argv[1:])
    standard = cell_areas([library / "NangateOpenCellLibrary_typical.lib"])
    results = []
    for name, design in (("ordinary", reference), ("outer4", candidate)):
        macros = (design / "macro-types.txt").read_text().splitlines()
        macro = macro_areas(library.parent / "lef", macros)
        results.append((name, *count_area(design / "mapped.v", standard, macro)))
    fields = ("standard_cells", "standard_area_um2", "macros", "macro_area_um2")
    with (reference / "inventory.csv").open(newline="") as source:
        existing = next(csv.DictReader(source))
    observed = tuple(Decimal(existing[field]) for field in fields)
    measured = tuple(Decimal(actual) for actual in results[0][1:])
    if observed != measured:
        raise SystemExit(f"Reference OpenROAD figures {observed} differ from the mapped counts {measured}")
    writer = csv.writer(sys.stdout, lineterminator="\n")
    writer.writerow(("variant", *fields))
    writer.writerows(results)


if __name__ == "__main__":
    main()
