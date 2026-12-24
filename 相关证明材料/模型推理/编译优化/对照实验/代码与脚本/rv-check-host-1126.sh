#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
run=$gemwhu_assets/gemwhu-final23/rv-selected-1222
mkdir -p "$run/host"
for f in openelm qwen; do cp "$run/app/$f-host" "$run/host/$f-top";done
python3 -B -u "$run/compare.py" host 0 1 2 3