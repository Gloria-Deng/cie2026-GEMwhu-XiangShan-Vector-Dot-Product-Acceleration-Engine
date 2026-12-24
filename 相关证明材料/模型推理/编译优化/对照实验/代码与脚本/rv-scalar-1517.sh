#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
set -euo pipefail
root=$gemwhu_assets/gemwhu-final23
run="$root/rv-selected-1222"
src="$run/source"
build="$run/scalar-build"
app="$run/app"
out="$run/scalar"
rv="$root/rv"
sys="$rv/usr/riscv64-linux-gnu"
mkdir -p "$out"
cmake -G Ninja -S "$src" -B "$build" -DCMAKE_BUILD_TYPE=Release \
 -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=riscv64 -DCMAKE_SYSROOT="$rv" \
 -DCMAKE_C_COMPILER="$root/llvm/usr/lib/llvm-18/bin/clang" \
 -DCMAKE_CXX_COMPILER="$root/llvm/usr/lib/llvm-18/bin/clang++" \
 -DCMAKE_C_COMPILER_TARGET=riscv64-linux-gnu -DCMAKE_CXX_COMPILER_TARGET=riscv64-linux-gnu \
 -DCMAKE_C_FLAGS="--gcc-toolchain=$rv/usr -march=rv64gc -mabi=lp64d -ffp-contract=off" \
 -DCMAKE_CXX_FLAGS="--gcc-toolchain=$rv/usr -march=rv64gc -mabi=lp64d -ffp-contract=off" \
 -DCMAKE_EXE_LINKER_FLAGS=-fuse-ld=lld -DCMAKE_SHARED_LINKER_FLAGS=-fuse-ld=lld \
 -DBUILD_SHARED_LIBS=ON -DGGML_NATIVE=OFF -DGGML_OPENMP=OFF -DGGML_RVV=OFF \
 -DGGML_INTERNAL_RVV=OFF -DGGML_RV_ZVFH=OFF -DGGML_RV_ZFH=OFF \
 -DGGML_RV_ZICBOP=OFF -DGGML_RV_ZIHINTPAUSE=OFF -DGGML_LLAMAFILE=OFF \
 -DGGML_CPU_REPACK=OFF -DGGML_CCACHE=OFF -DLLAMA_BUILD_COMMON=OFF \
 -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF -DLLAMA_BUILD_EXAMPLES=OFF \
 -DLLAMA_BUILD_SERVER=OFF
cmake --build "$build" --target llama -j1
target=(--target=riscv64-linux-gnu --sysroot="$rv" --gcc-toolchain="$rv/usr" -march=rv64gc -mabi=lp64d -ffp-contract=off -O3)
for family in openelm qwen; do
 macro=GEMWHU_OPENELM
 [[ "$family" == qwen ]] && macro=GEMWHU_QWEN25
 clang++ "${target[@]}" -std=c++17 -Wno-deprecated-declarations -fuse-ld=lld \
  -I"$src/src" -I"$src/include" -I"$src/ggml/include" -I"$run/demo/$family" \
  -D"$macro" -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
  "$app/$family-ranks.cpp" "$app/crc32.o" \
  -L"$build/bin" '-Wl,-rpath,$ORIGIN/build/bin' -llama -lggml-cpu -lggml -lggml-base -o "$out/$family-top"
done
export GEMWHU_REPORT_TOP=1
export GEMWHU_BLOCK_INDEX="$run/independent/openelm-center4.idx"
"$root/rv/usr/bin/qemu-riscv64-static" -L "$sys" "$out/openelm-top" "$root/../gemwhu-final27/openelm/openelm.gguf" dual 5 4 .8 49152 "Once upon a time" >"$out/test.txt" 2>"$out/test.err"
cat "$out/test.txt"
grep '^TOP ' "$out/test.err" | head -4
