"""Compare the four full-core runs against one Stories15M reference."""

import argparse
import csv
from pathlib import Path

import numpy as np

from deploy import MixedModel, MixedReference, read_csv, write_csv
from legacy_story_grammar import legal_rows


MODES = ("rvv-full", "custom-full", "rvv-legal", "custom-legal")
PHASES = ("cycles", "embed", "square", "up", "down", "vocab", "select")


def timing_steps(path):
    steps = []
    with path.open(newline="", encoding="utf-8") as stream:
        for name, value in csv.reader(stream):
            if name == "context":
                steps.append({"id": [], "scorebits": []})
            if name in ("id", "scorebits"):
                steps[-1][name].append(int(value))
            else:
                steps[-1][name] = int(value)
    return steps


def compare(model, root, out, program=None):
    runs = {mode: timing_steps(root / mode / "timing.csv") for mode in MODES}
    first_run = runs[MODES[0]]
    if program is None:
        prompt = [step["input"] for step in first_run]
    else:
        prompt = [int(token) for token in read_csv(program / "execution.csv")[0]["prompt"].split(",")]
    positions = [step["context"] - 1 for step in first_run]
    allowed = legal_rows(model, prompt)
    reference = MixedReference(model, "f32")
    for mode, steps in runs.items():
        if [step["context"] - 1 for step in steps] != positions:
            raise ValueError(f"{mode} used different decoding positions")
    for token in prompt[:positions[0]]:
        reference.advance(token)
    points = []
    for index, position in enumerate(positions):
        token, ids = prompt[position], allowed[position]
        _, logits = reference.step(token, classify=True)
        expected = logits[ids]
        top = ids[expected.argmax()]
        for mode, steps in runs.items():
            step = steps[index]
            rows = model.vocab if mode.endswith("-full") else len(ids)
            if (step["context"], step["input"], step["id"], step["legal"], step["rows"], step["top1"]) != (
                    position + 1, token, ids, len(ids), rows, top):
                raise ValueError(f"{mode} differs from the reference at position {position + 1}")
            if step["scorebits"] != first_run[index]["scorebits"]:
                raise ValueError(f"The FP32 scores disagree across modes at position {position + 1}")
            scores = np.asarray(step["scorebits"], dtype="<u4").view("<f4")
            error = np.max(np.abs(scores - expected))
            if not error <= 0.001:
                raise ValueError(f"{mode} differs from NumPy by {error} at position {position + 1}")
            points.append((mode, position + 1, token, top, model.decode([top]), rows, len(ids),
                           *(step[phase] for phase in PHASES), float(error)))

    write_csv(out / "story-steps.csv", ("mode", "context", "input", "top1", "text", "rows", "legal",
                                        *PHASES, "max_reference_score_difference"), points)
    totals = {mode: {phase: sum(step[phase] for step in steps) for phase in ("rows", *PHASES)}
              for mode, steps in runs.items()}
    write_csv(out / "story-totals.csv", ("mode", "steps", "rows", *PHASES, "layer_projections", "other"),
              [(mode, len(positions), row["rows"], *(row[phase] for phase in PHASES),
                row["square"] + row["up"] + row["down"], row["cycles"] - sum(row[p] for p in PHASES[1:]))
               for mode, row in totals.items()])
    pairs = (("custom_with_full", "rvv-full", "custom-full"),
             ("custom_with_legal", "rvv-legal", "custom-legal"),
             ("legal_with_rvv", "rvv-full", "rvv-legal"),
             ("legal_with_custom", "custom-full", "custom-legal"),
             ("combined", "rvv-full", "custom-legal"))
    write_csv(out / "story-effects.csv", ("comparison", "before", "after", "saved_cycles", "saved_percent",
                                         "speed_ratio", "vocabulary_saved", "layer_projection_saved"),
              [(label, a, b, totals[a]["cycles"] - totals[b]["cycles"],
                100 * (1 - totals[b]["cycles"] / totals[a]["cycles"]), totals[a]["cycles"] / totals[b]["cycles"],
                totals[a]["vocab"] - totals[b]["vocab"],
                sum(totals[a][phase] - totals[b][phase] for phase in ("square", "up", "down")))
               for label, a, b in pairs])


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    for name in ("model", "manifest", "root", "out"):
        parser.add_argument(f"--{name}", type=Path, required=True)
    parser.add_argument("--program", type=Path, help="Read the fixed prompt from a prefilled timing image")
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=True)
    compare(MixedModel(args.model, args.manifest), args.root, args.out, args.program)
