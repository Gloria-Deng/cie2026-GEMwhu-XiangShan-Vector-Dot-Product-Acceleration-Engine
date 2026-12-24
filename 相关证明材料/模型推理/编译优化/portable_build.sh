#!/usr/bin/env bash
# Extract a local source archive into a separate build directory. No original checkout is edited.
set -eu
here=$(realpath "$(dirname "$0")")
source_archive=$(realpath "$1")
mkdir -p "$2"
root=$(realpath "$2")
cd "$root"
mkdir -p source
tar -xzf "$source_archive" --strip-components=1 -C source
(cd source && git apply "$here/hidden.patch")
cmake -S source -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DGGML_NATIVE=ON -DBUILD_SHARED_LIBS=ON \
 -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF -DLLAMA_BUILD_EXAMPLES=OFF \
 -DLLAMA_BUILD_SERVER=OFF -DGGML_OPENMP=OFF
cmake --build build --target llama -j "${JOBS:-2}"
bash "$here/build_index.sh" host "$root"
