#!/usr/bin/env python3
"""Summarize paired PPL uncertainty by resampling consecutive windows."""

import argparse
from pathlib import Path
import re
import sys

import numpy as np

from select_formats import read_csv, write_csv


def prefix_losses(report, quality):
    text = report.read_text(encoding="utf-8")
    layout = re.search(r"perplexity over (\d+) chunks, n_ctx=(\d+)", text)
    if not layout:
        raise ValueError(f"{report}: missing the perplexity window count")
    chunks, context = map(int, layout.groups())
    scored = context - context // 2 - 1
    readings = re.findall(r"\[(\d+)\]([0-9]+\.[0-9]{4}),", text)
    if [int(index) for index, _ in readings] != list(range(1, chunks + 1)):
        raise ValueError(f"{report}: cumulative PPL readings do not cover every window")
    ppl = np.asarray([float(value) for _, value in readings])
    if chunks * scored != int(quality["scored_tokens"]) or ppl[-1] != float(quality["ppl"]):
        raise ValueError(f"{report}: readings disagree with the saved PPL or token count")
    # The tool prints four decimal places. Keep both endpoints of each rounded prefix.
    prefixes = np.log(ppl + np.array([[0.0], [-0.00005], [0.00005]]))
    prefixes *= np.arange(1, chunks + 1)
    return np.pad(prefixes, ((0, 0), (1, 0))), context


def circular_blocks(prefixes, length):
    count = prefixes.shape[1] - 1
    starts = np.arange(count)
    wraps, end = np.divmod(starts + length, count)
    end_sums = prefixes[:, end] + prefixes[:, -1, None] * wraps
    return end_sums - prefixes[[0, 2, 1]][:, starts]


def sampled_ppl(prefixes, length, draws, remainder_draws):
    count = prefixes.shape[1] - 1
    sums = circular_blocks(prefixes, length)[:, draws].sum(axis=2)
    remainder = count % length
    if remainder:
        sums += circular_blocks(prefixes, remainder)[:, remainder_draws]
    return np.exp(sums / count)


def native_prefixes(path, token_count, window_count):
    readings = read_csv(path)
    per_window = token_count // window_count
    if (token_count % window_count or len(readings) != window_count
            or any(int(row["window"]) != index or int(row["scored_tokens"]) != per_window
                   for index, row in enumerate(readings, 1))):
        raise ValueError(f"{path}: windows do not match the FP32 evaluation")
    prefix = np.cumsum([float(row["nll"]) / per_window for row in readings])
    return np.tile(np.pad(prefix, (1, 0)), (3, 1))


def pair_main(argv):
    parser = argparse.ArgumentParser(description="Compare paired perplexity windows")
    source = parser.add_mutually_exclusive_group(required=True)
    source.add_argument("--windows", type=Path)
    source.add_argument("--study", type=Path)
    parser.add_argument("--split", choices=("heldout", "confirmation"), default="confirmation")
    parser.add_argument("--reference-report", type=Path)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--models", nargs="+", metavar="MODEL", help="Use only this subset of quantized models")
    parser.add_argument("--pair", nargs=2, action="append", metavar=("MODEL", "COMPARISON"), default=[])
    parser.add_argument("--blocks", nargs="+", type=int, default=[10, 50])
    parser.add_argument("--resamples", type=int, default=20_000)
    parser.add_argument("--seed", type=int, default=20261128)
    args = parser.parse_args(argv)
    if args.study:
        split = args.split
        quality = {row["model"]: row for row in read_csv(args.study / f"{split}.csv")}
        if args.models:
            missing = set(args.models) - quality.keys()
            if missing:
                parser.error(f"Missing perplexity evaluations for {', '.join(sorted(missing))}")
            quality = {name: row for name, row in quality.items() if name == "f32" or name in args.models}
        tokens = int(quality["f32"]["scored_tokens"])
        prefixes = {
            name: prefix_losses(args.study / "work" / f"{name}-{split}.txt", row)[0]
            for name, row in quality.items()
        }
        count = prefixes["f32"].shape[1] - 1
        if any(prefix.shape[1] != count + 1 for prefix in prefixes.values()):
            parser.error("The perplexity evaluations must cover the same windows")
    else:
        if not args.reference_report:
            parser.error("--windows requires --reference-report")
        reports = sorted(args.windows.glob("*-windows.csv"))
        if not reports:
            parser.error(f"No per-window readings in {args.windows}")
        models = {path.name.removesuffix("-windows.csv"): path for path in reports}
        if args.models:
            missing = set(args.models) - models.keys()
            if missing:
                parser.error(f"Missing per-window readings for {', '.join(sorted(missing))}")
            models = {name: path for name, path in models.items() if name in args.models}
        first = read_csv(args.windows / f"{next(iter(models))}.csv")[0]
        count, tokens = int(first["windows"]), int(first["scored_tokens"])
        reference_text = args.reference_report.read_text(encoding="utf-8")
        match = re.search(r"Final estimate: PPL = (\d+\.\d+)", reference_text)
        if not match:
            parser.error("The FP32 report is missing its final PPL")
        reference = {"ppl": match[1], "scored_tokens": tokens}
        prefix, context = prefix_losses(args.reference_report, reference)
        if prefix.shape[1] != count + 1 or context != int(first["context"]):
            parser.error("Native and FP32 evaluations must use the same window count and context")
        prefixes = {"f32": prefix, **{name: native_prefixes(path, tokens, count) for name, path in models.items()}}
    pairs = [(model, "f32") for model in prefixes if model != "f32"] + [tuple(pair) for pair in args.pair]
    for left, right in pairs:
        if left not in prefixes or right not in prefixes:
            parser.error(f"Missing per-window readings for {left} or {right}")
    rows = []
    for length in args.blocks:
        if not 1 <= length <= count:
            parser.error(f"Block length must be between 1 and {count} windows")
        rng = np.random.default_rng(args.seed)
        samples = {name: [] for name in prefixes}
        for start in range(0, args.resamples, 512):
            size = min(512, args.resamples - start)
            draws = rng.integers(count, size=(size, count // length))
            remainder = rng.integers(count, size=size) if count % length else None
            for name, data in prefixes.items():
                samples[name].append(sampled_ppl(data, length, draws, remainder))
        bounds = {name: np.concatenate(values, axis=1) for name, values in samples.items()}
        for left, right in pairs:
            delta = np.exp(prefixes[left][0, -1] / count) - np.exp(prefixes[right][0, -1] / count)
            low = np.quantile(bounds[left][1] - bounds[right][2], 0.025)
            high95, high = np.quantile(bounds[left][2] - bounds[right][1], [0.95, 0.975])
            rows.append((left, right, f"{delta:.6f}", count, tokens, length,
                         args.resamples, args.seed, f"{low:.6f}", f"{high:.6f}", f"{high95:.6f}"))
    write_csv(args.out, ("model", "comparison", "delta_ppl", "windows", "scored_tokens",
                         "block_windows", "resamples", "seed", "ci95_low", "ci95_high",
                         "one_sided95_high"), rows)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--study", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--split", choices=("heldout", "confirmation"), default="heldout")
    parser.add_argument("--compare", nargs=2, action="append", metavar=("MODEL", "EPSILON"), default=[])
    parser.add_argument("--blocks", nargs="+", type=int, default=[5, 10])
    parser.add_argument("--resamples", type=int, default=20_000)
    parser.add_argument("--seed", type=int, default=20261127)
    args = parser.parse_args()
    quality = {r["model"]: r for r in read_csv(args.study / f"{args.split}.csv")}
    claims = [r for r in read_csv(args.study / "chosen.csv") if r["model"]]
    claims.extend({"model": model, "epsilon": epsilon} for model, epsilon in args.compare)
    models = dict.fromkeys(["f32", *(r["model"] for r in claims)])
    reports = {name: prefix_losses(args.study / "work" / f"{name}-{args.split}.txt", quality[name])
               for name in models}
    reference, context = reports["f32"]
    count = reference.shape[1] - 1
    if any(p.shape != reference.shape or c != context for p, c in reports.values()):
        raise ValueError("All models must use the same validation windows and context")
    rng = np.random.default_rng(args.seed)
    rows = []
    for length in args.blocks:
        if not 1 <= length <= count:
            parser.error(f"Block length must be between 1 and {count} windows")
        draws = rng.integers(count, size=(args.resamples, count // length))
        remainder_draws = rng.integers(count, size=args.resamples) if count % length else None
        ref_draws = sampled_ppl(reference, length, draws, remainder_draws)
        for r in claims:
            model = r["model"]
            sample = sampled_ppl(reports[model][0], length, draws, remainder_draws)
            low = np.quantile(sample[1] - ref_draws[2], 0.025)
            high95, high = np.quantile(sample[2] - ref_draws[1], [0.95, 0.975])
            delta = float(quality[model]["ppl"]) - float(quality["f32"]["ppl"])
            rows.append((model, r["epsilon"], f"{delta:.4f}", count, length, args.resamples,
                         args.seed, f"{low:.5f}", f"{high:.5f}", f"{high95:.5f}",
                         high95 <= float(r["epsilon"])))
    write_csv(args.out, ("model", "epsilon", f"{args.split}_delta_ppl", "windows", "block_windows",
                         "resamples", "seed", "ci95_low", "ci95_high", "one_sided95_high",
                         "upper_within_budget"), rows)


if __name__ == "__main__":
    if len(sys.argv) > 1 and sys.argv[1] == "pairs":
        pair_main(sys.argv[2:])
    else:
        main()
