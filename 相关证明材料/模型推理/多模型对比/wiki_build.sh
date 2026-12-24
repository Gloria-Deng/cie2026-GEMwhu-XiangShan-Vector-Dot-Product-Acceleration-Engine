#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
base="$gemwhu_assets"
out="$base/gemwhu-final23/smol-demo-v2/out"
lib="$base/gemwhu-final27/transfer"
cd "$base/gemwhu-final27/wiki"
stage=$1
shift
for model in "$@";do
    flags=()
    weight="$lib/$model.gguf"
    if [[ "$model" != smol ]];then flags+=("-DGEMWHU_${model^^}");else weight="$base/gemwhu-final23/lean/broad.gguf";fi
    if [ ! -x "$model-wiki" ] || [ "$here/wiki_features.cpp" -nt "$model-wiki" ];then
        g++ -std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations \
          "${flags[@]}" -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" -I"$here/../23" \
          "$here/wiki_features.cpp" -L"$lib/lib" -L"$out/build/bin" -Wl,-rpath,"$lib/lib:$out/build/bin" \
          -lllama -lggml-cpu -lggml -lggml-base -lz -o "$model-wiki"
    fi
    /usr/bin/time -f "%e %M" -o "$model-$stage.time" "./$model-wiki" "$weight" "$stage.bin" "$model-$stage.bin" >"$model-$stage.csv"
    echo "$model $stage $(wc -l < "$model-$stage.csv") $(cat "$model-$stage.time")"
done
