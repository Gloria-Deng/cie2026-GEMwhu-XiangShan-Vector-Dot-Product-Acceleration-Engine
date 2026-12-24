#!/usr/bin/env bash
# One CPU-only build, shared by the original and filtered output heads of both models.
set -euo pipefail
here=$(realpath "$(dirname "$0")")
archive=$(realpath "$1")
mkdir -p "$2"
out=$(realpath "$2")
if [[ ! -e "$out/source/CMakeLists.txt" ]];then
    mkdir -p "$out/source"
    tar -xzf "$archive" --strip-components=1 -C "$out/source"
    cd "$out/source"
    git apply "$here/hidden.patch" "$here/hidden-qwen25.patch" "$here/hidden-openelm.patch"
    git apply "$here/hidden-selected.patch"
    sed -i 's/UNITY_BUILD_BATCH_SIZE 16/UNITY_BUILD_BATCH_SIZE 4/' src/CMakeLists.txt
fi
cmake -S "$out/source" -B "$out/build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DGGML_NATIVE=ON \
    -DBUILD_SHARED_LIBS=ON -DCMAKE_BUILD_WITH_INSTALL_RPATH=ON '-DCMAKE_INSTALL_RPATH=$ORIGIN' \
    -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF \
    -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF -DGGML_OPENMP=OFF
cmake --build "$out/build" --target llama -j "${JOBS:-1}"
flags=(-std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations
    -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include"
    -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT)
libs=(-L"$out/build/bin" '-Wl,-rpath,$ORIGIN/build/bin' -lllama -lggml-cpu -lggml -lggml-base -lz)
for model in openelm qwen;do
    macro=GEMWHU_OPENELM
    if [[ $model == qwen ]];then macro=GEMWHU_QWEN25;fi
    g++ "${flags[@]}" -D"$macro" -I"$here/$model" "$here/$model/dual_top.cpp" "${libs[@]}" -o "$out/$model-top"
    g++ "${flags[@]}" -D"$macro" -I"$here/$model" "$here/$model/wiki_features.cpp" "${libs[@]}" -o "$out/$model-features"
done
g++ "${flags[@]}" -DGEMWHU_OPENELM -I"$here/openelm" -fPIC -shared "$here/openelm/head25_score.cpp" "${libs[@]}" -o "$out/quantize.so"
