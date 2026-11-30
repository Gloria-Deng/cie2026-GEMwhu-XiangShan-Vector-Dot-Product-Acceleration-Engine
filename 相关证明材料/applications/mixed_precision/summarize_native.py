#!/usr/bin/env python3
"""Combine the deployment-arithmetic scores for the two evaluation corpora."""

import argparse
from decimal import Decimal
from pathlib import Path

from select_formats import read_csv, write_csv


MODELS = ("q8_0", "mix_30", "mix_21", "mix_12", "mix_35", "q4_0", "iq4_nl", "llama_iq4_nl")
SCORE_COLUMNS = ("model", "context", "windows", "scored_tokens", "ppl", "nll", "gguf_bytes")
COMPARISON_COLUMNS = ("split", "model", "scored_tokens", "fp32_ppl", "upstream_ppl",
                      "deployment_reference_ppl", "deployment_minus_fp32", "deployment_minus_upstream",
                      "gguf_bytes")


def summarize(split, upstream, scores, models):
    reference = {r["model"]: r for r in read_csv(upstream)}
    fp32 = reference["f32"]
    fp32_ppl = Decimal(fp32["ppl"])
    tokens = fp32["scored_tokens"]
    rows, comparison = [], []
    for name in models:
        path = scores / split / f"{name}.csv"
        result, = read_csv(path)
        fixed = reference[name]
        if (result["model"] != name or result["scored_tokens"] != tokens
                or fixed["scored_tokens"] != tokens or result["gguf_bytes"] != fixed["gguf_bytes"]):
            raise ValueError(f"{path}: model, model size or scored tokens differ from the fixed evaluation")
        rows.append(tuple(result[key] for key in SCORE_COLUMNS))
        deployed, host = Decimal(result["ppl"]), Decimal(fixed["ppl"])
        comparison.append((split, name, tokens, f"{fp32_ppl:.4f}", f"{host:.4f}", result["ppl"],
                           f"{deployed-fp32_ppl:.6f}", f"{deployed-host:.6f}", result["gguf_bytes"]))
    context, windows = rows[0][1:3]
    if any(row[1:3] != (context, windows) for row in rows):
        raise ValueError(f"{split}: deployment scores use different window layouts")
    baseline = ("f32", context, windows, tokens, fp32["ppl"], "", fp32["gguf_bytes"])
    return [baseline, *rows], comparison


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--heldout", type=Path, required=True)
    parser.add_argument("--confirmation", type=Path, required=True)
    parser.add_argument("--scores", type=Path, required=True)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--models", nargs="+", default=MODELS)
    args = parser.parse_args()

    heldout, first = summarize("heldout", args.heldout, args.scores, args.models)
    confirmation, second = summarize("confirmation", args.confirmation, args.scores, args.models)
    if heldout[0][1] != confirmation[0][1]:
        raise ValueError("The two evaluation corpora use different context lengths")
    args.out.mkdir(parents=True, exist_ok=True)
    write_csv(args.out / "native-heldout.csv", SCORE_COLUMNS, heldout)
    write_csv(args.out / "native-confirmation.csv", SCORE_COLUMNS, confirmation)
    write_csv(args.out / "native-ppl-comparison.csv", COMPARISON_COLUMNS, first + second)


if __name__ == "__main__":
    main()
