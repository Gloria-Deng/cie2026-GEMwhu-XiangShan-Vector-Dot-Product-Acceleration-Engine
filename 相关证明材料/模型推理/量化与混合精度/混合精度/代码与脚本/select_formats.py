#!/usr/bin/env python3
"""Tune Stories15M model size under a held-out perplexity budget."""

import argparse
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor
import csv
from dataclasses import dataclass
import math
from pathlib import Path
import re
import subprocess

from gguf import GGUFReader

FORMATS = ("IQ4_NL", "Q4_0", "Q8_0")
BLOCK_BYTES = dict(zip(FORMATS, (18, 18, 34)))
ROLES = ("attn_q", "attn_k", "attn_v", "attn_output", "ffn_gate", "ffn_up", "ffn_down")
SPLITS = {"calibration": (128, 160), "selection": (160, 208), "heldout": (208, 336)}
QUALITY = ("model", "split", "ppl", "ppl_se", "scored_tokens", "gguf_bytes", "peak_rss_kib")


def write_csv(path, titles, rows):
    with path.open("w", newline="", encoding="utf-8") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(titles)
        writer.writerows(rows)


def read_csv(path):
    with path.open(newline="", encoding="utf-8") as stream:
        return list(csv.DictReader(stream))


def run(command, report):
    with report.open("w", encoding="utf-8") as stream:
        subprocess.run(list(map(str, command)), stdout=stream, stderr=subprocess.STDOUT, check=True)
    return report.read_text(encoding="utf-8", errors="replace")


@dataclass(frozen=True)
class Tensor:
    name: str
    cols: int
    rows: int
    group: str

    def cost_shape(self):
        return (self.cols, 1 if self.name == "token_embd.weight" else self.rows)


def tensor_groups(path):
    result = {}
    for t in GGUFReader(path).tensors:
        group = ""
        if t.name in ("token_embd.weight", "output.weight"):
            group = t.name.removesuffix(".weight")
        if (match := re.fullmatch(r"blk\.(\d+)\.(\w+)\.weight", t.name)) and match[2] in ROLES:
            layer, role = match.groups()
            group = layer + "_" + ("qkv" if role in ROLES[:3] else "out" if role == ROLES[3] else "ffn")
        if group:
            cols, rows = map(int, t.shape)
            if cols % 32 or t.tensor_type.name not in ("F32", "F16", "BF16"):
                raise ValueError(f"{t.name} requires high precision and complete blocks of 32 weights")
        else:
            cols, rows = int(t.shape[0]), 1
        result[t.name] = Tensor(t.name, cols, rows, group)
    return result


class Study:
    def __init__(self, args):
        self.args = args
        self.out = args.out
        self.tensors = tensor_groups(args.model)
        self.groups = tuple(dict.fromkeys(t.group for t in self.tensors.values() if t.group))
        self.plans = {fmt.lower(): (fmt,) * len(self.groups) for fmt in FORMATS}

    def prepare(self):
        for folder in ("models", "work"):
            (self.out / folder).mkdir(parents=True, exist_ok=True)
        stories = [s.strip() for s in self.args.corpus.read_text(encoding="utf-8").split("<|endoftext|>")
                   if s.strip()]
        rows = []
        for split, (start, stop) in SPLITS.items():
            if len(stories) < stop:
                raise ValueError(f"TinyStories file requires {stop} stories")
            raw = ("\n\n".join(stories[start:stop]) + "\n").encode()
            (self.out / "work" / f"{split}.txt").write_bytes(raw)
            rows.append((split, start, stop, stop - start, len(raw)))
        write_csv(self.out / "data.csv", ("split", "story_first", "story_stop", "stories", "utf8_bytes"), rows)

    def materialize(self, name):
        model = self.out / "models" / f"{name}.gguf"
        if model.exists():
            return model
        command = [self.args.bin / "llama-quantize"]
        if name in self.plans:
            assigned = dict(zip(self.groups, self.plans[name]))
            types = self.out / "work" / f"{name}.types"
            types.write_text("".join(f"^{re.escape(t.name)}$={assigned[t.group].lower()}\n"
                                     for t in self.tensors.values() if t.group), encoding="ascii")
            command.extend(("--pure", "--tensor-type-file", types))
        partial = model.with_suffix(".partial")
        run([*command, self.args.model, partial, "IQ4_NL", self.args.threads],
            self.out / "work" / f"{name}-quantize.txt")
        partial.replace(model)
        return model

    def measure(self, name, split):
        model = self.args.model if name == "f32" else self.materialize(name)
        report = self.out / "work" / f"{name}-{split}.txt"
        memory = report.with_suffix(".rss")
        ctx = self.args.context
        command = [self.args.bin / "llama-perplexity", "-m", model, "-f",
                   self.out / "work" / f"{split}.txt", "-c", ctx, "-b", ctx, "-ub", ctx,
                   "-t", self.args.threads, "-ctk", "f32", "-ctv", "f32", "-fa", "off", "-ngl", 0]
        if Path("/usr/bin/time").is_file():
            command = ["/usr/bin/time", "-f", "%M", "-o", memory, *command]
        output = run(command, report)
        chunks, ctx = map(int, re.search(r"perplexity over (\d+) chunks, n_ctx=(\d+)", output).groups())
        ppl, error = map(float, re.search(r"Final estimate: PPL = ([0-9.]+) \+/- ([0-9.]+)", output).groups())
        peak = int(memory.read_text()) if memory.exists() else ""
        print(f"{split:<11} {name:<24} {ppl:.4f} ({chunks} chunks)", flush=True)
        return (name, split, ppl, error, chunks * (ctx - ctx // 2 - 1), model.stat().st_size, peak)

    def measure_all(self, names, split):
        with ThreadPoolExecutor(max_workers=self.args.jobs) as pool:
            return {row[0]: row for row in pool.map(lambda n: self.measure(n, split), names)}

    def calibrate(self):
        path = self.out / "sensitivity.csv"
        if not path.exists():
            variants = []
            for index, group in enumerate(self.groups):
                for fmt in FORMATS[1:]:
                    name = f"{group}-{fmt.lower()}"
                    variant = list(self.plans["iq4_nl"])
                    variant[index] = fmt
                    self.plans[name] = tuple(variant)
                    variants.append(name)
            samples = self.measure_all(["iq4_nl", *variants], "calibration")
            base = samples["iq4_nl"][2]
            write_csv(path, ("group", "format", "ppl", "delta_nll", "scored_tokens"),
                      ((g, f, row[2], math.log(row[2] / base), row[4]) for g in self.groups for f in FORMATS
                       for row in (samples["iq4_nl" if f == "IQ4_NL" else f"{g}-{f.lower()}"],)))
            for name in variants:
                (self.out / "models" / f"{name}.gguf").unlink()
                del self.plans[name]
        return {(r["group"], r["format"]): float(r["delta_nll"]) for r in read_csv(path)}

    def candidates(self, sensitivity, cost):
        states = {0: [(0.0, 0.0, ())]}
        for group in self.groups:
            entries = [t for t in self.tensors.values() if t.group == group]
            proposals = defaultdict(list)
            for fmt in FORMATS:
                bytes_added = sum(t.cols // 32 * t.rows * BLOCK_BYTES[fmt] for t in entries)
                cycles_added = sum(cost[(fmt, *t.cost_shape())] for t in entries)
                for size, paths in states.items():
                    for loss, cycles, plan in paths:
                        proposals[size + bytes_added].append(
                            (loss + sensitivity[group, fmt], cycles + cycles_added, (*plan, fmt)))
            states = {size: sorted(paths)[:2] for size, paths in proposals.items()}
        best = math.inf
        frontier = []
        for size in sorted(states):
            loss = states[size][0][0]
            if loss < best:
                frontier.append(size)
                best = loss
        count = min(16, len(frontier))
        selected = {frontier[i * (len(frontier) - 1) // max(1, count - 1)] for i in range(count)}
        estimates = {}
        seen = set(self.plans.values())
        for size in sorted(selected):
            for loss, _, plan in states[size]:
                if plan not in seen:
                    name = f"mix_{len(estimates):02}"
                    self.plans[name] = plan
                    estimates[name] = loss
                    seen.add(plan)
        return estimates

    def manifest(self, name, cost):
        path = self.args.model if name == "f32" else self.materialize(name)
        assigned = dict(zip(self.groups, self.plans.get(name, ())))
        rows = []
        for item in GGUFReader(path).tensors:
            t = self.tensors[item.name]
            fmt = item.tensor_type.name
            actual = cost.get((fmt, *t.cost_shape())) if t.group else 0.0
            if t.group in assigned and fmt != assigned[t.group]:
                raise ValueError(f"{t.name}: expected {assigned[t.group]}, got {fmt}")
            route = ("normalization" if not t.group else "unsupported" if actual is None else
                     "row_decode" if t.cost_shape()[1] == 1 else "native_dot")
            rows.append((t.name, t.group, t.cols, t.rows, fmt, int(item.n_bytes),
                         int(item.data_offset), route, actual))
        write_csv(self.out / f"{name}.csv", ("tensor", "group", "cols", "rows", "format", "bytes",
                                             "file_offset", "execution", "projection_cycles"), rows)
        return sum(r[-1] for r in rows) if all(r[-1] is not None for r in rows) else None

    def search(self, sensitivity):
        cost = {(r["format"], int(r["cols"]), int(r["rows"])): float(r["cycles"]) for r in read_csv(self.args.cost)}
        controls = ["f32", *self.plans, "llama_iq4_nl"]
        guesses = self.candidates(sensitivity, cost)
        measured = self.measure_all([*controls, *guesses], "selection")
        write_csv(self.out / "selection.csv", QUALITY, measured.values())
        cycles = {name: self.manifest(name, cost) for name in measured}
        ppl_ref = measured["f32"][2]
        choices = {}
        for epsilon in sorted(set(self.args.epsilon)):
            eligible = (r for n, r in measured.items() if cycles[n] is not None and r[2] - ppl_ref <= epsilon + 1e-12)
            chosen = min(eligible, key=lambda r: (r[5], cycles[r[0]], r[2], r[0]), default=None)
            choices[epsilon] = chosen[0] if chosen else ""
        write_csv(self.out / "chosen.csv", ("epsilon", "model"), choices.items())
        tested = list(dict.fromkeys([*controls, *(n for n in choices.values() if n)]))
        held = self.measure_all(tested, "heldout")
        write_csv(self.out / "heldout.csv", QUALITY, held.values())
        anchor = measured["iq4_nl"][2]
        write_csv(self.out / "combination.csv", ("model", "predicted_ppl", "selection_ppl", "residual_nll"),
                  ((n, anchor * math.exp(loss), measured[n][2], math.log(measured[n][2] / anchor) - loss)
                   for n, loss in guesses.items()))
        write_csv(self.out / "budget.csv",
                  ("epsilon", "model", "selection_ppl", "selection_delta_ppl", "heldout_ppl",
                   "heldout_delta_ppl", "gguf_bytes", "predicted_cycles", "heldout_within_budget"),
                  ((e, n, measured[n][2], f"{measured[n][2]-ppl_ref:.4f}", held[n][2],
                    f"{held[n][2]-held['f32'][2]:.4f}", held[n][5],
                    round(cycles[n] + self.args.fixed_cycles), held[n][2]-held["f32"][2] <= e + 1e-12)
                   if n else (e, "", "", "", "", "", "", "", "") for e, n in choices.items()))
        for name in guesses.keys() - set(tested):
            (self.out / "models" / f"{name}.gguf").unlink()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for option in ("bin", "model", "corpus", "out"):
        parser.add_argument(f"--{option}", type=Path, required=True)
    parser.add_argument("--cost", type=Path)
    parser.add_argument("--epsilon", type=float, nargs="+", default=[0.025, 0.075, 0.15, 0.30])
    parser.add_argument("--context", type=int, default=128)
    parser.add_argument("--threads", type=int, default=4)
    parser.add_argument("--jobs", type=int, default=8)
    parser.add_argument("--fixed-cycles", type=float, default=0)
    args = parser.parse_args()
    study = Study(args)
    study.prepare()
    sensitivity = study.calibrate()
    if args.cost:
        study.search(sensitivity)


if __name__ == "__main__":
    main()
