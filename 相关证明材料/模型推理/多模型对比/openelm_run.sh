#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
base="$gemwhu_assets"
out=${GEMWHU_LLAMA_BUILD:-$base/gemwhu-final23/qwen-release/build25}
cd "$base/gemwhu-final27/openelm"
export OPENBLAS_NUM_THREADS=1
measure() {
    local name=$1
    shift
    /usr/bin/time -f "%e %M" -o "$name.time" "$@" > "$name.csv"
    echo "$name $(cat "$name.time")" 
}
for step in "$@"; do
    case "$step" in
    compile)
        flags=(-std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations
            -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" -Itools
            -DGEMWHU_QWEN25 -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS)
        libs=(-L"$out/build/bin" -Wl,-rpath,"$out/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz)
        g++ "${flags[@]}" tools/wiki_features.cpp "${libs[@]}" -o features
        g++ "${flags[@]}" tools/dual_top.cpp "${libs[@]}" -o select27
        ;;
    train)
        wiki=wiki.bin
        if [[ ! -s "$wiki" ]]; then wiki="$base/gemwhu-final23/qwen-release/wiki.bin"; fi
        measure train ./features openelm.gguf "$wiki" train.x 64
        ;;
    fit)
        measure fitted python3 -B tools/qwen_export.py "$out" openelm.gguf train.x rotate4.idx
        GEMWHU_BLOCK_INDEX="$PWD/center4.idx" measure plain ./select27 openelm.gguf pack center4
        ;;
    arc)
        measure arc ./features openelm.gguf arc.bin arc.x 32
        ;;
    rotate4|center4)
        GEMWHU_BLOCK_INDEX="$PWD/$step.idx" measure "$step" ./select27 openelm.gguf bench arc.x
        ;;
    esac
done
