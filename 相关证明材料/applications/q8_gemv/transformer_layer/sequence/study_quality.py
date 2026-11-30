#!/usr/bin/env python3
"""Score the Stories15M attention candidates on fixed and held-out tokens."""

import argparse
import math
from pathlib import Path

import numpy as np

from experiment import STUDY_VARIANTS, load_csv, load_ids, load_output, write_csv
from reference import Model, Reference, exp_fixed


def token_windows(model, corpus, tokenizer, windows):
    import sentencepiece as spm

    processor = spm.SentencePieceProcessor(model_file=str(tokenizer))
    if [processor.id_to_piece(i) for i in range(processor.vocab_size())] != list(model.pieces):
        raise ValueError("SentencePiece vocabulary does not match the GGUF token IDs")
    documents = [doc.strip() for doc in corpus.read_text(encoding="utf-8").split("<|endoftext|>")
                 if doc.strip()]
    # Sample across the validation file and use the first 64 predictions per selected story.
    boundaries = np.linspace(0, len(documents), windows + 1, dtype=int)
    selected = []
    for start, end in zip(boundaries, boundaries[1:]):
        for index in range(start, end):
            tokens = [model.bos, *processor.encode(documents[index])]
            if len(tokens) >= 65:
                selected.append((index, tokens[:65]))
                break
        else:
            raise ValueError(f"No validation document with 65 tokens between {start} and {end}")
    return selected


def loss(scores, target):
    shifted = scores.astype(np.float64) - float(scores.max())
    return float(np.log(np.exp(shifted).sum()) - shifted[target])


def score(args):
    model = Model(args.model)
    mode, _, *features = args.variant.split("_")
    args.out.mkdir(parents=True, exist_ok=True)
    nlls = []
    operator_errors = {}
    if "soft" in features:
        delta = np.linspace(-16, 0, 131073, dtype=np.float32)
        mass = exp_fixed(delta) * 2**-20
        operator_errors["exp_error"] = float(np.max(np.abs(mass - np.exp(delta.astype(np.float64)))))
    fixed = []
    splits = [("fixed", [(-1, model.story_tokens()[:65])])]
    if args.corpus:
        splits.append(("validation", token_windows(model, args.corpus, args.tokenizer, args.windows)))
    for split, examples in splits:
        for doc, window in examples:
            ref = Reference(model, mode, features=features, errors=operator_errors)
            nll, best, count = 0., 0, 0
            for pos, (token, target) in enumerate(zip(window, window[1:]), 1):
                trace, scores = ref.step(token, classify=True)
                nll += loss(scores, target)
                top = int(scores.argmax())
                best += top == target
                count += 1
                if split == "fixed" and pos in (1, 32, 64):
                    fixed.append((pos, target, float(scores[target]), top, loss(scores, target),
                                  float(np.max(np.abs(trace[3 * model.dim:4 * model.dim])))))
            nlls.append((split, doc, count, nll, best))
    write_csv(args.out / f"{args.variant}-windows.csv", ("split", "document", "tokens", "nll", "top_hits"), nlls)
    write_csv(args.out / f"{args.variant}-known.csv",
              ("context", "target", "target_logit", "top", "target_nll", "attention_max"), fixed)
    write_csv(args.out / f"{args.variant}-operators.csv", ("measure", "max_error"), operator_errors.items())


def summarize(args):
    summary, known = [], []
    baseline, targets = {}, {}
    for variant in STUDY_VARIANTS:
        prefix = args.results / variant
        windows = Path(f"{prefix}-windows.csv")
        if not windows.is_file():
            raise FileNotFoundError(windows)
        metrics = {row["measure"]: row["max_error"] for row in load_csv(Path(f"{prefix}-operators.csv"))}
        rows = load_csv(windows)
        for split in ("fixed", "validation"):
            subset = [r for r in rows if r["split"] == split]
            if not subset:
                continue
            population = [(r["document"], r["tokens"]) for r in subset]
            count = sum(int(r["tokens"]) for r in subset)
            ppl = math.exp(sum(float(r["nll"]) for r in subset) / count)
            ref_population, ref_ppl = baseline.setdefault(split, (population, ppl))
            if population != ref_population:
                raise ValueError(f"{variant} scored different tokens in {split}")
            summary.append((variant, split, len(subset), count, ppl, ppl - ref_ppl,
                            sum(int(r["top_hits"]) for r in subset),
                            *(metrics.get(key, "") for key in
                              ("pair_error", "rms_error", "exp_error", "softmax_error",
                               "softmax_sum_error", "value_error"))))
        for row in load_csv(Path(f"{prefix}-known.csv")):
            target = int(row["target"])
            context = int(row["context"])
            top = int(row["top"])
            logit = float(row["target_logit"])
            ref_target, ref_top, ref_logit = targets.setdefault(context, (target, top, logit))
            if ref_target != target:
                raise ValueError(f"{variant} scored a different next token at context {context}")
            known.append((variant, context, target, logit, logit - ref_logit, top, top != ref_top,
                          row["target_nll"]))
    write_csv(args.results / "quality.csv", ("variant", "split", "documents", "tokens", "ppl", "delta_ppl",
              "top_hits", "pair_error", "rms_error", "exp_error", "softmax_error",
              "softmax_sum_error", "value_error"), summary)
    write_csv(args.results / "known.csv", ("variant", "context", "target", "target_logit",
              "delta_logit", "top", "top_changed", "target_nll"), known)


def compare_images(args):
    model = Model(args.model)
    prompt, positions = (load_ids(args.programs / name) for name in ("prompt.txt", "positions.txt"))
    entries = load_csv(args.programs / "programs.csv")
    reference = entries[0]
    _, _, ref_trace, ref_scores = load_output(args.results / f"{reference['name']}.bin", model,
                                               int(reference["context"]), len(positions))
    rows = []
    for entry in entries:
        variant = entry["name"]
        _, _, trace, scores = load_output(args.results / (variant + ".bin"), model,
                                         int(entry["context"]), len(positions))
        for i, pos in enumerate(positions):
            target = prompt[pos + 1]
            top = int(scores[i].argmax())
            rows.append((variant, pos + 1, target, float(scores[i, target]),
                         float(scores[i, target] - ref_scores[i, target]), top,
                         top != int(ref_scores[i].argmax()), float(np.max(np.abs(scores[i] - ref_scores[i]))),
                         float(np.max(np.abs(trace[i, 3] - ref_trace[i, 3]))), loss(scores[i], target)))
    write_csv(args.results / "riscv_quality.csv", ("variant", "context", "target", "target_logit",
              "delta_logit", "top", "top_changed", "logit_max_error", "attention_max_error", "target_nll"), rows)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True)
    measure = commands.add_parser("score")
    measure.set_defaults(action=score)
    for arg in ("model", "out"):
        measure.add_argument("--" + arg, type=Path, required=True)
    measure.add_argument("--variant", choices=STUDY_VARIANTS, required=True)
    measure.add_argument("--corpus", type=Path)
    measure.add_argument("--tokenizer", type=Path)
    measure.add_argument("--windows", type=int, default=24)
    report = commands.add_parser("summarize")
    report.set_defaults(action=summarize)
    report.add_argument("results", type=Path)
    images = commands.add_parser("compare-images")
    images.set_defaults(action=compare_images)
    for arg in ("model", "programs", "results"):
        images.add_argument("--" + arg, type=Path, required=True)
    args = parser.parse_args()
    if getattr(args, "corpus", None) and not args.tokenizer:
        parser.error("--corpus requires --tokenizer")
    args.action(args)


if __name__ == "__main__":
    main()
