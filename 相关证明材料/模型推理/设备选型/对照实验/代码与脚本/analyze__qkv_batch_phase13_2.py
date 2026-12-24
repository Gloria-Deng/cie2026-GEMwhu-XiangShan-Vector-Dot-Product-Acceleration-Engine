#!/usr/bin/env python3
"""Compare like-for-like Kunminghu V2 projection timings and export the Q8_0 costs."""

import argparse
import csv
from itertools import combinations
from pathlib import Path
from statistics import median

import numpy as np

METHODS = (
    "llvm_rvv", "rvv_ready", "rvv_first", "llvm_dot16", "dot16", "outer4_ggml",
    "outer4_ready", "outer4_first",
)
NAMES = ("RVV inner", "RVV ready", "RVV pack", "LLVM dot16", "Hand dot16",
         "4×4 on demand", "4×4 ready", "4×4 pack")
ENUMS = ("Q8_RVV_INNER", "Q8_RVV_OUTER", "Q8_PACK_AND_OUTER", "Q8_USE_DOT16",
         "Q8_HAND_DOT16", "Q8_OUTER4_RAW", "Q8_OUTER4_READY", "Q8_OUTER4_PACK")
RAW = ("llvm_rvv", "llvm_dot16", "dot16", "outer4_ggml")
SCENARIOS = {
    "cold": (*RAW, "rvv_first", "outer4_first"),
    "ready": (*RAW, "rvv_ready", "outer4_ready"),
    "hot": (*RAW, "rvv_ready", "outer4_ready"),
}
CASES = ("qkv", "ffn", "tail", "slice", "classifier")


def read_rows(path):
    with path.open(encoding="ascii", newline="") as stream:
        return list(csv.DictReader(stream))


def read_timings(root):
    measurements, packs, empty = {}, [], []
    for name in CASES:
        for path in sorted((root / name).glob("*.csv")):
            for row in read_rows(path):
                method = row["method"]
                m, n, k = (int(row[key]) for key in ("tokens", "rows", "columns"))
                packing = int(row["pack_cycles"])
                later = [int(row[key]) for key in ("repeat_cycles", "third_cycles") if row.get(key)]
                if method == "empty":
                    empty.extend((packing, *later))
                    continue
                if not m:
                    packs.append((name, n, k, method, packing))
                    continue
                expected = m * n * (1 + len(later))
                if int(row["matched_fp32"]) != expected:
                    raise ValueError(f"{path} did not compare all {expected} results")
                first = int(row["first_total_cycles"])
                project = int(row["first_project_cycles"])
                if first != packing + project or (not method.endswith("_first") and len(later) != 2):
                    raise ValueError(f"{path} did not record the full timing window")
                measurements[name, m, n, k, method] = (first, project, packing, *later)
    if not empty:
        raise ValueError("Missing empty-window measurements")
    return measurements, packs, empty


def paired_costs(measurements):
    cases = {}
    for (workload, m, n, k, method), (first, _, _, *later) in measurements.items():
        if later:
            hot = int(median(later))
            spread = max(later) - min(later)
        else:
            ready = method.replace("_first", "_ready")
            samples = measurements.get((workload, m, n, k, ready), (0, 0, 0))
            hot = int(median(samples[3:])) if samples[3:] else 0
            spread = max(samples[3:]) - min(samples[3:]) if samples[3:] else 0
        cases.setdefault((workload, m, n, k), {})[method] = (first, hot, spread)
    return cases


def operation_counts(m, n, k, method, pack=False):
    """Lower-bound work from instruction issue, load demand and dependent updates."""
    blocks = (k + 31) // 32
    full, tail = divmod(k, 32)
    group4, residue = divmod(m, 4)
    groups = group4 + residue // 2 + residue % 2
    if method.startswith("outer4"):
        tiles = (n + 3) // 4
        if pack:
            load_store = tiles * blocks * (4 + 4 + 4)
            return max(tiles * blocks * 10 / 2, load_store / 2)
        groups4 = group4 + bool(residue)
        issue = tiles * blocks * (8 * m + 8 * groups4) / 2
        loads = tiles * blocks * (8 * groups4 + 2 * m) / 2
        dependency = tiles * blocks * (8 * groups4)
        if method == "outer4_ggml":
            issue += tiles * blocks * (10 if m > 4 else 16)
    elif method.startswith("rvv_"):
        tiles = (n + 7) // 8
        if pack:
            return tiles * blocks * (32 + 32 + 8) / 2
        issue = tiles * blocks * 32 * (groups + m) / 2
        loads = tiles * blocks * 32 * (groups + m) / 2
        dependency = tiles * blocks * 32 * groups
    else:
        tiles = n
        if method == "llvm_rvv":
            issue = n * blocks * m * 8 / 2
            dependency = n * blocks * m * 6
        else:
            issue = n * (full * (2 * m + 3 * groups) + (5 * m if tail else 0)) / 2
            dependency = n * (full * (2 * groups + m) + (6 * m if tail else 0))
        loads = n * blocks * (2 * groups + 4 * m) / 2
    return max(issue, loads, dependency)


def fit(xy):
    if not xy:
        return None
    x, y = np.asarray(xy, dtype=float).T
    scale = max(float(x.max()), 1)
    features = np.column_stack((np.ones(len(x)), x / scale))
    weighted = features / y[:, None]
    options = []
    for count in (1, 2):
        for active in combinations(range(2), count):
            estimate = np.zeros(2)
            estimate[list(active)] = np.linalg.lstsq(weighted[:, active], np.ones(len(x)), rcond=None)[0]
            if np.all(estimate >= 0):
                options.append(estimate)
    intercept, scaled_rate = min(options, key=lambda coef: np.linalg.norm(weighted @ coef - 1))
    return float(intercept), float(scaled_rate / scale)


def cost_fit(measurements, excluded):
    features = {}
    for (name, m, n, k, method), (first, project, pack, *later) in measurements.items():
        del first
        if excluded((name, m, n, k)):
            continue
        x = operation_counts(m, n, k, method)
        features.setdefault((method, "cold"), []).append((x, project))
        if later:
            features.setdefault((method, "hot"), []).append((x, median(later)))
        if pack:
            features.setdefault((method, "pack"), []).append(
                (operation_counts(m, n, k, method, pack=True), pack))
    return {key: fit(values) for key, values in features.items()}


def predict(model, case, method, phase):
    _, m, n, k = case
    key = ("hot" if phase == "hot" else "cold")
    coeff = model.get((method, key))
    if not coeff:
        return None
    intercept, rate = coeff
    value = intercept + rate * operation_counts(m, n, k, method)
    if method.endswith("_first"):
        pack_intercept, pack_rate = model[method, "pack"]
        value += pack_intercept + pack_rate * operation_counts(m, n, k, method, pack=True)
    return max(1, int(value + 0.5))


def lookup(training, case, method, phase):
    _, m, n, k = case
    choices = [(key, values[method]) for key, values in training.items() if method in values]
    if not choices:
        return None
    def distance(candidate):
        (_, tm, tn, tk), _ = candidate
        return (abs(n - tn) / max(n, tn) + abs(k - tk) / max(k, tk),
                abs(m - tm) / max(m, tm))
    (_, tm, tn, tk), costs = min(choices, key=distance)
    return costs[phase == "hot"] * m * n * ((k + 31) // 32) / (tm * tn * ((tk + 31) // 32))


def compare(cases, measurements, resolution):
    result = []
    splits = {"batch_5_9": lambda key: key[1] in (5, 9)}
    for excluded_shape in ("ffn", "tail", "slice", "classifier"):
        splits[f"shape_{excluded_shape}"] = lambda key, name=excluded_shape: key[0] == name
    for split, excluded in splits.items():
        model = cost_fit(measurements, excluded)
        training = {key: values for key, values in cases.items() if not excluded(key)}
        for key, values in cases.items():
            if not excluded(key):
                continue
            for phase, candidates in SCENARIOS.items():
                actual = {method: values[method][phase == "hot"] for method in candidates if method in values}
                for estimate_name, estimator in (("overlap", lambda *args: predict(model, *args)),
                                                  ("lookup", lambda *args: lookup(training, *args))):
                    estimates = {method: estimator(key, method, phase) for method in actual}
                    if len(actual) < 2 or any(value is None for value in estimates.values()):
                        continue
                    best = min(actual, key=actual.get)
                    selected = min(estimates, key=estimates.get)
                    extra = actual[selected] - actual[best]
                    tolerance = max(resolution, values[selected][2], values[best][2])
                    for method, measured in actual.items():
                        error = abs(estimates[method] / measured - 1)
                        result.append((split, *key, phase, estimate_name, method, int(estimates[method]),
                                       measured, error, selected, best, extra, extra / actual[best],
                                       extra <= tolerance))
    return result


def write_csv(path, columns, rows):
    with path.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(columns)
        writer.writerows(rows)


def summarize_validation(out, result):
    groups = {}
    for r in result:
        split, workload, m, n, k, phase, estimator, _, _, _, error, selected, best, extra, regret, tie = r
        key = (split, estimator)
        errors, decisions = groups.setdefault(key, ([], {}))
        errors.append(error)
        decisions[workload, m, n, k, phase] = (selected == best or extra == 0, extra, regret, tie)
    table = []
    for (split, estimator), (errors, decisions) in sorted(groups.items()):
        correct, extra, regret, tied = zip(*decisions.values())
        table.append((split, estimator, len(errors), len(decisions), *np.percentile(errors, [50, 90, 100]),
                      sum(correct) / len(correct), sum(tied) / len(tied), *np.percentile(extra, [50, 90, 100]),
                      *np.percentile(regret, [50, 90, 100])))
    write_csv(out / "validation-summary.csv",
              ("split", "estimate", "estimates", "decisions", "error_p50", "error_p90", "error_max",
               "best_rate", "within_measurement_rate", "extra_p50", "extra_p90", "extra_max",
               "relative_extra_p50", "relative_extra_p90", "relative_extra_max"), table)


def export_profile(out, cases, measurements, archived=False):
    with (out / "phase_profile.h").open("w", encoding="ascii", newline="\n") as stream:
        origin = "archived projection timings" if archived else "matching cold and repeated timings"
        print(f"/* Generated by phase13/analyze.py from {origin}. */", file=stream)
        print("static const struct costs phase_profile[2][QKV_MAX_TOKENS + 1][Q8_OUTER4_PACK + 1] = {",
              file=stream)
        for index, (name, rows) in enumerate((("qkv", 864), ("ffn", 768))):
            if not any(key[0] == name for key in cases):
                continue
            model = cost_fit(measurements, lambda key: key[0] != name)
            for tokens in range(1, 17):
                key = (name, tokens, rows, 288)
                print(f"    [{index}][{tokens}] = {{", file=stream)
                for method, symbol in zip(METHODS, ENUMS):
                    if method in cases.get(key, {}):
                        cold, hot, _ = cases[key][method]
                    else:
                        steady = method.replace("_first", "_ready")
                        cold = predict(model, key, method, "cold")
                        hot = predict(model, key, steady, "hot")
                    if archived and method in ("llvm_rvv", "llvm_dot16"):
                        reference = cases.get(("qkv", tokens, 864, 288), {}).get(method)
                        if reference:
                            cold = hot = round(reference[0] * rows / 864)
                        else:
                            entries = [value[method][0] / measured[1] for measured, value in cases.items()
                                       if measured[0] == "qkv" and method in value]
                            cold = hot = round(median(entries) * tokens * rows / 864)
                    if cold and hot:
                        print(f"        [{symbol}] = {{{cold}, {hot}}},", file=stream)
                print("    },", file=stream)
        print("};", file=stream)


def archived_profile(out):
    work = Path(__file__).resolve().parent
    outer = work.parent / "outer4" / "results" / "qkv-measured-summary" / "cycles.csv"
    llvm = work.parents[3] / "llvm" / "projection" / "results" / "xiangshan-qkv-cycles.csv"
    measurements = {}
    for row in read_rows(outer):
        m, n, k = (int(row[key]) for key in ("tokens", "rows", "columns"))
        if not m or n not in (768, 864):
            continue
        method = row["method"]
        project = int(row["first_project_cycles"])
        pack = int(row["pack_cycles"]) if method.endswith("_first") else 0
        samples = (int(row["repeat_cycles"]),) if row["repeat_cycles"] else ()
        name = "qkv" if n == 864 else "ffn"
        measurements[name, m, n, k, method] = (pack + project, project, pack, *samples)
    cases = paired_costs(measurements)
    for row in read_rows(llvm):
        method = {"competition16": "llvm_dot16", "rvv": "llvm_rvv"}.get(row["method"])
        if method:
            tokens, cycles = int(row["tokens"]), int(row["cycles"])
            cases.setdefault(("qkv", tokens, 864, 288), {})[method] = (cycles, cycles, 0)
    export_profile(out, cases, measurements, archived=True)


def rankings(cases, resolution):
    for (name, m, n, k), values in sorted(cases.items()):
        for scenario, candidates in SCENARIOS.items():
            if any(method not in values for method in candidates):
                continue
            options = sorted(candidates, key=lambda method: values[method][scenario == "hot"])
            best, second = options[:2]
            winner = values[best][scenario == "hot"]
            gap = values[second][scenario == "hot"] - winner
            tolerance = max(resolution, values[best][2], values[second][2])
            yield (name, m, n, k, scenario, best, second, winner, gap, tolerance, gap <= tolerance)


def reuse(cases):
    for (name, m, n, k), values in sorted(cases.items()):
        if any(method not in values for method in (*SCENARIOS["cold"], *SCENARIOS["ready"])):
            continue
        for condition in ("warm_later", "cold_later"):
            for calls in (1, 2, 3, 4, 8, 16):
                options = {}
                for method in SCENARIOS["cold"]:
                    next_cost = values[method.replace("_first", "_ready")][condition == "warm_later"]
                    options[method] = values[method][0] + (calls - 1) * next_cost
                winner, second = sorted(options, key=options.get)[:2]
                yield name, m, n, k, condition, calls, winner, options[winner], options[second] - options[winner]


def plot(out, rank):
    import matplotlib
    matplotlib.use("Agg")
    matplotlib.rcParams.update({"svg.fonttype": "none", "font.family": "DejaVu Sans"})
    from matplotlib import pyplot as plt
    from matplotlib.patches import Patch, Rectangle

    colors = ("#17658a", "#317fa1", "#61a4be", "#984772", "#744776", "#137d5d", "#055348", "#38936f")
    rows = list(dict.fromkeys((name, n, k) for name, _, n, k, *_ in rank))
    batches = sorted({m for _, m, *_ in rank})
    for state, title in (("cold", "First call from GGML weights"), ("ready", "Prepared weights · first access"),
                         ("hot", "Prepared weights · immediate reuse")):
        fig, ax = plt.subplots(figsize=(13, 4.1), layout="constrained")
        legend = {}
        for i, (shape, n, k) in enumerate(rows):
            for j, m in enumerate(batches):
                point = next((r for r in rank if r[:5] == (shape, m, n, k, state)), None)
                if point:
                    winner = METHODS.index(point[5])
                    color = colors[winner]
                    tied = point[-1]
                    label = f"{point[8] / point[7]:.1%}"
                    legend[NAMES[winner]] = color
                else:
                    color, label, tied = "#eeeeee", "·", False
                ax.add_patch(Rectangle((j - .47, i - .43), .94, .86, facecolor=color,
                                       edgecolor="#ffffff", hatch="///" if tied else None))
                ax.text(j, i, label, va="center", ha="center",
                        color="white" if point else "#686868", fontsize=8.5)
        ax.set(xlim=(-.52, len(batches) - .48), ylim=(len(rows) - .48, -.53),
               xticks=range(len(batches)), xticklabels=batches, xlabel="M · tokens per call",
               yticks=range(len(rows)), yticklabels=[f"{name}   {n} × {k}   Q8_0" for name, n, k in rows])
        ax.set_title(title + "   |   N × K on the left", fontsize=14, loc="left", pad=10, fontweight="bold")
        ax.spines[:].set_visible(False)
        ax.tick_params(length=0)
        handles = [Patch(facecolor=c, label=n) for n, c in legend.items()]
        handles += [Patch(facecolor="#64748b", hatch="///", edgecolor="white", label="Within timing uncertainty"),
                    Patch(facecolor="#eeeeee", label="Unmeasured")]
        ax.legend(handles=handles, loc="upper center", bbox_to_anchor=(.5, -.20), frameon=False,
                  ncol=min(len(handles), 5), fontsize=8.5, title="Cell shows the runner-up's extra cycles")
        fig.savefig(out / f"phase-{state}.svg")
        plt.close(fig)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path, nargs="?")
    parser.add_argument("--out", required=True, type=Path)
    parser.add_argument("--tables-only", action="store_true")
    parser.add_argument("--archived-profile", action="store_true")
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=True)
    if args.archived_profile:
        archived_profile(args.out)
        return
    if not args.results:
        parser.error("supply a measurement directory or --archived-profile")
    measurements, packs, empty = read_timings(args.results)
    cases = paired_costs(measurements)
    resolution = max(1, max(empty) - min(empty))
    rank = list(rankings(cases, resolution))
    validation = compare(cases, measurements, resolution)
    write_csv(args.out / "q8-measurements.csv",
              ("workload", "M", "N", "K", "method", "first_total", "first_project", "pack", "second", "third"),
              ((*key, *values, *("" for _ in range(5 - len(values))))
               for key, values in sorted(measurements.items())))
    write_csv(args.out / "packing.csv", ("workload", "N", "K", "method", "cycles"), packs)
    write_csv(args.out / "empty-window.csv", ("cycles",), ((value,) for value in empty))
    write_csv(args.out / "winners.csv",
              ("workload", "M", "N", "K", "start", "winner", "runner_up", "cycles", "gap",
               "timing_uncertainty", "within_timing_uncertainty"), rank)
    write_csv(args.out / "reuse.csv",
              ("workload", "M", "N", "K", "reuse_condition", "calls", "winner", "cycles", "gap"),
              reuse(cases))
    write_csv(args.out / "validation.csv",
              ("split", "workload", "M", "N", "K", "start", "estimate", "method", "predicted",
               "measured", "absolute_relative_error", "picked", "winner", "extra_cycles", "relative_extra",
               "within_timing_uncertainty"), validation)
    summarize_validation(args.out, validation)
    export_profile(args.out, cases, measurements)
    if not args.tables_only:
        plot(args.out, rank)


if __name__ == "__main__":
    main()
