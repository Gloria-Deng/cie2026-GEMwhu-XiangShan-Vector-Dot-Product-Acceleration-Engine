#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
cd "$gemwhu_assets"/gemwhu-final23
g++ -O3 -march=native -std=c++17 -ffp-contract=off -Wno-deprecated-declarations -Isource/src -Isource/include -Isource/ggml/include \
    "$src/metric_data.cpp" -Lbuild/bin -Wl,-rpath,"$PWD/build/bin" -lllama -lggml-cpu -lggml -lggml-base \
    -o ../gemwhu-final17/metric-data
python3 -B "$src/metric_data.py"
