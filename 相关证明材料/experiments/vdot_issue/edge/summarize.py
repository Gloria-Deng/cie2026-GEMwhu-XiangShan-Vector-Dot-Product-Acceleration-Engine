#!/usr/bin/env python3
"""Recalculate comparable module energy and the cycle-based XSCore comparisons."""

import argparse
import csv
from pathlib import Path
import re


def read_csv(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return list(csv.DictReader(stream))


def write_csv(path, rows):
    with path.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, tuple(rows[0]), lineterminator="\n")
        writer.writeheader()
        for row in rows:
            writer.writerow({key: f"{value:.8f}".rstrip("0").rstrip(".")
                             if isinstance(value, float) else value for key, value in row.items()})


def match(pattern, text, path):
    found = re.search(pattern, text, re.M)
    if not found:
        raise ValueError(f"missing {pattern!r} in {path}")
    return found


def power_row(path, scope, workload, variant, period_ns, area, replay=None):
    sta = path.read_text(encoding="utf-8")
    activity = replay.read_text(encoding="utf-8") if replay else sta
    count = match(r"^(?:ACTIVITY_PASS transactions|VIMAC_PASS dots)=(\d+)", activity, path)
    cycles = int(match(r"\bcycles=(\d+)", activity, path)[1])
    annotated = int(match(r"^Annotated (\d+) pin activities", sta, path)[1])
    missing = int(match(r"^unannotated\s+(\d+)", sta, path)[1])
    power = match(r"^Total\s+(?:[0-9.eE+-]+\s+){3}([0-9.eE+-]+)\s+100", sta, path)
    duration = cycles * period_ns / 1000
    milliwatts = float(power[1]) * 1000
    energy = milliwatts * duration
    return dict(scope=scope, workload=workload, variant=variant, dot_operations=int(count[1]),
                cycles=cycles, frequency_mhz=1000 / period_ns, duration_us=duration,
                annotated_pins=annotated, total_activity_pins=annotated + missing,
                standard_area_um2=area, average_mw=milliwatts, energy_nj=energy,
                edp_nj_us=energy * duration)


def add_frontiers(rows):
    groups = {}
    for row in rows:
        key = row["scope"], row["workload"], row["frequency_mhz"]
        groups.setdefault(key, []).append(row)
    objectives = "standard_area_um2", "duration_us", "energy_nj"
    for group in groups.values():
        for row in group:
            values = tuple(row[key] for key in objectives)
            competitors = (tuple(other[key] for key in objectives) for other in group)
            row["pareto"] = int(not any(
                all(x <= y for x, y in zip(other, values)) and other != values
                for other in competitors))


def modules(materials, sweep, multipliers):
    task05 = materials / "verification/task05/results"
    issue = materials / "experiments/vdot_issue/results"
    area = {row["module"]: float(row["area_um2"])
            for row in read_csv(issue / "synthesis/summary.csv")}
    area["isolated"] = float(read_csv(task05 / "isolated-synthesis.csv")[0]["area_um2"])
    vimac_text = (task05 / "vimac-area.txt").read_text(encoding="utf-8")
    areas = re.findall(r"Chip area .*: ([\d.]+)", vimac_text)
    rows = []
    for workload in ("q4-dense", "q4-bubbles", "iq4-dense", "iq4-idle6"):
        for variant in ("original", "isolated"):
            path = task05 / "power" / f"{variant}-{workload}.txt"
            rows.append(power_row(path, "dot_unit", workload, variant, 10, area[variant]))
    for mac in (0, 128):
        for index, variant in enumerate(("separate", "vimac_shared")):
            path = task05 / "power" / f"vimac-{index}-{mac}-100ns.txt"
            rows.append(power_row(path, "dot_and_vimac", f"576_dot_{mac}_vmul", variant,
                                  100, float(areas[index])))
    if sweep:
        for variant in ("original", "isolated"):
            for item in sorted((sweep / variant).iterdir()):
                rows.append(power_row(item / "power.txt", "dot_unit", f"iq4_{item.name}",
                                      variant, 10, area[variant], item / "replay.txt"))
    if multipliers:
        for variant in ("original", "dadda"):
            for workload in ("q4-96", "iq4-96"):
                item = multipliers / variant / workload
                reference = "baugh_wooley" if variant == "dadda" else variant
                rows.append(power_row(item / "power.txt", "dot_unit", item.name, variant,
                                      10, area[reference], item / "replay.txt"))
    add_frontiers(rows)
    return rows


def core_cycles(materials, mixed, late_qkv):
    issue = materials / "experiments/vdot_issue/results"
    core = []

    def append(workload, variant, quantity, cycles, source):
        core.append(dict(workload=workload, variant=variant, identical_output_work=quantity,
                         cycles=cycles, reference_clock_mhz=100, time_at_reference_clock_us=cycles / 100,
                         cycle_source=source.relative_to(materials).as_posix()))

    for variant in ("wakeup_dual_simple_decode", "late_wakeup_dual_simple_decode"):
        name = "late_before_replay_fix" if variant.startswith("late_") else variant
        path = issue / f"qkv-{variant}/seed-1/four_native_early_once_seed1.csv"
        row = read_csv(path)[0]
        append("Q4_0_QKV_one_token", name, f"{row['matched_fp32']} FP32", int(row["cycles"]), path)
        path = issue / variant / "measurements.csv"
        for row in read_csv(path):
            if row["seed"] == "1" and row["instructions"] == "256" and row["case"] in (
                    "fixed8", "independent16", "q4_chain"):
                append(row["case"], name, "256 dots", int(row["cycles"]), path)
    path = materials / "applications/q8_gemv/qkv_batch/measured_128868695/cycles.csv"
    for row in read_csv(path):
        for method in ("rvv_outer", "dot16"):
            tokens = int(row["tokens"])
            append(f"Q8_0_QKV_{tokens}_tokens", method, f"{864 * tokens} FP32",
                   int(row[f"{method}_cycles"]), path)
    late_variant = "late_wakeup_dual_simple_decode"
    if late_qkv:
        row = read_csv(late_qkv)[0]
        append("Q4_0_QKV_one_token", late_variant, f"{row['matched_fp32']} FP32",
               int(row["cycles"]), late_qkv)
    if mixed:
        variants = {"reference": "wakeup_dual_simple_decode", "late": late_variant}
        for name, variant in variants.items():
            path = mixed / name / "cycles.csv"
            for row in read_csv(path):
                # The auxiliary outputs live below materials in the published result bundle.
                append(row["workload"], variant, f"{row['dots']} dots + {row['vector_multiplies']} vmul",
                       int(row["cycles"]), path)
    return core


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("materials", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--sweep", type=Path)
    parser.add_argument("--multipliers", type=Path)
    parser.add_argument("--mixed", type=Path)
    parser.add_argument("--late-qkv", type=Path)
    args = parser.parse_args()
    args.output.mkdir(parents=True, exist_ok=True)
    write_csv(args.output / "module-power.csv", modules(args.materials, args.sweep, args.multipliers))
    write_csv(args.output / "core-cycles.csv", core_cycles(args.materials, args.mixed, args.late_qkv))


if __name__ == "__main__":
    main()
