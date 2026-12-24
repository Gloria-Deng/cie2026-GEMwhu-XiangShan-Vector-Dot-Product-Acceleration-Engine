#!/bin/bash
set -eu
dest=$(realpath -m "$1")
cd "$(dirname "$0")"
mkdir -p "$dest"
cc=${RISCV_PREFIX:-riscv64-unknown-elf-}
for choice in competition grouped; do
    defs=()
    if [[ $choice == grouped ]];then defs=(-DGROUPED);fi
    out="$dest/$choice"
    "${cc}gcc" -march=rv64gcv -mabi=lp64d -nostdlib -Wl,--no-relax -T compare.ld "${defs[@]}" compare.S -o "$out.elf"
    "${cc}objcopy" -O binary "$out.elf" "$out.bin"
    "${cc}nm" -n "$out.elf" >"$out.sym"
    "${cc}objdump" -d "$out.elf" >"$out.dis"
done
