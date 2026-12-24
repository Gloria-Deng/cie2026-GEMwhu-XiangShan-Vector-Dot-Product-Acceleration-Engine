#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here=$(realpath "$(dirname "$0")")
cd "${1:-$gemwhu_assets/gemwhu-final23}"
rev=77026f6e6184730c060727c52dd0fe306cd77f2e
if [ ! -e llama.tar.gz ]; then curl -fLsS "https://codeload.github.com/ggml-org/llama.cpp/tar.gz/$rev" -o llama.tar.gz; fi
mkdir -p source originclude
tar -xzf llama.tar.gz -C source --strip-components=1
cp source/include/llama.h originclude/
cmake -S source -B build -DGGML_NATIVE=ON -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF -DLLAMA_BUILD_EXAMPLES=OFF -DCMAKE_BUILD_TYPE=Release
cmake --build build --target llama -j6
mkdir -p original
cp -a build/bin/. original/
(cd source && git apply "$here/hidden.patch")
cmake --build build --target llama -j6
bash "$here/compare.sh" "$PWD"
