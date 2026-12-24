#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
src=$(realpath "${1:?Sail RISC-V 0.10 source}")
out=$(realpath -m "${2:?build directory}")
shift 2

mkdir -p "$out"
cp -a "$src/." "$out/"
cp "$here/vdotbench.sail" "$here/vdotbench_types.sail" "$out/model/extensions/V/"
sed -i '/extensions\/V\/vext_types.sail,/a\        extensions/V/vdotbench_types.sail,' \
    "$out/model/riscv.sail_project"
sed -i '/extensions\/V\/vext_fp_insts.sail,/a\        extensions/V/vdotbench.sail,' \
    "$out/model/riscv.sail_project"
sail --version
cmake -S "$out" -B "$out/build" -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_C_FLAGS_RELEASE="-O1" -DCMAKE_CXX_FLAGS_RELEASE="-O1" \
    -DENABLE_RISCV_TESTS=OFF "$@"
cmake --build "$out/build" --target sail_riscv_sim --parallel "${SLURM_CPUS_PER_TASK:-4}"
"$out/build/c_emulator/sail_riscv_sim" --version
