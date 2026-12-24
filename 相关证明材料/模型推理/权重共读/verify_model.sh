#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
assets=$gemwhu_assets/gemwhu-selection-202612
export PYTHONPATH="$assets/python"
python3 -B 相关证明材料/赛题工程/applications/q8_gemv/transformer_layer/sequence/experiment.py verify \
  --model "$assets/shared-q8.gguf" --programs "$work/$1" --out "$work/$1-verified" \
  --runner "$assets/delivery-09/runtime/run_image" --nemu "${2:-$work/nemu.so}" --limit 3000000000 --resume