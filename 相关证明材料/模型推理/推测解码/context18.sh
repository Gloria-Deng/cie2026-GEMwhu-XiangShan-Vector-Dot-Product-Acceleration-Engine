#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
root=$gemwhu_assets/gemwhu-final20/smol
cd "$root/block32"
mkdir -p ../context18
gcc -O3 -march=native -fno-math-errno -ffp-contract=off -DFAST_Q4 -DCAPACITY=96 \
    "$src/context18.c" -o ../context18/extract -lm
python3 -B "$src/context_ids.py" >../context18/ordered.ids
if test "$#" -gt 0;then
    head -n "$1" ../context18/ordered.ids | ../context18/extract
else
    ../context18/extract <../context18/ordered.ids
fi
