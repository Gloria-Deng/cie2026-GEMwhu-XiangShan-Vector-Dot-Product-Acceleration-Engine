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
cc_rvv -fno-slp-vectorize group-ops/group.c -o group-ops/noslp.o
target=timed256/noslp
riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -nostdlib \
    -Wl,--gc-sections,--no-relax,--defsym,entry23=four_hint,--defsym,ggml_table_f32_f16=qkv_scale \
    -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" timed256/{timed,route,sample}.o \
    library/main256-hint.o group-ops/noslp.o -o "$target.elf"
riscv64-unknown-elf-objcopy -O binary "$target.elf" "$target.bin"
riscv64-unknown-elf-objdump -d --disassemble=ggml_vec_dot_q8_0_q8_0_4rows "$target.elf" >group-ops/noslp.asm
riscv64-unknown-elf-objdump -d --disassemble=timed23 "$target.elf"|grep -E "output>|beq.*a5,a1"
