#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
base=$gemwhu_assets
cd "$base/gemwhu-final20/smol"
d=$base/gemwhu-final23
g++ -std=c++17 -O3 -march=native -ffp-contract=off -I"$d/source/include" -I"$d/source/ggml/include" \
    "$src/../../22/llama_quality.cpp" -L"$d/build/bin" -Wl,-rpath,"$d/build/bin" \
    -lllama -lggml-cpu -lggml -lggml-base -o quality
for kind in "$@"; do
    if [ "$kind" = "q8_0" ];then file=$d/smol/smol-q8.gguf;else file=smol-$kind.gguf;fi
    /usr/bin/time -f "%e %M" -o "$kind.cost" ./quality "$file" 64 1 <heldout.ids >"$kind.pred"
    wc -l "$kind.pred"
done
python3 -B "$src/quality.py"
