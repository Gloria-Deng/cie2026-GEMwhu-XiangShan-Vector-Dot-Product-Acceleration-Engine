#!/usr/bin/env bash
# Source archive for llama.cpp 77026f6e6184730c060727c52dd0fe306cd77f2e.
set -eu
here=$(realpath "$(dirname "$0")")
archive=$(realpath "$1")
mkdir -p "$2"
out=$(realpath "$2")
mkdir -p "$out/source"
tar -xzf "$archive" --strip-components=1 -C "$out/source"
(cd "$out/source" && git apply "$here/hidden.patch")
cmake -S "$out/source" -B "$out/build" -G Ninja -DCMAKE_BUILD_TYPE=Release -DGGML_NATIVE=ON \
  -DBUILD_SHARED_LIBS=ON -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF \
  -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF -DGGML_OPENMP=OFF
cmake --build "$out/build" --target llama -j "${JOBS:-1}"
bash "$here/build_dual.sh" "$out" smol-dual
bash "$here/build_dual.sh" "$out" smol-top dual_top.cpp
