#!/usr/bin/env bash
# Use the llama.cpp tree built for the ordinary exact selection example.
set -eu
src=$(realpath "$(dirname "$0")")
out=$(realpath "$1")
shift
lib=${LLAMA_LIB:-"$out/build/bin"}
dir=${CHANGED_DEST:-"$out"}
mkdir -p "$dir"
for arch in "$@";do
    opts=()
    if [[ "$arch" = *-tail-u4 ]];then opts+=(-DGEMWHU_TAIL=1);fi
    if [[ "${WITH_MEMO:-0}" = 1 ]];then opts+=(-DGEMWHU_GRAMMAR_MEMO);fi
    case "$arch" in
        pythia*) opts+=(-DGEMWHU_PYTHIA);;
        gpt2*) opts+=(-DGEMWHU_GPT2);;
    esac
    read -r a b c lead bits < <(PYTHONPATH="$src" python3 -B -c 'from multi_select import cuts,leading,storage;import sys;m=sys.argv[1];print(*cuts(m),leading(m),storage(m))' "$arch")
    g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations -DGEMWHU_CHECK_BOUNDS \
        -DGEMWHU_PREFIX_1="$a" -DGEMWHU_PREFIX_2="$b" -DGEMWHU_PREFIX_3="$c" -DGEMWHU_LEAD="$lead" \
        -DGEMWHU_STORAGE="$bits" -DGEMWHU_PER_ROW=3 "${opts[@]}" -I"$out/source/src" -I"$out/source/include" \
        -I"$out/source/ggml/include" "$src/changed_example.cpp" -L"$lib" -L"$out/build/bin" \
        -Wl,-rpath,"$lib:$out/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz -o "$dir/$arch-changed"
    echo "$arch built"
done
