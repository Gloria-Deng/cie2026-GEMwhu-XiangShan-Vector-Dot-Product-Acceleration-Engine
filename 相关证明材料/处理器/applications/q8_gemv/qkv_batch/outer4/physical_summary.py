#!/usr/bin/env python3
"""Summarize paired XSCore measurements with the 10 ns physical flow."""

import argparse
import csv
from pathlib import Path
import re


PERIOD_NS = 10
PHASE_CYCLES = {
    "pack": "pack_cycles",
    "total": "first_total_cycles",
    "projection": "first_project_cycles",
    "repeat": "repeat_cycles",
}


def read_row(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return next(csv.DictReader(stream))


def detailed_route_result(physical):
    for source in (physical / "detailed.txt", physical.parent / "detailed.txt"):
        if source.is_file():
            break
    else:
        return "", ""
    violations, connected = "", ""
    with source.open(encoding="utf-8", errors="replace") as stream:
        for line in stream:
            if line.startswith("Detailed routing violations: "):
                violations = int(line.split(":", 1)[1])
            elif line.startswith("All signal nets routed: "):
                connected = line.split(":", 1)[1].strip()
    return violations, connected


def result(variant, paths, phase):
    physical, measured, window = paths
    measurement = read_row(measured)
    start_end = read_row(window)
    inventory = read_row(physical / "inventory.csv")
    area = read_row(physical / "postroute-area.csv")
    clock = read_row(physical / "postroute-clock.csv")
    violations, connected = detailed_route_result(physical)
    power_path = physical / "power.txt"
    power = power_path.read_text(encoding="utf-8")
    activity = re.search(r"^Annotated\s+(\d+)\s+pin activities", power, re.M)
    unannotated = re.search(r"^unannotated\s+(\d+)\s*$", power, re.M)
    totals = next((line.split()[1:5] for line in power.splitlines()
                   if line.startswith("Total ")), None)
    if not activity or not int(activity[1]) or totals is None:
        raise ValueError(f"workload activity or total power missing from {power_path}")
    activity_pins = int(activity[1])
    covered = 100 * activity_pins / (activity_pins + int(unannotated[1])) if unannotated else ""
    internal, switching, leakage, average = map(float, totals)
    cycles = int(measurement[PHASE_CYCLES[phase]])
    window_cycles = int(start_end["end_commit_cycle"]) - int(start_end["start_commit_cycle"])
    tokens = int(measurement["tokens"])
    rows = int(measurement["rows"])
    columns = int(measurement["columns"])
    projects = phase != "pack"
    outputs = rows * tokens
    if min(cycles, window_cycles, rows, columns) <= 0 or (projects and tokens <= 0):
        raise ValueError(f"expected a nonempty workload and activity window for {variant}")
    if window_cycles != cycles:
        raise ValueError(f"activity spans {window_cycles} cycles, while {measured} records {cycles}")
    if projects and int(measurement["matched_fp32"]) < outputs * (2 if phase == "repeat" else 1):
        raise ValueError(f"projection output count is incomplete in {measured}")
    fmax = float(clock["fmax_mhz"])
    energy = average * window_cycles * PERIOD_NS
    return {
        "variant": variant,
        "method": measurement["method"],
        "phase": phase,
        "rows": rows,
        "columns": columns,
        "tokens": tokens,
        "fp32_per_projection": outputs,
        "mapped_standard_um2": float(inventory["standard_area_um2"]),
        "routed_standard_um2": float(area["standard_area_um2"]),
        "macro_area_um2": float(area["macro_area_um2"]),
        "macros": int(area["macros"]),
        "die_width_um": float(area["die_width_um"]),
        "die_height_um": float(area["die_height_um"]),
        "detailed_routing_violations": violations,
        "all_signal_nets_routed": connected,
        "routed_period_ns": float(clock["period_min_ns"]),
        "routed_fmax_mhz": fmax,
        "rdcycle_cycles": cycles,
        "activity_window_cycles": window_cycles,
        "projection_us_at_100mhz": cycles * PERIOD_NS / 1000 if projects else "",
        "projection_us_at_routed_fmax": cycles / fmax if projects else "",
        "activity_pins": activity_pins,
        "activity_pins_pct": covered,
        "internal_mw": internal * 1000,
        "switching_mw": switching * 1000,
        "leakage_mw": leakage * 1000,
        "average_mw": average * 1000,
        "energy_nj": energy,
        "energy_per_token_nj": energy / tokens if projects else "",
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--original", type=Path, nargs=3, required=True,
                        metavar=("PHYSICAL", "MEASUREMENT", "WINDOW"))
    parser.add_argument("--outer4", type=Path, nargs=3, required=True,
                        metavar=("PHYSICAL", "MEASUREMENT", "WINDOW"))
    parser.add_argument("--phase", choices=PHASE_CYCLES, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--global-estimate", action="store_true")
    args = parser.parse_args()
    original = result("original", args.original, args.phase)
    outer4 = result("outer4", args.outer4, args.phase)
    same = ("rows", "columns", "tokens", "macros", "macro_area_um2", "die_width_um", "die_height_um")
    for key in same:
        if original[key] != outer4[key]:
            raise ValueError(f"paired physical runs differ in {key}")
    rows = (original, outer4)
    if args.global_estimate:
        estimated_names = {
            "routed_standard_um2": "global_route_standard_um2",
            "routed_period_ns": "estimated_period_ns",
            "routed_fmax_mhz": "estimated_fmax_mhz",
            "projection_us_at_routed_fmax": "projection_us_at_estimated_fmax",
        }
        detailed_route_only = ("detailed_routing_violations", "all_signal_nets_routed")
        rows = tuple(
            {estimated_names.get(key, key): value for key, value in row.items()
             if key not in detailed_route_only}
            for row in rows
        )
    with args.out.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, rows[0], lineterminator="\n")
        writer.writeheader()
        for row in rows:
            writer.writerow({key: f"{value:.10g}" if isinstance(value, float) else value
                             for key, value in row.items()})


if __name__ == "__main__":
    main()
