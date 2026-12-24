#!/usr/bin/env python3
"""Choose the fastest predicted Stories15M first step under deployment limits."""

import argparse
from itertools import combinations
from pathlib import Path

from select_formats import read_costs, read_csv, write_csv
from timing import projection_cycles

RESULTS = Path(__file__).resolve().parent / "results"
DEFAULT_BUDGETS = (0.025, 0.075, 0.15, 0.30)
OUTPUT_OFFSET = 0x85000000 - 0x80000000
METRICS = (
    "gguf_bytes", "memory_context", "guest_peak_bytes", "ram_span_bytes",
    "heldout_delta_ppl", "confirmation_delta_ppl", "worst_delta_ppl",
    "predicted_bos_cycles", "measured_bos_cycles", "measured_bos_token",
)


def by_model(path):
    return {row["model"]: row for row in read_csv(path)}


def candidates(results, manifests, memory_context):
    heldout = by_model(results / "native-heldout.csv")
    confirmation = by_model(results / "native-confirmation.csv")
    timings = by_model(results / "rtl/prediction-all-deployment-shapes.csv")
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
        first_delta = float(first["ppl"]) - float(heldout["f32"]["ppl"])
        second_delta = float(second["ppl"]) - float(confirmation["f32"]["ppl"])
        cost = projection_cycles(read_csv(manifests / f"{model}.csv"), costs)
        actual = timings.get(model, {})
        memory_path = results / "guest-memory" / f"{model}-guest-memory.csv"
        memory = next((row for row in read_csv(memory_path)
                       if int(row["context_capacity"]) == memory_context), {}) if memory_path.is_file() else {}
        plans[model] = (
            size, memory_context, int(memory["guest_peak_bytes"]) if memory else None,
            OUTPUT_OFFSET + int(memory["result_bytes"]) if memory else None,
            f"{first_delta:.6f}", f"{second_delta:.6f}", f"{max(first_delta, second_delta):.6f}",
            round(fixed + cost) if cost is not None else None,
            actual.get("measured_cycles"), actual.get("top1"),
        )
    return plans


def exclusions(metrics, epsilon, args):
    size, _, peak, ram, _, _, delta, prediction, _, _ = metrics
    reasons = []
    if float(delta) > epsilon:
        reasons.append("quality")
    if args.max_gguf_bytes is not None and size > args.max_gguf_bytes:
        reasons.append("file")
    for limit, value, metric in ((args.max_memory_bytes, peak, "memory"),
                                 (args.max_ram_bytes, ram, "ram_span")):
        if limit is not None and (value is None or value > limit):
            reasons.append(metric if value is not None else f"{metric}_unmeasured")
    if prediction is None:
        reasons.append("timing_unavailable")
    return reasons


def timing_validation(plans):
    measured = {name: values for name, values in plans.items() if values[-2] and values[-3] is not None}
    rows = []
    for left, right in combinations(measured, 2):
        predicted_gap = measured[right][-3] - measured[left][-3]
        measured_gap = int(measured[right][-2]) - int(measured[left][-2])
        rows.append((left, right, predicted_gap, measured_gap,
                     (predicted_gap > 0) == (measured_gap > 0) if predicted_gap and measured_gap
                     else predicted_gap == measured_gap))
    return rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--results", type=Path, default=RESULTS)
    parser.add_argument("--manifests", type=Path, help="Directory with the per-tensor CSV files")
    parser.add_argument("--epsilon", type=float, nargs="+", default=DEFAULT_BUDGETS)
    parser.add_argument("--max-gguf-bytes", type=int)
    parser.add_argument("--max-memory-bytes", type=int, help="Occupied guest bytes measured in NEMU")
    parser.add_argument("--max-ram-bytes", type=int, help="Contiguous RAM required by the linked image")
    parser.add_argument("--memory-context", type=int, default=21)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--compare", type=Path, help="Report every candidate and the reasons it was excluded")
    parser.add_argument("--verify-ranking", type=Path, help="Compare the observed and predicted order for every measured pair")
    args = parser.parse_args()
    plans = candidates(args.results, args.manifests or args.results / "formats", args.memory_context)
    summary = []
    comparison = []
    for epsilon in sorted(set(args.epsilon)):
        rejected = {name: exclusions(values, epsilon, args) for name, values in plans.items()}
        eligible = sorted((name for name in plans if not rejected[name]),
                          key=lambda name: (plans[name][-3], plans[name][0], name))
        if eligible:
            best = eligible[0]
            second = eligible[1] if len(eligible) > 1 else ""
            gap = plans[second][-3] - plans[best][-3] if second else None
            summary.append((epsilon, "selected", best, *plans[best], second, gap))
        else:
            summary.append((epsilon, "no_candidate", "", *([None] * len(METRICS)), "", None))
        comparison.extend((epsilon, name, " ".join(rejected[name]) or "eligible", *metrics)
                          for name, metrics in plans.items())
    write_csv(args.out, ("epsilon", "status", "model", *METRICS, "runner_up", "predicted_gap_cycles"), summary)
    if args.compare:
        write_csv(args.compare, ("epsilon", "model", "status", *METRICS), comparison)
    if args.verify_ranking:
        write_csv(args.verify_ranking, ("model_a", "model_b", "predicted_b_minus_a_cycles",
                                        "measured_b_minus_a_cycles", "same_order"),
                  timing_validation(plans))


if __name__ == "__main__":
    main()
