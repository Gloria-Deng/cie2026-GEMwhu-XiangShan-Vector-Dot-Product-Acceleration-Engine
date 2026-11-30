#!/usr/bin/env python3
"""Collect the completed XiangShan runs and draw the QKV comparison."""

import argparse
import csv
import gzip
from pathlib import Path
import re

import matplotlib
matplotlib.use("Agg")
import matplotlib.pyplot as plt
from matplotlib import font_manager, ticker

from bench import SIZES, cases_for, valid_execution


def collect(directory, sizes):
    measurements = {}
    for method, _, tokens in cases_for(sizes):
        case = f"{method}_{tokens:02}"
        with (directory / f"{case}.csv").open(encoding="utf-8", newline="") as source:
            row, = csv.DictReader(source)
        raw_path = directory / f"{case}.txt"
        if raw_path.is_file():
            raw = raw_path.read_text(encoding="utf-8", errors="replace")
        else:
            with gzip.open(raw_path.with_suffix(".txt.gz"), "rt", encoding="utf-8", errors="replace") as source:
                raw = source.read()
        stop = int(row["terminal_pc"], 16)
        valid, actual = valid_execution(raw, 0, stop, terminal="HIT GOOD TRAP")
        reports = re.findall(r"QKV_CYCLES=(\d+)", raw)
        if (not valid or stop != actual or reports != [row["cycles"]]
                or row["method"] != method or int(row["tokens"]) != tokens
                or int(row["matched_fp32"]) != 864 * tokens):
            raise ValueError(f"Inconsistent measurement for {case}")
        measurements[method, tokens] = int(row["cycles"])
    pack = measurements["rvv_pack", 0]
    rows = []
    for tokens in sizes:
        outer = measurements["rvv_outer", tokens]
        dot = measurements["dot16", tokens]
        savings = dot - outer
        rows.append({
            "tokens": tokens,
            "rvv_outer_cycles": outer,
            "dot16_cycles": dot,
            "rvv_outer_cycles_per_token": outer / tokens,
            "dot16_cycles_per_token": dot / tokens,
            "rvv_pack_cycles": pack,
            "dot16_pack_cycles": 0,
            "rvv_pack_plus_projection_cycles": pack + outer,
            "rvv_min_calls_to_save_cycles": pack // savings + 1 if savings > 0 else "",
            "faster_reused": "rvv_outer" if savings > 0 else "dot16" if savings < 0 else "tie",
        })
    return rows, pack


def write_profile(rows, output):
    with (output / "qkv_profile.h").open("w", encoding="utf-8") as source:
        print("// Generated from the measured per-batch cycles in cycles.csv.", file=source)
        print("static const uint32_t qkv_rvv_min_calls[QKV_MAX_TOKENS + 1] = {", file=source)
        for row in rows:
            minimum = row["rvv_min_calls_to_save_cycles"] or 0
            print(f"    [{row['tokens']}] = {minimum},", file=source)
        print("};", file=source)


def plot(rows, pack, output):
    names = {font.name for font in font_manager.fontManager.ttflist}
    cjk = next((name for name in ("Microsoft YaHei", "Noto Sans CJK SC", "SimHei") if name in names), None)
    if cjk:
        matplotlib.rcParams["font.family"] = [cjk, "DejaVu Sans"]
    matplotlib.rcParams["pdf.fonttype"] = 42
    figure, axis = plt.subplots(figsize=(9.6, 5.25), facecolor="white")
    figure.subplots_adjust(left=0.155, right=0.96, top=0.79, bottom=0.22)
    figure.text(0.155, 0.93, "Stories15M 第一层 QKV 投影" if cjk else "Stories15M layer-0 QKV projection",
                color="#13273c", fontsize=23, weight="bold")
    figure.text(0.155, 0.87, "香山昆明湖 V2 整核仿真 · Q8_0 · 已准备权重" if cjk else
                "XiangShan Kunminghu V2 RTL simulation · Q8_0 · weights ready", color="#4d6070", fontsize=11)
    tokens = [row["tokens"] for row in rows]
    for column, name, color, shape in [
        ("rvv_outer_cycles_per_token", "标准 RVV 外积" if cjk else "Standard RVV outer product", "#185e9b", "o"),
        ("dot16_cycles_per_token", "十六项点积累加" if cjk else "16-term dot accumulate", "#a84917", "s"),
    ]:
        axis.plot(tokens, [row[column] for row in rows], label=name, marker=shape,
                  linewidth=2.45, markersize=7, color=color, zorder=3)
    axis.set_xscale("log", base=2)
    axis.set_xlim(0.90, 17.8)
    axis.set_xticks(tokens, labels=[str(token) for token in tokens])
    axis.xaxis.set_minor_locator(ticker.NullLocator())
    axis.yaxis.set_major_locator(ticker.MaxNLocator(5))
    axis.yaxis.set_major_formatter(ticker.StrMethodFormatter("{x:,.0f}"))
    axis.set_xlabel("每批词元数" if cjk else "Tokens per batch", labelpad=10, color="#253b4e", fontsize=12)
    axis.set_ylabel("周期 / 词元" if cjk else "Cycles per token", labelpad=12, color="#253b4e", fontsize=12)
    axis.grid(axis="y", color="#d8e2eb", linewidth=0.85)
    axis.spines[["top", "right", "left"]].set_visible(False)
    axis.spines["bottom"].set_color("#a6b5c0")
    axis.tick_params(axis="both", length=0, pad=7, colors="#253b4e", labelsize=11)
    axis.legend(loc="best", frameon=True, framealpha=1, edgecolor="#e0e7ef", fontsize=10)
    figure.text(0.155, 0.047,
                f"首次权重重排（单列）    RVV {pack:,} 周期    ·    点积累加 0 周期" if cjk else
                f"One-time weight repacking (separate)    RVV {pack:,} cycles    ·    Dot accumulate 0 cycles",
                color="#4d6070", fontsize=10)
    for suffix in ("png", "pdf"):
        figure.savefig(output / f"qkv-batch.{suffix}", dpi=220, facecolor="white")
    plt.close(figure)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("measurements", type=Path)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--extra-sizes", type=int, nargs="+", choices=range(1, 17), default=[])
    args = parser.parse_args()
    sizes = sorted(set(SIZES) | set(args.extra_sizes))
    rows, pack = collect(args.measurements, sizes)
    args.out.mkdir(parents=True, exist_ok=True)
    with (args.out / "cycles.csv").open("w", encoding="utf-8", newline="") as out:
        writer = csv.DictWriter(out, fieldnames=list(rows[0]))
        writer.writeheader()
        writer.writerows(rows)
    write_profile(rows, args.out)
    plot(rows, pack, args.out)
