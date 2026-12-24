#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src=$(realpath "$(dirname "$0")")
base=$gemwhu_assets
d="$base/gemwhu-final23"
cd "$base/gemwhu-final22/piqa"
if [ "$1" = build ];then
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
        -I"$d/source/include" -I"$d/source/ggml/include" "$src/piqa.cpp" -L"$d/build/bin" -Wl,-rpath,"$d/build/bin" \
        -lllama -lggml-cpu -lggml -lggml-base -o piqa
    awk 'NR<=16 || ($2+$3+$4)>256' validation.ids > compare.ids
    for mode in separate shared; do
        /usr/bin/time -f "%e %M" -o "$mode.cost" ./piqa "$base/gemwhu-final20/smol/smol-block32.gguf" "$mode" < compare.ids > "$mode.compare"
    done
    wc -l *.compare
    exit 0
fi
for k in "$@";do
    file="$base/gemwhu-final20/smol/smol-$k.gguf"
    if [ "$k" = q8_0 ];then file="$d/smol/smol-q8.gguf";fi
    /usr/bin/time -f "%e %M" -o "$k.cost" ./piqa "$file" separate <validation.ids > "$k.pred"
    echo "$k" "$(wc -l < "$k.pred")" "$(cat "$k.cost")"
done
