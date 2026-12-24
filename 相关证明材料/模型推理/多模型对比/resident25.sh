#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
cd "$lib/qwen25"
export LD_LIBRARY_PATH="$PWD/hidden" OPENBLAS_NUM_THREADS=1 GEMWHU_BLOCK_INDEX="$PWD/qwen.rotate4"
if [[ "$1" == build ]];then
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
        -DGEMWHU_QWEN25 -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
        -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
        "$here/../23/dual_top.cpp" -L"$lib/lib" -L"$out/build/bin" -Wl,-rpath,"$lib/lib:$out/build/bin" \
        -lllama -lggml-cpu -lggml -lggml-base -lz -o resident25
    shift
fi
if (($#));then
    tag=$1
    python3 -B "$here/resident25.py" prepare "$tag"
    /usr/bin/time -f "%e %M" -o "$tag.time" ./resident25 qwen.gguf stream "$tag.in" >"$tag.csv"
    python3 -B "$here/resident25.py" report "$tag"
fi
