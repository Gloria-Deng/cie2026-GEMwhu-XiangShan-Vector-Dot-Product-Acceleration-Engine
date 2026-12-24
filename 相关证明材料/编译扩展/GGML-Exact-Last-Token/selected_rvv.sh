#!/usr/bin/env bash
# Cross-compile the same two CPU applications for RV64GCV Linux.
set -euo pipefail
here=$(realpath "$(dirname "$0")")
archive=$(realpath "$1")
zlib=$(realpath "$2")
mkdir -p "$3"
out=$(realpath "$3")
sys=$(realpath "${RV_SYSROOT:?set RV_SYSROOT to the root containing usr/riscv64-linux-gnu}")
src="$out/source"
build="$out/build"
cc=${CC:-clang}
cxx=${CXX:-clang++}
if [[ ! -e "$src/CMakeLists.txt" ]]; then
    mkdir -p "$src"
    tar -xzf "$archive" --strip-components=1 -C "$src"
    (
        cd "$src"
        git apply "$here/hidden.patch" "$here/hidden-qwen25.patch" "$here/hidden-openelm.patch"
        git apply "$here/hidden-selected.patch" "$here/clang-policy.patch"
        sed -i 's/UNITY_BUILD_BATCH_SIZE 16/UNITY_BUILD_BATCH_SIZE 4/' src/CMakeLists.txt
    )
fi
flags=(--gcc-toolchain="$sys/usr" -march=rv64gcv -mabi=lp64d -ffp-contract=off)
cmake -G Ninja -S "$src" -B "$build" -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=riscv64 -DCMAKE_SYSROOT="$sys" \
    -DCMAKE_C_COMPILER="$cc" -DCMAKE_CXX_COMPILER="$cxx" \
    -DCMAKE_C_COMPILER_TARGET=riscv64-linux-gnu -DCMAKE_CXX_COMPILER_TARGET=riscv64-linux-gnu \
    -DCMAKE_C_FLAGS="${flags[*]}" -DCMAKE_CXX_FLAGS="${flags[*]}" \
    -DCMAKE_EXE_LINKER_FLAGS=-fuse-ld=lld -DCMAKE_SHARED_LINKER_FLAGS=-fuse-ld=lld \
    -DBUILD_SHARED_LIBS=ON -DCMAKE_BUILD_WITH_INSTALL_RPATH=ON '-DCMAKE_INSTALL_RPATH=$ORIGIN' \
    -DGGML_NATIVE=OFF -DGGML_OPENMP=OFF -DGGML_RVV=ON -DGGML_RV_ZVFH=OFF \
    -DGGML_RV_ZFH=OFF -DGGML_RV_ZICBOP=OFF -DGGML_RV_ZIHINTPAUSE=OFF \
    -DGGML_LLAMAFILE=OFF -DGGML_CPU_REPACK=OFF -DGGML_CCACHE=OFF \
    -DLLAMA_BUILD_COMMON=OFF -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF \
    -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF
cmake --build "$build" --target llama -j "${JOBS:-1}"

mkdir -p "$out/zlib"
tar -xzf "$zlib" --strip-components=1 -C "$out/zlib" \
    zlib-1.3.1/{LICENSE,crc32.c,crc32.h,zlib.h,zconf.h,zutil.h}
target=(--target=riscv64-linux-gnu --sysroot="$sys" "${flags[@]}" -I"$out/zlib" -O3)
"$cc" "${target[@]}" -c "$out/zlib/crc32.c" -o "$out/crc32.o"
for family in openelm qwen; do
    macro=GEMWHU_OPENELM
    if [[ "$family" == qwen ]]; then macro=GEMWHU_QWEN25; fi
    "$cxx" "${target[@]}" -std=c++17 -Wno-deprecated-declarations -fuse-ld=lld \
        -I"$src/src" -I"$src/include" -I"$src/ggml/include" -I"$here/$family" \
        -DGEMWHU_CHAT -DGEMWHU_CHAT_BATCH -DGEMWHU_BLOCK_HEAD -DGEMWHU_CHECK_BOUNDS -DGEMWHU_RESIDENT \
        -D"$macro" "$here/$family/dual_top.cpp" "$out/crc32.o" \
        -L"$build/bin" '-Wl,-rpath,$ORIGIN/build/bin' -lllama -lggml-cpu -lggml -lggml-base \
        -o "$out/$family-top"
done
