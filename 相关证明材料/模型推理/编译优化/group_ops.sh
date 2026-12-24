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
python3 -B "$src/group_ops.py"
for name in pair group group_plain; do
    kernel=$name
    entry=four_hint
    main=main256-hint
    if [[ "$name" == group_plain ]];then
        kernel=group
        entry=four_rows
        main=main256
    else
        cc_rvv "group-ops/$name.c" -o "group-ops/$name.o"
    fi
    target="timed256/$name"
    riscv64-unknown-elf-gcc -march=rv64gcv -mabi=lp64d -nostdlib \
        -Wl,--gc-sections,--no-relax,--defsym,entry23="$entry",--defsym,ggml_table_f32_f16=qkv_scale \
        -T "$proj/../../applications/q8_gemv/transformer_layer/link.ld" timed256/{timed,route,sample}.o \
        "library/$main.o" "group-ops/$kernel.o" -o "$target.elf"
    riscv64-unknown-elf-objcopy -O binary "$target.elf" "$target.bin"
done
python3 -B "$src/group_ops.py" --report
