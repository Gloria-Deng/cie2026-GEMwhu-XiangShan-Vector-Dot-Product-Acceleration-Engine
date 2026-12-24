#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
if [[ ! -d split-tree ]]; then
    cp -r clean split-tree
    for part in rvv-four clang-policy rvv-prefetch rvv-group; do
        patch -d split-tree -p1 -F0 < "$src/$part.patch"
    done
    python3 -B "$src/split_rvv.py" split-tree
fi
configure_rvv split-tree rv-cmake >split-configure.txt 2>&1
cmake -S split-tree -B rv-cmake -DGGML_RV_ZICBOP=ON >>split-configure.txt 2>&1
cmake --build rv-cmake --target ggml -j4 >split-build.txt 2>&1
ninja -C rv-cmake -t commands ggml | grep -- -fno-slp-vectorize | cut -c1-120
python3 -B "$src/compare_rvv.py" standalone rv-original/bin rv-cmake/bin --qemu rv/usr/bin/qemu-riscv64-static --sysroot rv/usr/riscv64-linux-gnu --out cmake-comparison
cp cmake-comparison/comparison.csv "$src/cmake-independent.csv"
python3 -B "$src/graph.py" rv-cmake
python3 -B "$src/rvstory.py" --cmake
