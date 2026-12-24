#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
export OPENBLAS_NUM_THREADS=1
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
dir="$lib/qwen25"
mkdir -p "$dir"
cd "$dir"
flags=(-std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations -DGEMWHU_QWEN25 -DGEMWHU_PER_ROW=3 -DGEMWHU_STORAGE=5 -DGEMWHU_LEAD=0)
inc=(-I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" -I"$here/../23")
libs=(-L"$lib/lib" -L"$out/build/bin" -Wl,-rpath,"$lib/lib:$out/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz)
clocked() {
    local dest=$1
    shift
    /usr/bin/time -f "%e %M" -o "$dest.time" "$@"
    echo "$dest $(cat "$dest.time")" >&2
}
for step in "$@"; do
    case "$step" in
    build)
        clocked build-graph g++ "${flags[@]}" "${inc[@]}" "$here/wiki_features.cpp" "${libs[@]}" -o graph
        clocked build-order g++ "${flags[@]}" "${inc[@]}" -DGEMWHU_CHECK_BOUNDS "$here/../23/dual_top.cpp" "${libs[@]}" -o order
        ;;
    chat)
        clocked build-chat g++ "${flags[@]}" "${inc[@]}" -DGEMWHU_CHAT "$here/../23/dual_top.cpp" "${libs[@]}" -o chat
        ;;
    chat-batch)
        clocked build-batch g++ "${flags[@]}" "${inc[@]}" -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH "$here/../23/dual_top.cpp" "${libs[@]}" -o chat-batch
        ;;
    prepare|fit|report)
        clocked "$step" python3 -B "$here/qwen25.py" "$step"
        ;;
    pilot|english|chinese)
        size=32
        if [ "$step" = pilot ];then size=2;fi
        if [ "$step" = english ];then size=64;fi
        clocked "$step" ./graph qwen.gguf "$step.bin" "$step.x" "$size" >"$step.csv"
        ;;
    check) clocked check ./order qwen.gguf bench chinese.x >rank.csv 2>check.txt || { tail -n 3 check.txt; exit 1; }
        tail -n 3 check.txt ;;
    *) exit 2 ;;
    esac
done
