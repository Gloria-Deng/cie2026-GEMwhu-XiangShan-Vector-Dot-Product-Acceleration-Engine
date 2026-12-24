from pathlib import Path
from collections import defaultdict
import csv
import struct
import sys

out = Path(sys.argv[1])
labels = {
 "f32_dot_vector_history": "FP32 历史布局",
 "k8_dot_vector": "仅 K 量化",
 "kv8_dot_vector": "Q8 K/V",
 "kv8_dot_vector_pair": "成对 Q·K",
 "kv8_dot_vector_rms": "RMSNorm 自点积",
 "kv8_dot_vector_soft": "定点 softmax",
 "kv8_dot_vector_pv": "整数 P·V 跨历史取数",
 "kv8_dot_vector_pvrow": "整数 P·V 连续特征取数",
 "kv8_dot_vector_fused": "V 缩放合并",
 "kv8_dot_vector_head": "短尾量化",
 "kv8_dot_vector_pair_head_fused": "成对 Q·K、短尾、V 缩放合并",
 "kv8_dot_vector_pair_head_soft_fused": "上一行加定点 softmax",
 "kv8_dot_vector_pair_rms_soft_pvrow": "成对 Q·K、RMSNorm 自点积、定点 softmax、整数 P·V",
 "kv8_dot_vector_pair_head_pvrow_single": "成对 Q·K、短尾、整数 P·V 连续特征取数",
}
def read(name):
 with (out / name).open(encoding="utf-8", newline="") as f:
  return list(csv.DictReader(f))

cycles = defaultdict(dict)
for row in read("decode-cycles.csv"):
 variant = row["case"].split("_", 2)[2]
 cycles[variant, int(row["context"])][row["name"]] = int(row["cycles_or_count"])
quality = {r["variant"]: r for r in read("quality.csv") if r["split"] == "validation"}
known = {(r["variant"], int(r["context"])): r for r in read("riscv_quality.csv")}
expected = {(name, context) for name in labels for context in (1, 32, 64)}
if expected != set(cycles):
 print("Missing cases", sorted(expected - set(cycles)), file=sys.stderr)
 print("Unexpected cases", sorted(set(cycles) - expected), file=sys.stderr)
if set(labels) != set(quality):
 raise ValueError("Quality comparison does not cover the same variants")

print("| 配置 | 上下文 1 | 上下文 32 | 上下文 64 | 留出 PPL | ΔPPL |")
print("| --- | ---: | ---: | ---: | ---: | ---: |")
differences = []
for variant, label in labels.items():
 cells = []
 for ctx in (1, 32, 64):
  row = cycles.get((variant, ctx))
  if not row:
   cells.append("待回传")
   continue
  cells.append(" / ".join(f"{row[k]:,}" for k in ("attention", "first_layer", "cycles")))
  expected_token = known[variant, ctx]
  logit = struct.unpack("<f", struct.pack("<I", row["target_bits"]))[0]
  differences.append((abs(logit - float(expected_token["target_logit"])), variant, ctx,
                     row["top"] != int(expected_token["top"])))
 row = quality[variant]
 print(f"| {label} | {' | '.join(cells)} | {float(row['ppl']):.6f} | {float(row['delta_ppl']):+.6f} |")
if differences:
 print("Maximum disagreement (absolute, variant, context, changed top):", max(differences), file=sys.stderr)
for ctx in (1, 32, 64):
 old = cycles.get(("kv8_dot_vector", ctx))
 new = cycles.get(("kv8_dot_vector_pair_head_pvrow_single", ctx))
 if old and new:
  print(ctx, {k: (old[k], new[k], (old[k] - new[k]) / old[k] * 100) for k in
              ("attention", "first_layer", "all_layers", "cycles", "norm", "final_norm")}, file=sys.stderr)
