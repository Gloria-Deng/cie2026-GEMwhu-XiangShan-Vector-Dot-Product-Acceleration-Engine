#!/usr/bin/env bash
set -euo pipefail

src=$(cd "$(dirname "$0")" && pwd)
family=$1
out=$(realpath -m "$2")
data=$(realpath "$3")
case "$family" in competition|general) ;; *) exit 2 ;; esac

bin=${LLVM_BIN:-/usr/lib/llvm-23/bin}
qkv="$src/../../applications/q8_gemv/qkv_batch"
bare="$src/../../applications/gemm/baremetal"
flags=(--target=riscv64-unknown-elf -march=rv64gcv -mabi=lp64d -O2 -ffreestanding
       -ffp-contract=off -fno-unroll-loops -fno-vectorize -fno-slp-vectorize
       -ffunction-sections -fdata-sections -mcmodel=medany)
mkdir -p "$out"
if [[ ${MEASURE_SLICES:-0} == 1 ]]; then
    flags+=(-DMEASURE_SLICES)
    if [[ -n ${MEASURE_COLUMNS:-} ]]; then
        flags+=("-DMEASURE_COLUMNS=$MEASURE_COLUMNS")
    fi
fi

OBJECT_ONLY=1 PROJECTION_NAME=q8_project_rvv bash "$src/build.sh" rvv "$out/rvv"
for width in 8 16; do
    OBJECT_ONLY=1 PROJECTION_NAME="q8_project_dot$width" \
        bash "$src/build.sh" "$family$width" "$out/dot$width"
done

for unit in "$qkv/qkv.c" "$qkv/qkv_dispatch.c" "$src/dispatch.c" "$src/dispatch_case.c"; do
    name=$(basename "${unit%.c}")
    "$bin/clang" "${flags[@]}" -I "$data" -I "$qkv/measured_128868695" \
        -c "$unit" -o "$out/$name.o"
done
"$bin/clang" "${flags[@]}" -E -P -DENABLE_FP "$bare/start.S" -o "$out/start.s"
"$bin/llvm-mc" --triple=riscv64-unknown-elf --mattr=+m,+a,+f,+d,+c,+v,+zicsr \
    --target-abi=lp64d --filetype=obj "$out/start.s" -o "$out/start.o"
"$bin/ld.lld" --gc-sections --build-id=none -T "$bare/link_landing.ld" \
    "$out/start.o" "$out/qkv.o" "$out/qkv_dispatch.o" "$out/dispatch.o" \
    "$out/dispatch_case.o" "$out/rvv/projection.o" "$out/dot8/projection.o" \
    "$out/dot16/projection.o" -o "$out/dispatch.elf"
"$bin/llvm-objcopy" -O binary "$out/dispatch.elf" "$out/dispatch.bin"
