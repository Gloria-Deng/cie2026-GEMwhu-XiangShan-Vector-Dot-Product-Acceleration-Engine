#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
cross_src=$(realpath "$(dirname "${BASH_SOURCE[0]}")")
d=$gemwhu_assets/gemwhu-final23
cd "$d"
export PATH="$d/llvm/usr/lib/llvm-18/bin:$PATH"
export LD_LIBRARY_PATH="$d/llvm/usr/lib/x86_64-linux-gnu"
export OPENBLAS_NUM_THREADS=1
rv="$d/rv"
flags="--gcc-toolchain=$rv/usr -march=rv64gcv -mabi=lp64d -ffp-contract=off"
function configure_rvv {
    cmake -S "$1" -B "$2" -G Ninja -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=riscv64 \
     -DCMAKE_C_COMPILER=clang -DCMAKE_CXX_COMPILER=clang++ -DCMAKE_SYSROOT="$rv" \
     -DCMAKE_C_COMPILER_TARGET=riscv64-linux-gnu -DCMAKE_CXX_COMPILER_TARGET=riscv64-linux-gnu \
     -DCMAKE_C_FLAGS="$flags" -DCMAKE_CXX_FLAGS="$flags" -DCMAKE_EXE_LINKER_FLAGS="-fuse-ld=lld" \
     -DCMAKE_SHARED_LINKER_FLAGS="-fuse-ld=lld" -DCMAKE_BUILD_TYPE=Release \
     -DGGML_NATIVE=OFF -DGGML_OPENMP=OFF -DGGML_RVV=ON -DGGML_RV_ZVFH=OFF -DGGML_RV_ZFH=OFF \
     -DGGML_RV_ZICBOP=OFF -DGGML_RV_ZIHINTPAUSE=OFF -DGGML_LLAMAFILE=OFF -DGGML_CPU_REPACK=OFF \
     -DLLAMA_CURL=OFF -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TOOLS=OFF -DLLAMA_BUILD_TESTS=OFF \
     -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF -DGGML_CCACHE=OFF
}
if [[ ${BASH_SOURCE[0]} == "$0" ]]; then
    configure_rvv "$1" "$2" >"$2-configure.txt" 2>&1
    python3 "$cross_src/clang18.py" "$1" "$2"
    cmake --build "$2" --target "${3:-ggml}" -j4 >"$2-build.txt" 2>&1
fi
