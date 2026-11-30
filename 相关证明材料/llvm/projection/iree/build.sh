#!/usr/bin/env bash
set -euo pipefail

src=$(cd "$(dirname "$0")" && pwd)
mode=${1:-rvv}
out=$(realpath -m "${2:-build-iree-$mode}")
bin=${LLVM_BIN:-/usr/lib/llvm-23/bin}
iree_compile=${IREE_COMPILE:-iree-compile}
mkdir -p "$out"

arch=riscv_64
triple=riscv64-unknown-elf
layout=e-m:e-p:64:64-i64:64-i128:128-n32:64-S128
features=', cpu_features = "+m,+a,+f,+d,+c,+v,+zvl128b", cpu = "generic-rv64", target_abi = "lp64d"'
target_flags=(--target="$triple" -march=rv64gcv -mabi=lp64d)
if [[ $mode == host ]]; then
    arch=x86_64
    triple=x86_64-unknown-linux-gnu
    layout=e-m:e-p270:32:32-p271:32:32-p272:64:64-i64:64-i128:128-f80:128-n8:16:32:64-S128
    features=', cpu = "generic"'
    target_flags=(--target="$triple")
    "$bin/clang" "${target_flags[@]}" -O2 -fPIC -ffreestanding -ffp-contract=off \
        -c "$src/../projection.c" -o "$out/projection.o"
else
    OBJECT_ONLY=1 RELOCATION_MODEL=pic bash "$src/../build.sh" "$mode" "$out"
fi

qkv="$src/../../../applications/q8_gemv/qkv_batch"
python3 -B "$qkv/bench.py" scale-table --out "$out/scales.c"
for unit in workgroup scales; do
    file="$out/$unit.c"
    [[ $unit != workgroup ]] || file="$src/workgroup.c"
    "$bin/clang" "${target_flags[@]}" -fPIC -fvisibility=hidden -O2 -ffreestanding \
        -c "$file" -o "$out/$unit.o"
done
"$bin/ld.lld" -r "$out/workgroup.o" "$out/projection.o" "$out/scales.o" \
    -o "$out/projection-link.o"
# Bind the workgroup's call within the embedded ELF.
"$bin/llvm-objcopy" --localize-symbol q8_project "$out/projection-link.o"
sed -e "s|@ARCH@|$arch|" -e "s|@TRIPLE@|$triple|" -e "s|@LAYOUT@|$layout|" \
    -e "s|@FEATURES@|$features|" "$src/project.mlir.in" > "$out/project.mlir"
"$iree_compile" "$out/project.mlir" --iree-hal-executable-object-search-path="$out" \
    --iree-hal-dump-executable-binaries-to="$out" -o "$out/project.vmfb"
