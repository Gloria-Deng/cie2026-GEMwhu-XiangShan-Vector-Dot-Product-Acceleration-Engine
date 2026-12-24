#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
cd "${1:-$gemwhu_assets/gemwhu-final23}"
model=../gemwhu-final22/stories15M-q8_0.gguf
build_story(){
    local lib=$1 out=$2
    shift 2
    g++ -std=c++17 -march=native -O3 -Wno-deprecated-declarations "$@" -Isource/src -Isource/include -Isource/ggml/include "$here/story.cpp" -L"$lib" -Wl,-rpath,"$PWD/$lib" -lllama -lggml-cpu -lggml -lggml-base -o "$out"
}
build_story original stock -DORIGINAL -Ioriginclude
build_story build/bin story
for i in 1 2 3; do
    case $i in
        1) p='Once upon a time' ;;
        2) p='The little bird' ;;
        3) p='One day a girl' ;;
    esac
    ./stock "$model" full "$p" 32 > "stock$i.csv"
    mv scores.bin "scores$i.bin"
    ./story "$model" full "$p" 32 > "full$i.csv"
    cmp "scores$i.bin" scores.bin
    ./stock "$model" plain "$p" 32 > "plain$i.csv"
    ./story "$model" greedy "$p" 32 > "greedy$i.csv"
    ./story "$model" audit "$p" 32 > "audit$i.csv"
    for m in greedy audit full plain; do
        diff <(grep -v '^#' "stock$i.csv"|cut -d, -f1-3) <(grep -v '^#' "$m$i.csv"|cut -d, -f1-3)
    done
done
