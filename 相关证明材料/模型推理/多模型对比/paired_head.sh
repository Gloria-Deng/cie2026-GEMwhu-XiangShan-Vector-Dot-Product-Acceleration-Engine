#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
out=${GEMWHU_LLAMA_BUILD:-$base/gemwhu-final23/qwen-release/build25}
src="$base/gemwhu-final27/openelm"
cd "$src"
case "$1" in
    openelm)
        headers="$src/tools"
        model=openelm.gguf
        index=rotate4.idx
        inputs=arc.x ;;
    qwen)
        headers="$base/gemwhu-final23/qwen-release"
        model="$base/gemwhu-final27/transfer/qwen25/qwen.gguf"
        index="$out/rotated.bin"
        inputs="$out/held.x" ;;
esac
g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
    -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" -I"$headers" \
    -DGEMWHU_QWEN25 -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS "$here/paired_head.cpp" \
    -L"$out/build/bin" -Wl,-rpath,"$out/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz -o "greedy-$1"
/usr/bin/time -f "%e %M" -o "greedy-$1.time" "./greedy-$1" "$model" "$index" "$inputs" > "greedy-$1.csv"
tail -1 "greedy-$1.csv"
