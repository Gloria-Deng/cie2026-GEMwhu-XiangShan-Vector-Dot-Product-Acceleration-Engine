#!/usr/bin/env bash
set -euo pipefail

iree=$(realpath "$1")
out=$(realpath -m "$2")
cc=${IREE_RISCV_CC:-riscv64-linux-gnu-gcc}
cxx=${IREE_RISCV_CXX:-riscv64-linux-gnu-g++}
jobs=${IREE_BUILD_JOBS:-${SLURM_CPUS_PER_TASK:-$(nproc)}}

common=(-G Ninja -S "$iree" -DCMAKE_BUILD_TYPE=Release
        -DIREE_BUILD_COMPILER=OFF -DIREE_BUILD_TESTS=OFF -DIREE_BUILD_SAMPLES=OFF
        -DIREE_BUILD_BINDINGS_TFLITE=OFF -DIREE_ENABLE_CPUINFO=OFF
        -DIREE_ENABLE_LIBBACKTRACE=OFF -DIREE_HAL_DRIVER_DEFAULTS=OFF
        -DIREE_HAL_EXECUTABLE_LOADER_DEFAULTS=OFF -DIREE_HAL_EXECUTABLE_PLUGIN_DEFAULTS=OFF)

cmake "${common[@]}" -B "$out/host" -DIREE_ENABLE_THREADING=OFF
cmake --build "$out/host" --parallel "$jobs" --target iree-flatcc-cli

cmake "${common[@]}" -B "$out/rv64" \
    -DCMAKE_SYSTEM_NAME=Linux -DCMAKE_SYSTEM_PROCESSOR=riscv64 \
    -DCMAKE_C_COMPILER="$cc" -DCMAKE_CXX_COMPILER="$cxx" \
    -DCMAKE_C_FLAGS="-march=rv64gc -mabi=lp64d" \
    -DCMAKE_CXX_FLAGS="-march=rv64gc -mabi=lp64d" \
    -DCMAKE_EXE_LINKER_FLAGS=-static \
    -DIREE_HOST_BIN_DIR="$out/host/tools" \
    -DIREE_UK_BUILD_RISCV_64_V=OFF -DIREE_UK_BUILD_RISCV_64_ZVFH=OFF \
    -DIREE_UK_BUILD_RISCV_64_ZVFHMIN=OFF \
    -DIREE_HAL_DRIVER_LOCAL_TASK=ON -DIREE_HAL_EXECUTABLE_LOADER_EMBEDDED_ELF=ON
cmake --build "$out/rv64" --parallel "$jobs" --target iree-run-module
file "$out/rv64/tools/iree-run-module"
