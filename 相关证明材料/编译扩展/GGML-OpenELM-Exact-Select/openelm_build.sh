#!/usr/bin/env bash
# Build against ggml-org/llama.cpp 77026f6e6184730c060727c52dd0fe306cd77f2e.
set -eu
here=$(realpath "$(dirname "$0")")
archive=$(realpath "$1")
mkdir -p "$2"
out=$(realpath "$2")
if [[ ! -f "$out/source/CMakeLists.txt" ]]; then
    mkdir -p "$out/source"
    tar -xzf "$archive" --strip-components=1 -C "$out/source"
    sed -i 's/UNITY_BUILD_BATCH_SIZE 16/UNITY_BUILD_BATCH_SIZE 4/' "$out/source/src/CMakeLists.txt"
    (cd "$out/source" && git apply "$here/hidden.patch" "$here/hidden-openelm.patch")
fi
cmake -S "$out/source" -B "$out/build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DGGML_NATIVE=ON \
    -DBUILD_SHARED_LIBS=ON -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF \
    -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF -DGGML_OPENMP=OFF
cmake --build "$out/build" --target llama -j "${JOBS:-1}"
flags=(-std=c++17 -O3 -march=native -ffp-contract=off -Wno-deprecated-declarations
    -I"$out/source/src" -I"$out/source/include" -I"$out/source/ggml/include" -I"$here"
    -DGEMWHU_OPENELM -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT)
libs=(-L"$out/build/bin" -Wl,-rpath,"$out/build/bin" -lllama -lggml-cpu -lggml -lggml-base -lz)
g++ "${flags[@]}" "$here/dual_top.cpp" "${libs[@]}" -o "$out/openelm-top"
g++ "${flags[@]}" "$here/wiki_features.cpp" "${libs[@]}" -o "$out/openelm-features"
g++ "${flags[@]}" -fPIC -shared "$here/head25_score.cpp" "${libs[@]}" -o "$out/quantize.so"
