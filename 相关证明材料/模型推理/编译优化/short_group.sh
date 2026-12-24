#!/bin/bash
set -eu
src=$(realpath "$(dirname "$0")")
source "$src/cross.sh"
proj="$src/../../赛题工程/llvm/projection"
arch="$d/rvv-tree/ggml/src"
mkdir -p library
function cc_rvv {
    clang --target=riscv64-linux-gnu --sysroot="$rv" $flags -O3 -DNDEBUG -std=gnu11 -fno-pic -mcmodel=medany \
        -ffunction-sections -fdata-sections -D_GNU_SOURCE -I"$arch" -I"$arch/ggml-cpu" -I"$arch/../include" \
        -iquote "$arch/ggml-cpu/arch/riscv" -c "$@"
}
bash "$src/library.sh" --hint 64
for variant in group noslp; do
target=timed64/$variant
riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -nostdlib \
    -Wl,--gc-sections,--no-relax,--defsym,entry23=four_hint,--defsym,ggml_table_f32_f16=qkv_scale \
    -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" timed64/{timed,route,sample}.o \
    library/main64-hint.o group-ops/$variant.o -o "$target.elf"
riscv64-unknown-elf-objcopy -O binary "$target.elf" "$target.bin"
done
bash "$src/local.sh" 64 four_hint &
a=$!
bash "$src/local.sh" 64 group &
b=$!
bash "$src/local.sh" 64 noslp
wait "$a"
wait "$b"
