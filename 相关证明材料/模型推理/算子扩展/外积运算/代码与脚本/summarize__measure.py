#!/usr/bin/env python3
"""Summarize completed Kunminghu V2 projections and plot the measured crossover."""

import argparse
import csv
from pathlib import Path

READY = ("dot16", "rvv_ready", "outer4_ready", "outer4_ggml")
FIRST = {"rvv_ready": "rvv_first", "outer4_ready": "outer4_first"}
LABELS = {
    "dot16": "16-element dot",
    "rvv_ready": "RVV outer, packed",
    "outer4_ready": "4x4, packed",
    "outer4_ggml": "4x4, GGML rows",
}


def value(row, column):
    return int(row[column]) if row and row[column] else None


def break_even(first, repeat, other_first, other_repeat):
    if None in (first, repeat, other_first, other_repeat):
        return ""
    if first < other_first:
        return 1
    saving = other_repeat - repeat
    return (first - other_first) // saving + 2 if saving > 0 else ""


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
        pack_cost = case["pack_cycles"] if e2e is None else e2e["pack_cycles"]
        if method in FIRST and e2e is None:
            pack_cost = ""
        entry = dict(case)
        entry.update(
            pack_cycles=pack_cost,
            first_total_cycles=total if total is not None else "",
            first_project_per_token=f"{project / tokens:.3f}" if tokens and project is not None else "",
            repeat_per_token=f"{repeat / tokens:.3f}" if tokens and repeat is not None else "",
            original_weight_bytes=rows * blocks * 34,
            additional_weight_bytes=extra,
            increase_if_original_discarded=extra - rows * blocks * 34 if extra else 0,
            temporary_weight_bytes=144 if method == "outer4_ggml" else 0,
            break_even_vs_dot=break_even(total, repeat, original_total, original_repeat),
            break_even_vs_rvv=break_even(total, repeat, value(rvv_first, "first_total_cycles"),
                                          value(rvv_ready, "repeat_cycles")),
        )
        records.append(entry)
    if not records:
        raise SystemExit("No completed measurements")
    out.mkdir(parents=True, exist_ok=True)
    with (out / "cycles.csv").open("w", encoding="ascii", newline="") as output:
        writer = csv.DictWriter(output, fieldnames=records[0], lineterminator="\n")
        writer.writeheader()
        writer.writerows(records)
    return records


def plot(records, output):
    import matplotlib
    matplotlib.use("Agg")
    import matplotlib.pyplot as plt

    qkv = [row for row in records if (row["rows"], row["columns"]) == (864, 288)]
    if not any(row["method"] in READY and row["tokens"] for row in qkv):
        return
    figure, axes = plt.subplots(1, 2, figsize=(11, 4.1), layout="constrained", sharey=True)
    for axis, column, title in zip(axes, ("first_project_per_token", "repeat_per_token"),
                                   ("First use of available weights", "Immediately repeated batch")):
        for method in READY:
            points = [(row["tokens"], float(row[column]) / 1000)
                      for row in qkv if row["method"] == method and row[column]]
            if points:
                x, y = zip(*points)
                axis.plot(x, y, marker="o", markersize=4, label=LABELS[method])
        axis.set(xlabel="Tokens per batch", title=title, xticks=(1, 2, 3, 4, 8, 12, 16))
        axis.grid(axis="y", alpha=0.3)
    axes[0].set_ylabel("Thousands of cycles per token")
    handles, labels = axes[0].get_legend_handles_labels()
    axes[0].legend(handles, labels, frameon=False, fontsize=8)
    figure.suptitle("Stories15M layer 0: 864 × 288 QKV on Kunminghu V2")
    figure.savefig(output / "qkv-outer4.png", dpi=180)
    figure.savefig(output / "qkv-outer4.pdf")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path, nargs="+")
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    plot(summarize(args.results, args.out), args.out)
