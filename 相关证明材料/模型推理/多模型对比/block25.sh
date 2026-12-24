#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
cd "$lib/qwen25"
export LD_LIBRARY_PATH="$PWD/hidden"
if [[ $1 == build ]];then
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
        -DGEMWHU_QWEN25 -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS \
        -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" \
        "$here/../23/dual_top.cpp" -L"$lib/lib" -L"$out/build/bin" -Wl,-rpath,"$lib/lib:$out/build/bin" \
        -lllama -lggml-cpu -lggml -lggml-base -lz -o block25
    python3 -B -c 'from pathlib import Path
with Path("chinese.x").open("rb") as f:
    q=f.read()
Path("each.x").write_bytes(b"".join(q[(j*32+j%32)*952:(j*32+j%32+1)*952] for j in range(64)))'
    shift
fi
for mode in "$@";do
    export GEMWHU_BLOCK_INDEX="$PWD/qwen.$mode"
    /usr/bin/time -f "%e %M" -o "pack-$mode.time" ./block25 qwen.gguf pack "$mode"
    /usr/bin/time -f "%e %M" -o "each-$mode.time" ./block25 qwen.gguf bench each.x >"each-$mode.csv"
    echo "$mode $(cat pack-$mode.time each-$mode.time)"
done
