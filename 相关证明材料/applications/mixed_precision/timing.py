#!/usr/bin/env python3
"""Derive per-shape timing costs and compare predictions with full decode."""

import argparse
import csv
from pathlib import Path

from select_formats import budget_choices, read_costs, read_csv, write_csv

# Calls per complete six-layer step at batch one, in the UART output order.
SHAPES = {"embed": (288, 1, 1), "square": (288, 288, 24),
          "up": (288, 768, 12), "down": (768, 288, 6), "vocab": (288, 32000, 1)}
UNIFORM = {"q8_0": "Q8_0", "q4_0": "Q4_0", "iq4_nl": "IQ4_NL"}
DEPLOYMENT_COLUMNS = ("epsilon", "model", "gguf_bytes", "heldout_delta_ppl",
                      "confirmation_delta_ppl", "worst_delta_ppl", "predicted_cycles",
                      "cycle_scope", "heldout_ppl", "confirmation_ppl")
TIMING_COLUMNS = ("timing_context", "full_step_prediction", "measured_cycles",
                  "prediction_minus_measured", "prediction_error_pct", "measured_change_vs_q8_0_pct")


def timing(path):
    steps = {}
    with path.open(newline="", encoding="ascii") as file:
        for name, value in csv.reader(file):
            if name == "context":
                step = {}
                steps[int(value)] = step
            else:
                step[name] = int(value)
    return steps


def estimate(args):
    data = {name: timing(args.root / name / "timing.csv") for name in UNIFORM}
    calibrated = {name: steps[args.context] for name, steps in data.items()}
    table = []
    for name, fmt in UNIFORM.items():
        for label, (cols, rows, calls) in SHAPES.items():
            table.append((fmt, cols, rows, calibrated[name][label] / calls, calls, args.context))
    write_csv(args.out, ("format", "cols", "rows", "cycles", "calls", "context"), table)
    q8 = calibrated["q8_0"]
    fixed = q8["cycles"] - sum(q8[key] for key in SHAPES)
    print(fixed)


def projection_cycles(manifest, costs):
    total = 0.0
    for row in manifest:
        if not row["group"]:
            continue
        if costs is None:
            value = float(row["projection_cycles"]) if row["projection_cycles"] else None
        else:
            rows = 1 if row["tensor"] == "token_embd.weight" else int(row["rows"])
            value = costs.get((row["format"], int(row["cols"]), rows))
        if value is None:
            return None
        total += value
    return total


def compare(args):
    rows = []
    q8 = timing(args.root / "q8_0" / "timing.csv")
    costs = read_costs(args.cost) if args.cost else None
    for model in args.models:
        manifest = read_csv(args.manifests / f"{model}.csv")
        project = projection_cycles(manifest, costs)
        if project is None:
            raise ValueError(f"{model} has a tensor without a timing cost")
        measured = timing(args.root / model / "timing.csv")
        if args.fixed_input:
            input_tokens = {context: step["input"] for context, step in measured.items()}
            reference_tokens = {context: step["input"] for context, step in q8.items()}
            if input_tokens != reference_tokens:
                raise ValueError(f"{model}: the timed input history differs from Q8_0")
        for context, step in measured.items():
            reference = q8[context]
            reference_cycles = reference["cycles"]
            fixed = reference_cycles - sum(reference[key] for key in SHAPES)
            estimate = round(project + fixed)
            actual = step["cycles"]
            change = 100 * (actual - reference_cycles) / reference_cycles
            row = (model, context, estimate, actual, estimate - actual,
                   f"{100 * (estimate - actual)/actual:.3f}", step["top1"], fixed,
                   reference_cycles, f"{change:.3f}", step["top1"] == reference["top1"])
            rows.append((*row, step["input"]) if args.fixed_input else row)
    columns = ("model", "context", "predicted_cycles", "measured_cycles",
               "prediction_minus_measured", "prediction_error_pct", "top1", "fixed_cycles",
               "q8_0_cycles", "measured_change_vs_q8_0_pct", "same_top1_as_q8_0")
    if args.fixed_input:
        columns += ("input_token",)
    write_csv(args.out, columns, rows)


def rerank(args):
    costs = read_costs(args.cost)
    scores = {}
    for row in read_csv(args.study / "selection.csv"):
        name = row["model"]
        manifest = read_csv(args.study / f"{name}.csv")
        scores[name] = (int(row["gguf_bytes"]), projection_cycles(manifest, costs), float(row["ppl"]))
    previous = {float(row["epsilon"]): row["model"] for row in read_csv(args.study / "chosen.csv")}
    reference = scores["f32"][2]
    rows = []
    for epsilon, name in budget_choices(previous, scores, reference).items():
        if name:
            size, project, ppl = scores[name]
            prediction = round(project + args.fixed_cycles)
            rows.append((epsilon, previous[epsilon], name, size, ppl, f"{ppl-reference:.4f}", prediction))
        else:
            rows.append((epsilon, previous[epsilon], "", "", "", "", ""))
    write_csv(args.out, ("epsilon", "previous_model", "selected_model", "gguf_bytes",
                         "selection_ppl", "selection_delta_ppl", "predicted_cycles"), rows)


def across_corpora(args):
    heldout = {row["model"]: row for row in read_csv(args.heldout or args.study / "heldout.csv")}
    confirmation = {row["model"]: row for row in read_csv(args.confirmation)}
    costs = read_costs(args.cost) if args.cost else None
    heldout_ref = float(heldout["f32"]["ppl"])
    confirmation_ref = float(confirmation["f32"]["ppl"])
    deltas = {}
    scores = {}
    for name in (heldout.keys() & confirmation.keys()) - {"f32"}:
        original, fresh = heldout[name], confirmation[name]
        if original["gguf_bytes"] != fresh["gguf_bytes"]:
            raise ValueError(f"{name}: GGUF sizes differ between the two evaluations")
        delta = float(original["ppl"]) - heldout_ref, float(fresh["ppl"]) - confirmation_ref
        deltas[name] = delta
        manifest = read_csv(args.study / f"{name}.csv")
        scores[name] = (int(original["gguf_bytes"]), projection_cycles(manifest, costs), max(delta))

    budgets = args.epsilon or [float(row["epsilon"]) for row in read_csv(args.study / "chosen.csv")]
    scope = "projection" if args.fixed_cycles is None else "full_step"
    fixed_cycles = args.fixed_cycles or 0
    measured = {}
    if args.timing:
        measured = {
            row["model"]: (row["context"], row["predicted_cycles"], row["measured_cycles"],
                           row["prediction_minus_measured"], row["prediction_error_pct"],
                           row["measured_change_vs_q8_0_pct"])
            for row in read_csv(args.timing) if int(row["context"]) == args.context
        }
    rows = []
    for epsilon, name in budget_choices(budgets, scores, 0.0).items():
        if name:
            size, projection, worst = scores[name]
            first, second = deltas[name]
            row = (epsilon, name, size, f"{first:.4f}", f"{second:.4f}", f"{worst:.4f}",
                   round(projection + fixed_cycles), scope, heldout[name]["ppl"], confirmation[name]["ppl"])
        else:
            row = (epsilon,) + ("",) * (len(DEPLOYMENT_COLUMNS) - 1)
        if args.timing:
            row += measured.get(name, ("",) * len(TIMING_COLUMNS))
        rows.append(row)
    columns = DEPLOYMENT_COLUMNS + TIMING_COLUMNS if args.timing else DEPLOYMENT_COLUMNS
    write_csv(args.out, columns, rows)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    cost = commands.add_parser("cost")
    report = commands.add_parser("compare")
    rank = commands.add_parser("rerank")
    across = commands.add_parser("across", help="Choose the smallest model meeting the budget in both evaluations")
    for sub in (cost, report):
        sub.add_argument("--root", type=Path, required=True)
        sub.add_argument("--out", type=Path, required=True)
    cost.add_argument("--context", type=int, default=1)
    report.add_argument("--manifests", type=Path, required=True)
    report.add_argument("--models", nargs="+", required=True)
    report.add_argument("--cost", type=Path)
    report.add_argument("--fixed-input", action="store_true",
                        help="Verify the timed input token at every position against Q8_0")
    rank.add_argument("--study", type=Path, required=True)
    rank.add_argument("--cost", type=Path, required=True)
    rank.add_argument("--fixed-cycles", type=float, default=0)
    rank.add_argument("--out", type=Path, required=True)
    across.add_argument("--study", type=Path, required=True)
    across.add_argument("--heldout", type=Path)
    across.add_argument("--confirmation", type=Path, required=True)
    across.add_argument("--epsilon", type=float, nargs="+")
    across.add_argument("--cost", type=Path)
    across.add_argument("--fixed-cycles", type=float)
    across.add_argument("--timing", type=Path, help="Attach full-step timings from compare")
    across.add_argument("--context", type=int, default=1)
    across.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    {"cost": estimate, "compare": compare, "rerank": rerank, "across": across_corpora}[args.action](args)


if __name__ == "__main__":
    main()
