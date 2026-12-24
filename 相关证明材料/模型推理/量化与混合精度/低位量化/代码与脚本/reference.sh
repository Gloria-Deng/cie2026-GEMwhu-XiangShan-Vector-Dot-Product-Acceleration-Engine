#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
g=$gemwhu_assets/gemwhu-final20/llama/ggml
work=$gemwhu_assets/gemwhu-final22
mkdir -p "$work"
gcc -O3 -I"$g/include" -I"$g/src" -I"$g/src/ggml-cpu" -ffunction-sections -fdata-sections -Wl,--gc-sections 相关证明材料/决赛研究/22/encode.c "$g/src/ggml-quants.c" -lm -o "$work/encode"
cd "$work"
./encode < matrices.f32
