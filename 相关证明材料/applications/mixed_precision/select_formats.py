#!/usr/bin/env python3
"""Tune Stories15M model size under a validation perplexity budget."""

import argparse
from collections import defaultdict
from concurrent.futures import ThreadPoolExecutor
import csv
from dataclasses import dataclass
import math
from pathlib import Path
import re
import subprocess
import sys

FORMATS = ("IQ4_NL", "Q4_0", "Q8_0")
BLOCK_BYTES = dict(zip(FORMATS, (18, 18, 34)))
ROLES = ("attn_q", "attn_k", "attn_v", "attn_output", "ffn_gate", "ffn_up", "ffn_down")
SPLITS = {"calibration": (128, 160), "selection": (160, 208), "heldout": (208, 336)}
CONFIRMATION = (SPLITS["heldout"][1], SPLITS["heldout"][1] + 1024)
QUALITY = ("model", "split", "ppl", "ppl_se", "scored_tokens", "gguf_bytes", "peak_rss_kib")


def write_csv(path, titles, rows):
    with path.open("w", newline="", encoding="utf-8") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(titles)
        writer.writerows(rows)


def read_csv(path):
    with path.open(newline="", encoding="utf-8") as stream:
        return list(csv.DictReader(stream))


def read_costs(path):
    return {(r["format"], int(r["cols"]), int(r["rows"])): float(r["cycles"]) for r in read_csv(path)}


def budget_choices(epsilons, scores, reference):
    eligible = {name: score for name, score in scores.items() if score[1] is not None}
    return {epsilon: min((name for name, score in eligible.items() if score[2] - reference <= epsilon + 1e-12),
                         key=lambda name: (*eligible[name], name), default="")
            for epsilon in sorted(set(epsilons))}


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
    from gguf import GGUFReader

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

    def prepare(self, splits=SPLITS):
        for folder in ("models", "work"):
            (self.out / folder).mkdir(parents=True, exist_ok=True)
        stories = [s.strip() for s in self.args.corpus.read_text(encoding="utf-8").split("<|endoftext|>")
                   if s.strip()]
        rows = []
        for split, (start, stop) in splits.items():
            if len(stories) < stop:
                raise ValueError(f"TinyStories file requires {stop} stories")
            raw = ("\n\n".join(stories[start:stop]) + "\n").encode()
            (self.out / "work" / f"{split}.txt").write_bytes(raw)
            rows.append((split, start, stop, stop - start, len(raw)))
        write_csv(self.out / "data.csv", ("split", "story_first", "story_stop", "stories", "utf8_bytes"), rows)

    def materialize(self, name):
        from gguf import GGUFReader

        model = self.out / "models" / f"{name}.gguf"
        command = [self.args.bin / "llama-quantize"]
        if name in self.plans:
            assigned = dict(zip(self.groups, self.plans[name]))
            types = self.out / "work" / f"{name}.types"
            decisions = "".join(f"^{re.escape(t.name)}$={assigned[t.group].lower()}\n"
                                for t in self.tensors.values() if t.group)
            if model.exists() and types.exists() and types.read_text(encoding="ascii") == decisions:
                return model
            pending_types = types.with_suffix(".pending")
            pending_types.write_text(decisions, encoding="ascii")
            command.extend(("--pure", "--tensor-type-file", pending_types))
        elif model.exists():
            return model
        partial = model.with_suffix(".partial")
        run([*command, self.args.model, partial, "IQ4_NL", self.args.threads],
            self.out / "work" / f"{name}-quantize.txt")
        if name in self.plans:
            for t in GGUFReader(partial).tensors:
                group = self.tensors[t.name].group
                if group and t.tensor_type.name != assigned[group]:
                    raise ValueError(f"{name}, {t.name}: {t.tensor_type.name} differs from {assigned[group]}")
        partial.replace(model)
        if name in self.plans:
            pending_types.replace(types)
        return model

    def measure(self, name, split, model=None):
        if model is None:
            model = self.args.model if name == "f32" else self.materialize(name)
        report = self.out / "work" / f"{name}-{split}.txt"
        memory = report.with_suffix(".rss")
        ctx = self.args.context
        command = [sys.executable, Path(__file__).with_name("ppl_cli.py"),
                   self.args.bin / "llama-perplexity", "-m", model, "-f",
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

    def measure_all(self, names, split, models=None):
        models = models or {}
        with ThreadPoolExecutor(max_workers=self.args.jobs) as pool:
            return {row[0]: row for row in pool.map(lambda n: self.measure(n, split, models.get(n)), names)}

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
        savings = []
        for group in self.groups:
            entries = [t for t in self.tensors.values() if t.group == group]
            saved = sum(cost[("IQ4_NL", *t.cost_shape())] - cost[("Q4_0", *t.cost_shape())]
                        for t in entries)
            if saved > 0:
                savings.append((sensitivity[group, "Q4_0"] / saved, group))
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

        def add(plan, loss):
            if plan not in seen:
                name = f"mix_{len(estimates):02}"
                self.plans[name] = plan
                estimates[name] = loss
                seen.add(plan)

        for size in sorted(selected):
            for loss, _, plan in states[size]:
                add(plan, loss)

        # At the minimum model size, test progressively faster 4-bit assignments
        # in increasing calibration loss per saved cycle.
        faster = [group for _, group in sorted(savings)]
        for count in (1, 2, 4, 6, 9, 13, 17, len(faster)):
            changed = set(faster[:count])
            plan = tuple("Q4_0" if g in changed else "IQ4_NL" for g in self.groups)
            add(plan, sum(sensitivity[g, "Q4_0"] for g in changed))
        return estimates

    def manifest(self, name, cost):
        from gguf import GGUFReader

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
        cost = read_costs(self.args.cost)
        controls = ["f32", *self.plans, "llama_iq4_nl"]
        guesses = self.candidates(sensitivity, cost)
        measured = self.measure_all([*controls, *guesses], "selection")
        write_csv(self.out / "selection.csv", QUALITY, measured.values())
        cycles = {name: self.manifest(name, cost) for name in measured}
        ppl_ref = measured["f32"][2]
        scores = {name: (row[5], cycles[name], row[2]) for name, row in measured.items()}
        choices = budget_choices(self.args.epsilon, scores, ppl_ref)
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


    def recheck(self, study, ranking):
        if any((self.out / "work" / f"{split}.txt").read_bytes()
               != (study / "work" / f"{split}.txt").read_bytes() for split in SPLITS):
            raise ValueError("The evaluation corpus differs from the frozen study")
        baseline = (study / "work" / "f32-heldout.txt").read_text(encoding="utf-8")
        context = int(re.search(r"perplexity over \d+ chunks, n_ctx=(\d+)", baseline)[1])
        if context != self.args.context:
            raise ValueError(f"The frozen study used context {context}")

        ranked = read_csv(ranking)
        scored = {r["model"]: r for r in read_csv(study / "selection.csv")}
        results = {r["model"]: r for r in read_csv(study / "heldout.csv")}
        names = list(dict.fromkeys(r["selected_model"] for r in ranked if r["selected_model"]))
        needed = [name for name in names if name not in results]
        cost = read_costs(self.args.cost)

        def evaluate(name):
            manifest = read_csv(study / f"{name}.csv")
            expected = {r["tensor"]: (r["format"], r["bytes"], r["file_offset"]) for r in manifest}
            if name != "llama_iq4_nl":
                group_formats = defaultdict(set)
                for tensor in self.tensors.values():
                    if tensor.group:
                        group_formats[tensor.group].add(expected[tensor.name][0])
                if any(len(group_formats[group]) != 1 for group in self.groups):
                    raise ValueError(f"{name}: the frozen tensor types do not match the group layout")
                self.plans[name] = tuple(next(iter(group_formats[group])) for group in self.groups)
            model = self.materialize(name)
            self.manifest(name, cost)
            recreated = {r["tensor"]: (r["format"], r["bytes"], r["file_offset"])
                         for r in read_csv(self.out / f"{name}.csv")}
            if recreated != expected or model.stat().st_size != int(scored[name]["gguf_bytes"]):
                raise ValueError(f"{name}: the rebuilt model differs from the frozen tensor layout or size")
            return dict(zip(QUALITY, self.measure(name, "heldout", model)))

        if needed:
            with ThreadPoolExecutor(max_workers=self.args.jobs) as pool:
                results.update((r["model"], r) for r in pool.map(evaluate, needed))
        write_csv(self.out / "heldout.csv", QUALITY,
                  ((results[name][column] for column in QUALITY) for name in ("f32", *names)))

        rows = []
        baseline_ppl = float(results["f32"]["ppl"])
        for row in ranked:
            name = row["selected_model"]
            common = (row["epsilon"], row["previous_model"], name, row["gguf_bytes"],
                      row["selection_ppl"], row["selection_delta_ppl"], row["predicted_cycles"])
            if name:
                result = results[name]
                delta = float(result["ppl"]) - baseline_ppl
                rows.append((*common, result["ppl"], f"{delta:.4f}", result["scored_tokens"],
                             delta <= float(row["epsilon"]) + 1e-12, "retested" if name in needed else "frozen"))
            else:
                rows.append((*common, "", "", "", "", ""))
        write_csv(self.out / "budget-recheck.csv",
                  ("epsilon", "previous_model", "model", "gguf_bytes", "selection_ppl",
                   "selection_delta_ppl", "predicted_cycles", "heldout_ppl", "heldout_delta_ppl",
                   "scored_tokens", "heldout_within_budget", "evaluation"), rows)

    def confirm(self, frozen):
        claims = read_csv(frozen / "chosen.csv")
        controls = (*self.plans, "llama_iq4_nl")
        names = tuple(dict.fromkeys([*(r["model"] for r in claims if r["model"]), *controls]))
        models = {name: frozen / "models" / f"{name}.gguf" for name in names}
        self.prepare({"confirmation": CONFIRMATION})
        scores = self.measure_all(("f32", *names), "confirmation", models)
        write_csv(self.out / "confirmation.csv", QUALITY, scores.values())
        write_csv(self.out / "chosen.csv", ("epsilon", "model"),
                  ((r["epsilon"], r["model"]) for r in claims))
        reference = scores["f32"][2]
        rows = []
        for claim in claims:
            name = claim["model"]
            if name:
                _, _, ppl, _, tokens, _, _ = scores[name]
                delta = ppl - reference
                epsilon = float(claim["epsilon"])
                rows.append((epsilon, name, reference, ppl, f"{delta:.4f}", tokens, delta <= epsilon + 1e-12))
        write_csv(self.out / "confirmation-budget.csv",
                  ("epsilon", "model", "reference_ppl", "ppl", "delta_ppl", "scored_tokens", "within_budget"), rows)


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
    parser.add_argument("--study", type=Path)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--recheck", type=Path, help="Recheck held-out quality for a timing.py rerank result")
    mode.add_argument("--confirm", action="store_true", help="Measure the frozen choices on fresh validation stories")
    args = parser.parse_args()
    if (args.recheck or args.confirm) and (args.study is None or args.study.resolve() == args.out.resolve()):
        parser.error("--recheck and --confirm require --study and a separate --out directory")
    if args.recheck and args.cost is None:
        parser.error("--recheck requires --cost")
    study = Study(args)
    if args.confirm:
        study.confirm(args.study)
        return
    study.prepare()
    if args.recheck:
        study.recheck(args.study, args.recheck)
        return
    sensitivity = study.calibrate()
    if args.cost:
        study.search(sensitivity)


if __name__ == "__main__":
    main()
