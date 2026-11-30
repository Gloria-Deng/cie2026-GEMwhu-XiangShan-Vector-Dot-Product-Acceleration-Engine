#!/usr/bin/env bash
set -euo pipefail

src=$(cd "$(dirname "$0")" && pwd)
iree=$(realpath "$1")
host_bin=$(realpath "$2")
module=$(realpath "$3")
out=$(realpath -m "$4")
prefix=${RISCV_BARE_PREFIX:-riscv64-unknown-elf-}
jobs=${IREE_BUILD_JOBS:-${SLURM_CPUS_PER_TASK:-2}}

mkdir -p "$out"
python3 -B - "$src" "$out" <<'PY'
import sys
from pathlib import Path
sys.path.insert(0, sys.argv[1])
from check import write_case
write_case(Path(sys.argv[2]))
PY

export CFLAGS="${CFLAGS:-} -mcmodel=medany -Wno-char-subscripts"
export CXXFLAGS="${CXXFLAGS:-} -mcmodel=medany"
cmake -G Ninja -S "$src/rtl" -B "$out" -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_TOOLCHAIN_FILE="$iree/build_tools/cmake/generic_riscv64.cmake" \
    -DCMAKE_TRY_COMPILE_TARGET_TYPE=STATIC_LIBRARY \
    -DCMAKE_C_COMPILER="${prefix}gcc" -DCMAKE_CXX_COMPILER="${prefix}g++" \
    -DCMAKE_ASM_COMPILER="${prefix}gcc" -DIREE_SOURCE="$iree" -DIREE_HOST_BIN_DIR="$host_bin" \
    -DIREE_BUILD_COMPILER=OFF -DIREE_BUILD_TESTS=OFF -DIREE_BUILD_SAMPLES=OFF \
    -DIREE_BUILD_BINDINGS_TFLITE=OFF -DIREE_ENABLE_LIBBACKTRACE=OFF -DIREE_ENABLE_CPUINFO=OFF \
    -DIREE_HAL_DRIVER_DEFAULTS=OFF -DIREE_HAL_DRIVER_LOCAL_SYNC=ON \
    -DIREE_HAL_EXECUTABLE_LOADER_DEFAULTS=OFF -DIREE_HAL_EXECUTABLE_PLUGIN_DEFAULTS=OFF \
    -DIREE_HAL_EXECUTABLE_LOADER_EMBEDDED_ELF=ON \
    -DIREE_UK_BUILD_RISCV_64_V=OFF -DIREE_UK_BUILD_RISCV_64_ZVFHMIN=OFF \
    -DIREE_UK_BUILD_RISCV_64_ZVFH=OFF \
    -DMODEL_PATH="$module" -DWEIGHTS_PATH="$out/weights.bin" -DACTIVATION_PATH="$out/activation.bin"
cmake --build "$out" --parallel "$jobs" --target projection-rtl
"${prefix}objcopy" -O binary "$out/projection-rtl.elf" "$out/projection-rtl.bin"
