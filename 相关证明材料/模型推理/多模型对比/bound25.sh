#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
export OPENBLAS_NUM_THREADS=1
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
if [[ $1 == build ]];then
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -shared -fPIC -I"$out/source/ggml/include" \
        "$here/bound25.cpp" -L"$out/build/bin" -Wl,-rpath,"$out/build/bin" -lggml-cpu -lggml -lggml-base -o "$lib/bound25.so"
    shift
fi
for model in "$@";do
    python3 -B "$here/bound25.py" "$model"
done
