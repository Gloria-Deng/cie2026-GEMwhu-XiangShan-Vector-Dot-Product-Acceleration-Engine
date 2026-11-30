"""Plot prompt processing, token-by-token decoding and cache costs separately."""

import argparse
from collections import defaultdict
import csv
from pathlib import Path

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt

ROOT = Path(__file__).resolve().parent
PREFILL = ROOT.parent.parent / "qkv_batch" / "measured_128868695" / "cycles.csv"
CACHE_LABELS = {"f32": "FP32 K + FP32 V", "k8": "Q8_0 K + FP32 V", "kv8": "Q8_0 K + Q8_0 V"}
COLORS = {"f32": "#264878", "k8": "#1b897d", "kv8": "#c26432"}
CONTEXTS = (1, 32, 64)
BYTES_PER_TOKEN = {"f32": 2304, "k8": 1560, "kv8": 816}


def csv_rows(path):
    with path.open(newline="", encoding="utf-8-sig") as source:
        return list(csv.DictReader(source))


def measurements(paths):
    cases = defaultdict(dict)
    for path in paths:
        files = sorted(path.glob("*.csv")) if path.is_dir() else [path]
        for file in files:
            for row in csv_rows(file):
                cases[row["case"]][row["name"]] = int(row["cycles_or_count"])
    return cases


def save(fig, output, name):
    fig.savefig(output / (name + ".svg"), bbox_inches="tight")
    plt.close(fig)


def prefill(cases, execution, output):
    rows = csv_rows(PREFILL)
    integrated = {name: row for name, row in cases.items() if name.startswith("prefill_")}
    cold = integrated.get("prefill_04_outer_cold")
    policies = [row for name in ("f32_dot", "f32_outer", "f32_auto") for row in execution
                if row["method"] == name and int(row["new_tokens"]) == 0]
    warm = any(name != "prefill_04_outer_cold" for name in integrated)
    panels = 1 + warm + bool(cold) + bool(policies)
    height, width = (2, 2) if panels == 4 else (1, panels)
    fig, grid = plt.subplots(height, width, figsize=(5.6 * width, 3.5 * height),
                             squeeze=False, layout="constrained")
    axes = iter(grid.ravel())
    ax = next(axes)
    for method, label, color in (("rvv_outer", "RVV outer product", "#224772"),
                                 ("dot16", "16-lane dot product", "#bf632f")):
        points = sorted((int(row["tokens"]), float(row[f"{method}_cycles_per_token"]))
                        for row in rows if row[f"{method}_cycles_per_token"])
        ax.plot([x for x, _ in points], [y / 1000 for _, y in points], "o-", label=label, color=color)
    ax.set(title="First-layer QKV, packed weights available", xlabel="Tokens in the projection batch",
           ylabel="Thousands of cycles / token", xticks=[1, 2, 3, 4, 8, 16])
    ax.grid(axis="y", alpha=0.25)
    ax.legend(frameon=False)
    if warm:
        ax = next(axes)
        for method, label, color, style in (("dot", "Always dot", "#bf632f", "o-"),
                                            ("outer", "Always outer", "#224772", "o-"),
                                            ("auto", "Automatic", "#1b897d", "D--")):
            points = [(b, integrated[f"prefill_{b:02}_{method}"]["cycles"] / (b * 1000))
                      for b in (3, 4) if f"prefill_{b:02}_{method}" in integrated]
            if points:
                ax.plot([x for x, _ in points], [y for _, y in points], style,
                        label=label, color=color, markerfacecolor="none" if method == "auto" else color)
        ax.set(title="Full first layer, packed weights available", xlabel="Tokens in the projection batch",
               ylabel="Thousands of cycles / token", xticks=[3, 4])
        ax.grid(axis="y", alpha=0.25)
        ax.legend(frameon=False)
    if cold:
        ax = next(axes)
        pack = cold["pack"] / 1000
        total = cold["cycles"] / 1000
        body = total - pack
        warm_outer = integrated.get("prefill_04_outer")
        if warm_outer:
            hot = warm_outer["cycles"] / 1000
            ax.barh("Packed weights", hot, height=0.62, color="#224772")
            ax.text(hot, "Packed weights", f" {hot:.1f}", va="center")
        ax.barh("First batch", pack, height=0.62, color="#bf632f", label="First packing")
        ax.barh("First batch", body, height=0.62, left=pack, color="#224772", label="Remaining first layer")
        ax.text(pack / 2, "First batch", f"{pack:.1f}", color="white", va="center", ha="center")
        ax.text(total, "First batch", f" {total:.1f}", va="center")
        largest = max(total, warm_outer["cycles"] / 1000) if warm_outer else total
        ax.set(title="Four-token RVV outer product", xlabel="Thousands of cycles / batch",
               xlim=(0, largest * 1.18))
        ax.invert_yaxis()
        ax.grid(axis="x", alpha=0.25)
        ax.legend(loc="upper center", bbox_to_anchor=(0.5, -0.24), ncols=2, frameon=False)
    if policies:
        ax = next(axes)
        labels = {"f32_dot": "Always dot", "f32_outer": "Always outer", "f32_auto": "Automatic"}
        totals = [int(row["nemu_instructions"]) / 1e6 for row in policies]
        bars = ax.bar([labels[row["method"]] for row in policies], totals,
                      color=["#bf632f", "#224772", "#1b897d"][:len(policies)])
        ax.bar_label(bars, fmt="%.1f", padding=2)
        ax.set(title="64-token prompt, six layers, batch of 16",
               ylabel="Millions of NEMU instructions", ylim=(0, max(totals) * 1.12))
        ax.grid(axis="y", alpha=0.25)
    save(fig, output, "prefill")


def decode(cases, output):
    scopes = [
        (prefix, title)
        for prefix, title in (("decode", "First-layer decoding, batch of one"),
                              ("attention", "First-layer attention during decoding"))
        if any(f"{prefix}_{i:02}_{m}" in cases for i in CONTEXTS for m in CACHE_LABELS)
    ]
    vector = [m for m in ("k8", "kv8") if f"attention_01_{m}" in cases and f"attention_01_{m}_vector_aux" in cases]
    panels = 1 + len(scopes) + bool(vector)
    rows, cols = (2, 2) if panels == 4 else (1, panels)
    fig, grid = plt.subplots(rows, cols, figsize=(5.7 * cols, 3.5 * rows),
                             squeeze=False, layout="constrained")
    axes = grid.ravel()
    ax = axes[0]
    for mode, label in CACHE_LABELS.items():
        ax.plot(CONTEXTS, [i * BYTES_PER_TOKEN[mode] / 1024 for i in CONTEXTS], "o-",
                color=COLORS[mode], label=label)
    ax.set(title="KV storage in one layer", xlabel="Context length, including the current token",
           ylabel="KV cache size (KiB)", xticks=CONTEXTS)
    ax.legend(frameon=False)
    ax.grid(axis="y", alpha=0.25)
    for ax, (prefix, title) in zip(axes[1:], scopes):
        for mode, label in CACHE_LABELS.items():
            for suffix, style, description in (("", "o-", ""), ("_vector_aux", "s--", ", vectorized"),
                                               ("_vector_history", "^:", ", history layout")):
                points = [(i, cases[f"{prefix}_{i:02}_{mode}{suffix}"]["cycles"] / 1000)
                          for i in CONTEXTS if f"{prefix}_{i:02}_{mode}{suffix}" in cases]
                if points:
                    ax.plot([x for x, _ in points], [y for _, y in points], style,
                            color=COLORS[mode], label=label + description)
        ax.set(title=title, xlabel="Context length, including the current token",
               ylabel="Thousands of cycles / token", xticks=CONTEXTS)
        ax.legend(frameon=False, fontsize=8)
        ax.grid(axis="y", alpha=0.25)
    if vector:
        ax = axes[-1]
        for suffix, shift, color, label in (("", -0.18, "#a76742", "Scalar"),
                                           ("_vector_aux", 0.18, "#307e78", "Vectorized")):
            xs = [i + shift for i in range(len(vector))]
            ys = [cases[f"attention_01_{m}{suffix}"]["cycles"] / 1000 for m in vector]
            bars = ax.bar(xs, ys, width=0.32, color=color, label=label)
            ax.bar_label(bars, fmt="%.1f", padding=2)
        largest = max(cases[f"attention_01_{m}{suffix}"]["cycles"]
                      for m in vector for suffix in ("", "_vector_aux")) / 1000
        ax.set(title="Quantized attention, context of one token", ylabel="Thousands of cycles",
               xticks=range(len(vector)), xticklabels=[CACHE_LABELS[m] for m in vector],
               ylim=(0, largest * 1.18))
        ax.legend(frameon=False, loc="upper left")
        ax.grid(axis="y", alpha=0.25)
    save(fig, output, "decode")


def profile(cases, output):
    labels = {
        "decode_01_rvv": "Context 1 · RVV · FP32",
        "decode_01_f32": "Context 1 · Dot product · FP32",
        "decode_01_k8": "Context 1 · Dot product · Q8_0 K",
        "decode_01_kv8": "Context 1 · Dot product · Q8_0 K and V",
        "decode_01_f32_vector_aux": "Context 1 · Dot product · FP32, vectorized",
        "decode_32_f32": "Context 32 · Dot product · FP32",
        "decode_32_k8": "Context 32 · Dot product · Q8_0 K",
        "decode_32_kv8": "Context 32 · Dot product · Q8_0 K and V",
        "decode_64_f32": "Context 64 · Dot product · FP32",
        "decode_64_k8": "Context 64 · Dot product · Q8_0 K",
        "decode_64_f32_vector_aux": "Context 64 · Dot product · FP32, vectorized",
        "decode_64_kv8": "Context 64 · Dot product · Q8_0 K and V",
        "decode_64_kv8_vector_aux": "Context 64 · Dot product · Q8_0 K and V, vectorized",
    }
    names = [name for name in labels if name in cases]
    if not names:
        return
    fig, ax = plt.subplots(figsize=(8.2, 0.45 * len(names) + 2.0), layout="constrained")
    groups = [
        ("Q", ("q",), "#385c8b"), ("K", ("k",), "#4673a3"), ("V", ("v",), "#6193bc"),
        ("O", ("output",), "#8daabb"), ("Gate", ("gate",), "#407444"),
        ("Up", ("up",), "#75a160"), ("Down", ("down",), "#a1bc82"),
        ("Norm + quant", ("norm", "quant"), "#c47c3b"), ("SwiGLU", ("swiglu",), "#8d5c73"),
        ("Attention + KV", ("rope", "cache_write", "query_quant", "score", "softmax", "value"), "#b85249"),
    ]
    left = [0.0] * len(names)
    for title, stages, color in groups:
        widths = [sum(cases[name].get(stage, 0) for stage in stages) / 1000 for name in names]
        ax.barh([labels[name] for name in names], widths, left=left, color=color, label=title)
        left = [x + width for x, width in zip(left, widths)]
    ax.set(title="Stories15M first-layer decoding by operation", xlabel="Thousands of cycles")
    ax.invert_yaxis()
    ax.legend(frameon=False, ncol=5, loc="upper center", bbox_to_anchor=(0.5, -0.18))
    save(fig, output, "layer-profile")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--rtl", type=Path, nargs="*", default=[])
    parser.add_argument("--execution", type=Path)
    parser.add_argument("--out", type=Path, required=True)
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=True)
    cases = measurements(args.rtl)
    prefill(cases, csv_rows(args.execution) if args.execution else [], args.out)
    decode(cases, args.out)
    profile(cases, args.out)


if __name__ == "__main__":
    main()
