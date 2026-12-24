#!/usr/bin/env python3
"""Choose the fastest predicted Stories15M first step under deployment limits."""

from __future__ import annotations

import argparse
from itertools import combinations
import math
from pathlib import Path
from typing import NamedTuple

from select_formats import read_costs, read_csv, write_csv
from timing import projection_cycles

RESULTS = Path(__file__).resolve().parent / "results"
DEFAULT_BUDGETS = (0.025, 0.075, 0.15, 0.30)
CAPACITIES = ("gguf_bytes", "guest_peak_bytes", "ram_span_bytes")
CLOCK_COLUMNS = ("clock_mhz", "predicted_bos_ms_at_clock", "measured_bos_ms_at_clock")
CONFIDENCE_COLUMN = "confirmation_delta_ppl_upper95"
OUTPUT_OFFSET = 0x85000000 - 0x80000000


class Candidate(NamedTuple):
    gguf_bytes: int
    memory_context: int
    guest_peak_bytes: int | None
    ram_span_bytes: int | None
    heldout_delta_ppl: float
    confirmation_delta_ppl: float
    worst_delta_ppl: float
    predicted_bos_cycles: int | None
    measured_bos_cycles: int | None
    measured_bos_token: int | None

    def as_row(self, clock_mhz=None):
        row = (*self[:4], *(f"{delta:.6f}" for delta in self[4:7]), *self[7:])
        if clock_mhz is None:
            return row
        cycles_per_ms = clock_mhz * 1000
        times = tuple(f"{cycles / cycles_per_ms:.6f}" if cycles is not None else None
                      for cycles in (self.predicted_bos_cycles, self.measured_bos_cycles))
        return (*row, clock_mhz, *times)


def by_model(path):
    return {row["model"]: row for row in read_csv(path)}


def candidates(results, manifests, memory_context):
    heldout = by_model(results / "native-heldout.csv")
    confirmation = by_model(results / "native-confirmation.csv")
    timings = {row["model"]: row for row in read_csv(results / "rtl/prediction-all-deployment-shapes.csv")
               if int(row["context"]) == 1}
    costs = read_costs(results / "rtl/cost.csv")
    fixed = int(timings["q8_0"]["fixed_cycles"])
    plans = {}
    for model, first in heldout.items():
        if model == "f32" or model not in confirmation:
            continue
        second = confirmation[model]
        size = int(first["gguf_bytes"])
        if size != int(second["gguf_bytes"]):
            raise ValueError(f"{model}: GGUF sizes differ between the two quality evaluations")
        first_delta = round(float(first["ppl"]) - float(heldout["f32"]["ppl"]), 6)
        second_delta = round(float(second["ppl"]) - float(confirmation["f32"]["ppl"]), 6)
        cost = projection_cycles(read_csv(manifests / f"{model}.csv"), costs)
        actual = timings.get(model)
        memory_path = results / "guest-memory" / f"{model}-guest-memory.csv"
        memory = {}
        if memory_path.is_file():
            memory = next((row for row in read_csv(memory_path)
                           if int(row["context_capacity"]) == memory_context), {})
        plans[model] = Candidate(
            size, memory_context, int(memory["guest_peak_bytes"]) if memory else None,
            OUTPUT_OFFSET + int(memory["result_bytes"]) if memory else None,
            first_delta, second_delta, max(first_delta, second_delta),
            round(fixed + cost) if cost is not None else None,
            int(actual["measured_cycles"]) if actual else None, int(actual["top1"]) if actual else None,
        )
    return plans


def measured_candidates(path, memory_context):
    plans = {}
    for row in read_csv(path):
        if int(row["memory_context"]) != memory_context:
            continue
        first, second = float(row["heldout_delta_ppl"]), float(row["confirmation_delta_ppl"])
        plans[row["model"]] = Candidate(
            int(row["gguf_bytes"]), memory_context, int(row["guest_peak_bytes"]), int(row["ram_span_bytes"]),
            first, second, max(first, second), None, int(row["measured_bos_cycles"]), int(row["measured_bos_token"]),
        )
    return plans


def confirmation_bounds(path, block_windows, plans):
    bounds = {}
    for row in read_csv(path):
        model = row["model"]
        if model not in plans or row["comparison"] != "f32" or int(row["block_windows"]) != block_windows:
            continue
        if not math.isclose(float(row["delta_ppl"]), plans[model].confirmation_delta_ppl,
                            rel_tol=0.0, abs_tol=0.0000015):
            raise ValueError(f"{model}: the interval does not match the independent confirmation result")
        bounds[model] = float(row["one_sided95_high"])
    return bounds


def exclusions(plan, epsilon, args, upper_limit, timing_column):
    reasons = []
    if plan.worst_delta_ppl > epsilon:
        reasons.append("quality")
    if args.confirmation_intervals is not None:
        if upper_limit is None:
            reasons.append("confirmation_interval_unavailable")
        elif upper_limit > epsilon:
            reasons.append("confirmation_upper95")
    if args.max_gguf_bytes is not None and plan.gguf_bytes > args.max_gguf_bytes:
        reasons.append("file")
    for limit, value, metric in ((args.max_memory_bytes, plan.guest_peak_bytes, "memory"),
                                 (args.max_ram_bytes, plan.ram_span_bytes, "ram_span")):
        if limit is not None and (value is None or value > limit):
            reasons.append(metric if value is not None else f"{metric}_unmeasured")
    if getattr(plan, timing_column) is None:
        reasons.append("timing_unavailable")
    return reasons


def timing_validation(plans):
    measured = {name: plan for name, plan in plans.items()
                if plan.measured_bos_cycles is not None and plan.predicted_bos_cycles is not None}
    rows = []
    for left, right in combinations(measured, 2):
        a, b = measured[left], measured[right]
        rows.append((left, right, b.predicted_bos_cycles - a.predicted_bos_cycles,
                     b.measured_bos_cycles - a.measured_bos_cycles,
                     (a.predicted_bos_cycles > b.predicted_bos_cycles,
                      a.predicted_bos_cycles < b.predicted_bos_cycles)
                     == (a.measured_bos_cycles > b.measured_bos_cycles, a.measured_bos_cycles < b.measured_bos_cycles)))
    return rows


def capacity_frontier(epsilon, ranked, plans, report_rows):
    for capacity in CAPACITIES:
        changes = []
        previous_minimum = None
        for model in ranked:
            plan = plans[model]
            needed = getattr(plan, capacity)
            if needed is not None and (previous_minimum is None or needed < previous_minimum):
                changes.append((epsilon, capacity, needed, model, *report_rows[model]))
                previous_minimum = needed
        yield from reversed(changes)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--results", type=Path, default=RESULTS)
    parser.add_argument("--manifests", type=Path, help="Directory with the per-tensor CSV files")
    parser.add_argument("--measured-study", type=Path, help="Use the compact-image measurements and rank by observed cycles")
    parser.add_argument("--epsilon", type=float, nargs="+", default=DEFAULT_BUDGETS)
    parser.add_argument("--max-gguf-bytes", type=int)
    parser.add_argument("--max-memory-bytes", type=int, help="Occupied guest bytes measured in NEMU")
    parser.add_argument("--max-ram-bytes", type=int, help="Contiguous RAM required by the linked image")
    parser.add_argument("--memory-context", type=int, default=21)
    parser.add_argument("--clock-mhz", type=float, help="Convert BOS cycles to ms at this clock frequency")
    parser.add_argument("--confirmation-intervals", type=Path,
                        help="Also require the independent confirmation 95%% upper bound to meet the quality budget")
    parser.add_argument("--confidence-block-windows", type=int, default=50,
                        help="Resampling block length to read from the interval table")
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--compare", type=Path, help="Report every candidate and the reasons it was excluded")
    parser.add_argument("--frontier", type=Path, help="Report the capacity thresholds for faster candidates")
    parser.add_argument("--verify-ranking", type=Path, help="Compare the observed and predicted order for every measured pair")
    args = parser.parse_args()
    if args.clock_mhz is not None and (not math.isfinite(args.clock_mhz) or args.clock_mhz <= 0):
        parser.error("--clock-mhz must be a positive finite frequency")
    columns = Candidate._fields + (CLOCK_COLUMNS if args.clock_mhz is not None else ())
    if args.measured_study:
        plans = measured_candidates(args.measured_study, args.memory_context)
        timing_column = "measured_bos_cycles"
        gap_column = "measured_gap_cycles"
    else:
        plans = candidates(args.results, args.manifests or args.results / "formats", args.memory_context)
        timing_column = "predicted_bos_cycles"
        gap_column = "predicted_gap_cycles"
    bounds = {}
    if args.confirmation_intervals is not None:
        bounds = confirmation_bounds(args.confirmation_intervals, args.confidence_block_windows, plans)
        if not bounds:
            parser.error("The interval table has no FP32 comparison for the requested block length")
        columns += (CONFIDENCE_COLUMN,)
    report_rows = {
        name: (*plan.as_row(args.clock_mhz), *((bounds.get(name),) if args.confirmation_intervals else ()))
        for name, plan in plans.items()
    }
    summary = []
    comparison = []
    frontier = []
    for epsilon in sorted(set(args.epsilon)):
        rejected = {name: exclusions(values, epsilon, args, bounds.get(name), timing_column)
                    for name, values in plans.items()}
        eligible = sorted((name for name in plans if not rejected[name]),
                          key=lambda name: (getattr(plans[name], timing_column), plans[name].gguf_bytes, name))
        if eligible:
            best = eligible[0]
            second = eligible[1] if len(eligible) > 1 else ""
            gap = getattr(plans[second], timing_column) - getattr(plans[best], timing_column) if second else None
            summary.append((epsilon, "selected", best, *report_rows[best], second, gap))
        else:
            unavailable = (None,) * len(Candidate._fields)
            clock_time = (args.clock_mhz, None, None) if args.clock_mhz is not None else ()
            interval = (None,) if args.confirmation_intervals else ()
            summary.append((epsilon, "no_candidate", "", *unavailable, *clock_time, *interval, "", None))
        comparison.extend((epsilon, name, " ".join(rejected[name]) or "eligible", *row)
                          for name, row in report_rows.items())
        if args.frontier:
            frontier.extend(capacity_frontier(epsilon, eligible, plans, report_rows))
    write_csv(args.out, ("epsilon", "status", "model", *columns, "runner_up", gap_column), summary)
    if args.compare:
        write_csv(args.compare, ("epsilon", "model", "status", *columns), comparison)
    if args.frontier:
        write_csv(args.frontier, ("epsilon", "capacity", "min_capacity_bytes", "model", *columns), frontier)
    if args.verify_ranking:
        write_csv(args.verify_ranking, ("model_a", "model_b", "predicted_b_minus_a_cycles",
                                        "measured_b_minus_a_cycles", "same_order"),
                  timing_validation(plans))


if __name__ == "__main__":
    main()
