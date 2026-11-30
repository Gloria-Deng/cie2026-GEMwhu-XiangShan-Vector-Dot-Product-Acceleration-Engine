#!/usr/bin/env python3
"""Summarize completed Kunminghu V2 projections and plot the measured crossover."""

import argparse
import csv
from itertools import combinations
from pathlib import Path

READY = ("dot16", "rvv_ready", "outer4_ready", "outer4_ggml")
FIRST = {"rvv_ready": "rvv_first", "outer4_ready": "outer4_first"}
LABELS = {
    "dot16": "16-element dot",
    "rvv_ready": "RVV outer, packed",
    "outer4_ready": "4x4, packed",
    "outer4_ggml": "4x4, GGML rows",
    "crossover": "Change in fastest method",
    "legacy_crossover": "Change between original dot and RVV",
    "layout_crossover": "Change between 4x4 layouts",
}


def value(row, column):
    return int(row[column]) if row and row[column] else None


def break_even(first, repeat, other_first, other_repeat):
    if None in (first, repeat, other_first, other_repeat):
        return ""
    if repeat > other_repeat:
        return ""
    if first < other_first:
        return 1
    saving = other_repeat - repeat
    return (first - other_first) // saving + 2 if saving > 0 else ""


def reuse_intervals(costs):
    """Find all integer call ranges with the same cheapest implementation."""
    starts = {1}
    for (first_a, repeat_a), (first_b, repeat_b) in combinations(costs.values(), 2):
        if repeat_a != repeat_b:
            crossing = (first_b - first_a) // (repeat_a - repeat_b)
            starts.update(n for n in (crossing + 1, crossing + 2) if n > 1)
    ranges = []
    for start in sorted(starts):
        totals = {method: first + (start - 1) * repeat
                  for method, (first, repeat) in costs.items()}
        minimum = min(totals.values())
        winners = tuple(method for method in costs if totals[method] == minimum)
        if ranges and ranges[-1][2] == winners:
            continue
        if ranges:
            previous, _, previous_winners = ranges[-1]
            ranges[-1] = previous, start - 1, previous_winners
        ranges.append((start, "", winners))
    return ranges


def write_reuse(records, output):
    workloads = {}
    for row in records:
        if row["method"] not in READY:
            continue
        first = value(row, "first_total_cycles")
        for condition, column in (("ready_cold", "first_project_cycles"), ("immediate_repeat", "repeat_cycles")):
            later = value(row, column)
            if first is not None and later is not None:
                key = row["rows"], row["columns"], row["tokens"], condition
                workloads.setdefault(key, {})[row["method"]] = (first, later)
    with output.open("w", encoding="ascii", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(("rows", "columns", "tokens", "later_calls", "calls_from", "calls_through", "fastest"))
        for shape, costs in sorted(workloads.items()):
            if len(costs) == len(READY):
                for start, end, winners in reuse_intervals(costs):
                    writer.writerow((*shape, start, end, "+".join(winners)))


def data(inputs):
    for folder in inputs:
        for path in sorted(folder.glob("*.csv")):
            with path.open(encoding="ascii", newline="") as source:
                row = next(csv.DictReader(source))
            converted = {key: int(row[key]) for key in ("tokens", "rows", "columns")}
            yield {**row, **converted}


def sizes(rows, blocks, method):
    if method.startswith("rvv"):
        return ((rows + 7) // 8) * blocks * 288
    if method.startswith("outer4") and method != "outer4_ggml":
        return ((rows + 3) // 4) * blocks * 144
    return 0


def summarize(inputs, out):
    by_case = {(d["rows"], d["columns"], d["tokens"], d["method"]): d for d in data(inputs)}
    records = []
    for (rows, columns, tokens, method), case in sorted(by_case.items()):
        blocks = (columns + 31) // 32
        extra = sizes(rows, blocks, method)
        project = value(case, "first_project_cycles")
        repeat = value(case, "repeat_cycles")
        e2e = case if method not in FIRST else by_case.get((rows, columns, tokens, FIRST[method]))
        total = value(e2e, "first_total_cycles")
        original = by_case.get((rows, columns, tokens, "dot16"))
        original_total = value(original, "first_total_cycles")
        original_repeat = value(original, "repeat_cycles")
        rvv_first = by_case.get((rows, columns, tokens, "rvv_first"))
        rvv_ready = by_case.get((rows, columns, tokens, "rvv_ready"))
        llvm_rvv = by_case.get((rows, columns, tokens, "llvm_rvv"))
        rvv_costs = (
            (value(rvv_first, "first_total_cycles"), value(rvv_ready, "repeat_cycles")),
            (value(llvm_rvv, "first_total_cycles"), value(llvm_rvv, "repeat_cycles")),
        )
        rvv_crossings = [break_even(total, repeat, *pair) for pair in rvv_costs if None not in pair]
        raw = by_case.get((rows, columns, tokens, "outer4_ggml")) if method == "outer4_ready" else None
        raw_first = value(raw, "first_total_cycles")
        pack_cost = case["pack_cycles"] if e2e is None else e2e["pack_cycles"]
        if method in FIRST and e2e is None:
            pack_cost = ""
        temporary_weight_bytes = 144 * (blocks if tokens > 4 else 1) if method == "outer4_ggml" else 0
        entry = dict(case)
        entry.update(
            pack_cycles=pack_cost,
            first_total_cycles=total if total is not None else "",
            first_total_per_token=f"{total / tokens:.3f}" if tokens and total is not None else "",
            first_project_per_token=f"{project / tokens:.3f}" if tokens and project is not None else "",
            repeat_per_token=f"{repeat / tokens:.3f}" if tokens and repeat is not None else "",
            original_weight_bytes=rows * blocks * 34,
            additional_weight_bytes=extra,
            increase_if_original_discarded=extra - rows * blocks * 34 if extra else 0,
            temporary_weight_bytes=temporary_weight_bytes,
            break_even_vs_dot=break_even(total, repeat, original_total, original_repeat),
            break_even_vs_rvv=max(rvv_crossings) if rvv_crossings and all(rvv_crossings) else "",
            break_even_vs_raw_cold=break_even(total, project, raw_first, raw_first),
            break_even_vs_raw_repeat=break_even(total, repeat, raw_first, value(raw, "repeat_cycles")),
        )
        records.append(entry)
    if not records:
        raise SystemExit("No completed measurements")
    out.mkdir(parents=True, exist_ok=True)
    with (out / "cycles.csv").open("w", encoding="ascii", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=records[0], lineterminator="\n")
        writer.writeheader()
        writer.writerows(records)
    write_reuse(records, out / "reuse.csv")
    return records


def plot(records, output):
    import matplotlib
    matplotlib.use("Agg")
    import matplotlib.pyplot as plt

    qkv = [row for row in records if (row["rows"], row["columns"]) == (864, 288)]
    if not any(row["method"] in READY and row["tokens"] for row in qkv):
        return
    figure, axes = plt.subplots(1, 3, figsize=(14.2, 4.4), sharey=True, layout="constrained")
    conditions = (
        ("first_total_cycles", "First call, including preparation"),
        ("first_project_cycles", "First use of available weights"),
        ("repeat_cycles", "Immediately repeated batch"),
    )
    batches = range(1, 17)
    markers = ("o", "s", "^", "D")
    legend = {}
    for axis, (column, title) in zip(axes, conditions):
        methods = {first: ready for ready, first in FIRST.items()} if column == "first_total_cycles" else {}
        measurements = {(methods.get(row["method"], row["method"]), row["tokens"]): int(row[column])
                        for row in qkv if row[column]}
        for index, method in enumerate(READY):
            cycles = [measurements.get((method, batch)) for batch in batches]
            if any(count is not None for count in cycles):
                points = [count / (1000 * batch) if count is not None else None
                          for batch, count in zip(batches, cycles)]
                line, = axis.plot(batches, points, color=f"C{index}", marker=markers[index], markersize=4)
                legend.setdefault(method, line)
        comparisons = (
            (READY, "crossover", "--"),
            (("dot16", "rvv_ready"), "legacy_crossover", ":"),
            (("outer4_ready", "outer4_ggml"), "layout_crossover", "-."),
        )
        for methods, label, style in comparisons:
            previous = ()
            for batch in batches:
                costs = [measurements.get((method, batch)) for method in methods]
                if None in costs:
                    previous = ()
                    continue
                cheapest = min(costs)
                winners = tuple(method for method, cost in zip(methods, costs) if cost == cheapest)
                if previous and previous != winners:
                    line = axis.axvline(batch - 0.5, color="0.45", linestyle=style, linewidth=1.1, zorder=0)
                    legend.setdefault(label, line)
                previous = winners
        axis.set(xlabel="Tokens per batch", title=title, xticks=(1, 2, 3, 4, 8, 12, 16))
        axis.grid(axis="y", alpha=0.3)
    axes[0].set_ylabel("Thousands of cycles per token")
    if legend:
        axes[0].legend(list(legend.values()), [LABELS[method] for method in legend], frameon=False, fontsize=8)
    figure.suptitle("Stories15M layer 0: 864 × 288 QKV on Kunminghu V2")
    figure.savefig(output / "qkv-outer4.png", dpi=180)
    figure.savefig(output / "qkv-outer4.pdf")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path, nargs="+")
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    plot(summarize(args.results, args.out), args.out)
