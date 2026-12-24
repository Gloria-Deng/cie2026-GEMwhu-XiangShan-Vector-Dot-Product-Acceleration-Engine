#!/usr/bin/env python3
"""Plot the measured quality and hardware costs of each selected budget."""

import argparse
from pathlib import Path

import matplotlib.pyplot as plt

from select_formats import read_csv


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--budget", type=Path, required=True)
    parser.add_argument("--confirmation", type=Path)
    parser.add_argument("--final-quality", type=Path, help="Final held-out quality of the frozen models")
    parser.add_argument("--timing", type=Path)
    parser.add_argument("--context", type=int, default=1)
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    rows = [r for r in read_csv(args.budget) if r["model"]]
    if not rows:
        raise ValueError("The quality study did not select a model")
    deployment = "confirmation_ppl" in rows[0]
    if args.timing:
        comparisons = {r["model"]: (int(r["predicted_cycles"]), int(r["measured_cycles"]))
                       for r in read_csv(args.timing) if int(r["context"]) == args.context}
    else:
        comparisons = {r["model"]: (int(r["full_step_prediction"]), int(r["measured_cycles"]))
                       for r in rows if r.get("timing_context") == str(args.context)}
    if deployment:
        confirmed = {r["model"]: float(r["confirmation_delta_ppl"]) for r in rows}
    else:
        confirmed = ({r["model"]: float(r["delta_ppl"]) for r in read_csv(args.confirmation)}
                     if args.confirmation else {})
    final = {r["model"]: r for r in read_csv(args.final_quality)} if args.final_quality else {}
    x = list(range(len(rows)))
    count = 4 if confirmed or final else 3
    fig, axes = plt.subplots(count, 1, sharex=True, figsize=(8.4, 2.4 * count), constrained_layout=True)
    quality, size, cycles = axes[0], axes[-2], axes[-1]
    title = "Stories15M | Quality budget, model size and decode cost"
    if deployment:
        title = "Stories15M | Frozen deployment choices" if final else "Stories15M | Deployment choices across both corpora"
    fig.suptitle(title, fontsize=14)
    blue, orange = "#176586", "#a05024"
    heldout_label = "Initial held-out corpus" if deployment else "Held-out"
    quality.plot(x, [float(r["heldout_ppl"]) for r in rows], "o-", color=blue, label=heldout_label)
    second = "confirmation_ppl" if deployment else "selection_ppl"
    label = "Follow-up corpus" if deployment else "Selection"
    quality.plot(x, [float(r[second]) for r in rows], "s--", color=orange, label=label)
    if final:
        quality.plot(x, [float(final[r["model"]]["ppl"]) for r in rows], "^-",
                     color="#654585", label="Final held-out corpus")
    quality.set_ylabel("Perplexity")
    if final:
        quality.legend(loc="lower left", bbox_to_anchor=(0, 1), ncol=3, frameon=False)
    else:
        quality.legend(loc="best", frameon=False)
    if confirmed or final:
        delta = axes[1]
        delta.plot(x, [float(r["epsilon"]) for r in rows], "k_", markersize=17, label="Budget")
        delta.plot(x, [float(r["heldout_delta_ppl"]) for r in rows], "o", color=blue, label=heldout_label)
        if confirmed:
            delta.plot(x, [confirmed.get(r["model"]) for r in rows], "D", color="#923b30",
                       label="Follow-up corpus" if deployment else "1,024 fresh stories")
        if final:
            delta.plot(x, [float(final[r["model"]]["delta_ppl"]) for r in rows], "^",
                       color="#654585", label="Final held-out corpus")
        delta.set_ylabel("ΔPPL vs FP32")
        delta.legend(loc="upper left", frameon=False, ncol=2 if final else 1)
    size.bar(x, [int(r["gguf_bytes"]) / 2**20 for r in rows], color=blue, width=0.55)
    size.set_ylabel("GGUF size (MiB)")
    full_step = rows[0].get("cycle_scope") == "full_step"
    estimate_label = "Full-step estimate" if full_step else "Projection-cycle estimate"
    cycles.plot(x, [int(r["predicted_cycles"]) / 1e6 for r in rows], "o--", color=orange,
                label=estimate_label)
    matches = [(i, comparisons[row["model"]]) for i, row in enumerate(rows)
               if row["model"] in comparisons]
    if matches:
        indices, steps = zip(*matches)
        estimates, measurements = zip(*steps)
        if not full_step:
            cycles.plot(indices, [value / 1e6 for value in estimates], "^",
                        color="#705382", label=f"Full-step estimate, context {args.context}")
        cycles.plot(indices, [value / 1e6 for value in measurements], "s",
                    color=blue, markerfacecolor="none", markersize=10,
                    label=f"Kunminghu V2 RTL simulation, context {args.context}")
    cycles.set_ylabel("Million cycles")
    cycles.legend(loc="best", frameon=False)
    cycles.set_xticks(x)
    cycles.set_xticklabels([f"ε = {r['epsilon']}\n{r['model']}" for r in rows])
    for axis in axes:
        axis.spines[["right", "top"]].set_visible(False)
        axis.grid(axis="y", alpha=0.2)
        axis.set_axisbelow(True)
    fig.savefig(args.out, dpi=160)


if __name__ == "__main__":
    main()
