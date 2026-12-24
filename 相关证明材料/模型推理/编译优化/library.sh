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
entries=(single_row four_rows)
suffix=""
if [[ ${1:-} == --hint ]];then
    shift
    entries=(four_hint)
    suffix="-hint"
    flags="${flags/rv64gcv/rv64gcv_zicbop}"
else
    cc_rvv rv-shared/quants-explicit.c -o library/cpu.o
fi
for size in "$@"; do
    cc_rvv "$src/library.c" -DROWS23="$size" -o library/main"$size$suffix".o
    for entry in "${entries[@]}";do
        target="timed$size/$entry"
        riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -nostdlib \
          -Wl,--gc-sections,--no-relax,--defsym,entry23=$entry,--defsym,ggml_table_f32_f16=qkv_scale \
          -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" timed"$size"/{timed,route,sample}.o \
          library/main"$size$suffix".o library/cpu.o -o "$target.elf"
        riscv64-unknown-elf-objcopy -O binary "$target.elf" "$target.bin"
        riscv64-unknown-elf-nm "$target.elf" |grep -E 'ggml_vec_dot|done23'
    done
done
