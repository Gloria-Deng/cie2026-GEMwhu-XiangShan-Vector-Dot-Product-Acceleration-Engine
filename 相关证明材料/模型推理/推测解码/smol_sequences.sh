#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final20/smol/block32
gcc -O3 -march=native -ffp-contract=off -fno-math-errno "$src/smol_sequences.c" -lm -o free
python3 - "$src/smol-prompts.csv" <<'PY' | ./free > "$src/smol-generated.csv"
import csv,sys
with open(sys.argv[1]) as f:
    inputs={int(r["doc"]):r["inputs"].split() for r in csv.DictReader(f)}
for j in range(64):
    for doc in (j,j+64):
        tokens=inputs[doc]
        print(doc,*tokens,*([0]*(65-len(tokens))))
PY
