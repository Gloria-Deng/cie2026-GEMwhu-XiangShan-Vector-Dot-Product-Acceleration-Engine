#!/usr/bin/env python3
"""Summarize the matched routed XSCore implementations and projection energy."""

import argparse
import csv
import math
from pathlib import Path
import re
import sys


def one(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return next(csv.DictReader(stream))


def common_period(routes):
    estimates = [float(one(route / "postroute-clock.csv")["period_min_ns"]) for route in routes]
    return math.ceil(max(10, *estimates) * 1000) / 1000


def first_match(path, pattern):
    result = re.search(pattern, path.read_text(encoding="utf-8", errors="replace"), re.M)
    if not result:
        raise ValueError(f"missing result in {path}: {pattern}")
    return result


def timing(summary, setup, hold, final_output=None):
    report = summary if summary.is_file() else final_output
    if report is not None and report.is_file():
        rows = re.findall(r"^(worst slack|tns) (max|min) ([-+\d.eE]+)\s*$",
                          report.read_text(encoding="utf-8", errors="replace"), re.M)
        values = {(metric, sense): float(value) for metric, sense, value in rows}
        if ("worst slack", "max") in values and ("worst slack", "min") in values:
            return tuple(values.get((metric, sense), "")
                         for metric in ("worst slack", "tns") for sense in ("max", "min"))
    pattern = r"^\s*(-?[\d.]+)\s+slack\s+\((?:MET|VIOLATED)\)"
    return float(first_match(setup, pattern)[1]), float(first_match(hold, pattern)[1]), "", ""


def violations(route):
    outputs = (route / "detailed.txt", route / "detailed-from-global-route.txt",
               route / "detailed-after-reset.txt")
    latest = max((path for path in outputs if path.is_file()),
                 key=lambda path: path.stat().st_mtime, default=None)
    if latest is not None:
        matches = re.findall(r"Number of violations\s*=\s*(\d+)",
                             latest.read_text(encoding="utf-8", errors="replace"))
        if matches:
            return int(matches[-1])
    report = (route / "detailed-drc.rpt").read_text(encoding="utf-8")
    if not report.strip():
        return 0
    errors = re.findall(r"^\s*violation type:", report, re.M | re.I)
    if not errors:
        raise ValueError(f"unknown detailed routing report format in {route}")
    return len(errors)


def summarize(variant, route, power, activity, expected_period):
    area = one(route / "postroute-area.csv")
    clock = one(route / "postroute-clock.csv")
    period = float((power / "comparison-period-ns.txt").read_text(encoding="ascii"))
    if period != expected_period:
        raise ValueError(f"{variant}: expected common comparison period {expected_period}, got {period}")
    setup, hold, setup_tns, hold_tns = timing(
        route / "postroute-timing.rpt", route / "postroute-setup.rpt", route / "postroute-hold.rpt",
        route / "final.txt")
    comparison_setup, comparison_hold, comparison_setup_tns, comparison_hold_tns = timing(
        power / "timing-at-comparison-period.rpt", power / "setup-at-comparison-period.rpt",
        power / "hold-at-comparison-period.rpt")
    copies = one(activity / "window.csv")
    cycles = int(first_match(activity / "execution.txt", r"^Q4_CYCLES=(\d+)\s*$")[1])
    stop = first_match(activity / "execution.txt", r"HIT GOOD TRAP at pc = (0x[\da-f]+)")[1]
    annotation = one(power / "activity-coverage.csv")
    numbers = first_match(power / "power.txt", r"^Total\s+([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+"
                          r"([0-9.eE+-]+)\s+([0-9.eE+-]+)\s+100")
    internal, switching, leakage, watts = map(float, numbers.groups())
    drc = violations(route)
    duration = cycles * period / 1000
    energy = watts * 1000 * duration
    return dict(variant=variant, workload="Stories15M_Q4_0_QKV_BOS_864x288", terminal_pc=stop,
                standard_cells=area["standard_cells"], standard_area_um2=area["standard_area_um2"],
                sram_macros=area["macros"], sram_area_um2=area["macro_area_um2"],
                die_width_um=area["die_width_um"], die_height_um=area["die_height_um"],
                setup_at_10ns_ns=setup, hold_at_10ns_ns=hold,
                setup_tns_at_10ns_ns=setup_tns, hold_tns_at_10ns_ns=hold_tns,
                detailed_route_violations=drc,
                min_period_estimate_ns=clock["period_min_ns"], fmax_estimate_mhz=clock["fmax_mhz"],
                comparison_period_ns=period, comparison_frequency_mhz=round(1000 / period, 6),
                setup_at_comparison_period_ns=comparison_setup, hold_at_comparison_period_ns=comparison_hold,
                setup_tns_at_comparison_period_ns=comparison_setup_tns,
                hold_tns_at_comparison_period_ns=comparison_hold_tns,
                work_cycles=cycles, time_us=round(duration, 6),
                activity_cycles=int(copies["end_commit_cycle"]) - int(copies["start_commit_cycle"]),
                signal_nets=annotation["signal_nets"], direct_driver_pins=annotation["direct_driver_pins"],
                connected_pins=annotation["connected_pins"], internal_mw=internal * 1000,
                switching_mw=switching * 1000, leakage_mw=leakage * 1000, total_mw=watts * 1000,
                energy_nj=round(energy, 6), edp_nj_us=round(energy * duration, 6))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    period = commands.add_parser("period")
    period.add_argument("routes", nargs=2, type=Path)
    table = commands.add_parser("table")
    table.add_argument("reference", nargs=3, type=Path, help="reference route, power and activity directories")
    table.add_argument("late", nargs=3, type=Path, help="late route, power and activity directories")
    args = parser.parse_args()
    if args.command == "period":
        print(f"{common_period(args.routes):.3f}")
    else:
        period_ns = common_period((args.reference[0], args.late[0]))
        rows = [summarize("wakeup_dual_simple_decode", *args.reference, period_ns),
                summarize("late_wakeup_dual_simple_decode", *args.late, period_ns)]
        writer = csv.DictWriter(sys.stdout, tuple(rows[0]), lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)
