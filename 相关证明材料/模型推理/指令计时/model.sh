#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
work=$gemwhu_assets/gemwhu-final20
library=$gemwhu_assets/gemwhu-final24/NEMU/build/riscv64-nemu-interpreter-so
stem=$1
n=$2
shift 2
if [[ $stem == bos5 ]];then prompt=bos;else prompt=$(cat "$work/$stem-cost/prompt.txt");fi
name=paired-$stem
bash 相关证明材料/决赛研究/20/build_model.sh "$prompt" "$n" "$name" --tokens-only --vocab-aligned --grouped-vocab --stream-vocab --paired-q4 "$@"
bash 相关证明材料/决赛研究/20/verify_model.sh "$name" "$library"
