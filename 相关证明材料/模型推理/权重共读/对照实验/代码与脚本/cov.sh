#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
base=$gemwhu_assets
d=$base/gemwhu-final23
cd "$base/gemwhu-final20/smol"
g++ -std=c++17 -O3 -march=native -Wno-deprecated-declarations -I"$d/source/include" -I"$d/source/ggml/include" \
    "$src/cov.cpp" -L"$d/build/bin" -Wl,-rpath,"$d/build/bin" \
    -lllama -lggml-cpu -lggml -lggml-base -o cov
./cov "$d/smol/smol-q8.gguf" <calibration.ids >"$src/cov.csv"
