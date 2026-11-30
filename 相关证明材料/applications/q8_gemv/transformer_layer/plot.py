#!/usr/bin/env python3
"""Summarize the three completed layer measurements and draw the defense figure."""

import argparse
import csv
from pathlib import Path

import matplotlib.pyplot as plt
from matplotlib import font_manager
from matplotlib.ticker import MaxNLocator

METHODS = ("rvv", "qkv_dot16", "all_dot16")
LABELS = ("标准 RVV", "仅 QKV 用累加指令", "七个投影均用累加指令")
QKV_COLORS = ("#73879c", "#087b8e", "#087b8e")
REST_COLORS = ("#c9d6e2", "#c9d6e2", "#69b4bd")
INK = "#172e44"
MID = "#41576b"


def read_result(directory, method):
    with (directory / f"{method}.csv").open(encoding="utf-8", newline="") as file:
        row, = csv.DictReader(file)
    if row["method"] != method:
        raise ValueError(f"{method}.csv does not describe {method}")
    result = time_qkv, time_layer = int(row["qkv_cycles"]), int(row["layer_cycles"])
    if not 0 < time_qkv < time_layer:
        raise ValueError(f"Invalid cycle counts in {method}.csv")
    return result


def summarize(rows, output):
    base_qkv, base_layer = rows[0]
    header = ("method", "qkv_cycles", "layer_cycles", "other_cycles", "qkv_saved",
              "qkv_saved_share_of_rvv_layer_percent", "layer_saved",
              "layer_reduction_percent", "layer_speedup")
    with (output / "cycles.csv").open("w", encoding="utf-8", newline="") as file:
        writer = csv.writer(file, lineterminator="\n")
        writer.writerow(header)
        for method, (qkv, layer) in zip(METHODS, rows):
            qkv_saved = base_qkv - qkv
            layer_saved = base_layer - layer
            writer.writerow((method, qkv, layer, layer - qkv, qkv_saved,
                             f"{100 * qkv_saved / base_layer:.4f}", layer_saved,
                             f"{100 * layer_saved / base_layer:.4f}",
                             f"{base_layer / layer:.5f}"))


def plot(rows, output, font_path):
    if font_path:
        font_manager.fontManager.addfont(font_path)
        font = font_manager.FontProperties(fname=font_path).get_name()
    else:
        installed = {item.name for item in font_manager.fontManager.ttflist}
        font = next(name for name in ("Microsoft YaHei", "Noto Sans CJK SC", "SimHei")
                    if name in installed)
    plt.rcParams.update({"font.family": font, "font.size": 12, "text.color": INK,
                         "axes.labelcolor": MID, "xtick.color": MID, "ytick.color": INK,
                         "svg.fonttype": "path", "axes.unicode_minus": False})

    base_qkv, base_layer = rows[0]
    qkv_only, qkv_layer = rows[1]
    all_qkv, all_layer = rows[2]
    positions = (2, 1, 0)
    figure, (left, right) = plt.subplots(1, 2, figsize=(13.2, 5.1))
    figure.subplots_adjust(left=0.215, bottom=0.18, right=0.957, top=0.68, wspace=0.20)
    figure.text(0.035, 0.94, "一条点积指令的收益，到了 Transformer 首层还剩多少？",
                fontsize=22, weight="bold", va="top")
    figure.text(0.035, 0.84, "Stories15M Q8_0 · 同一个起始词元 · 香山昆明湖 V2 整核差分仿真",
                fontsize=12, color=MID)
    left.set_title(f"QKV 投影 · 少 {base_qkv - qkv_only:,} 周期",
                   loc="left", weight="bold", pad=12)
    right.set_title(f"完整首层 · 仅改 QKV 少 {(base_layer - qkv_layer) / base_layer:.1%}",
                    loc="left", weight="bold", pad=12)

    for index, (position, (qkv, layer)) in enumerate(zip(positions, rows)):
        qkv_units = qkv / 10_000
        layer_units = layer / 10_000
        left.barh(position, qkv_units, height=0.52, color=QKV_COLORS[index])
        right.barh(position, qkv_units, height=0.52, color=QKV_COLORS[index])
        right.barh(position, layer_units - qkv_units, left=qkv_units, height=0.52,
                   color=REST_COLORS[index])
        left.annotate(f"{qkv_units:.2f}", (qkv_units, position), xytext=(6, 0),
                      textcoords="offset points", va="center", weight="bold")
        right.annotate(f"{layer_units:.2f}", (layer_units, position), xytext=(6, 0),
                       textcoords="offset points", va="center", weight="bold")
    left.set_yticks(positions, LABELS)
    right.set_yticks(positions, [])
    left.set_xlim(0, max(base_qkv, qkv_only, all_qkv) / 10_000 * 1.18)
    right.set_xlim(0, max(base_layer, qkv_layer, all_layer) / 10_000 * 1.18)
    for axis in (left, right):
        axis.set_ylim(-0.54, 2.54)
        axis.set_xlabel("万周期", loc="right")
        axis.tick_params(axis="both", length=0, pad=6)
        axis.xaxis.set_major_locator(MaxNLocator(nbins=5, integer=True))
        axis.set_axisbelow(True)
        axis.grid(axis="x", color="#e5ebf0", linewidth=0.8)
        axis.spines[:].set_visible(False)
    figure.text(0.035, 0.042, "右图深色为 QKV，浅色为首层其余计算。"
                f"七个投影均使用累加指令时，完整首层少 {(base_layer - all_layer) / base_layer:.1%} 周期。",
                fontsize=11, color=MID)
    figure.savefig(output / "qkv-and-layer.png", dpi=240, facecolor="white")
    figure.savefig(output / "qkv-and-layer.svg", facecolor="white")
    plt.close(figure)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("results", type=Path)
    parser.add_argument("--out", type=Path, required=True)
    parser.add_argument("--font", type=Path, help="Path to a Chinese font")
    args = parser.parse_args()
    args.out.mkdir(parents=True, exist_ok=True)
    values = [read_result(args.results, method) for method in METHODS]
    summarize(values, args.out)
    plot(values, args.out, args.font)
