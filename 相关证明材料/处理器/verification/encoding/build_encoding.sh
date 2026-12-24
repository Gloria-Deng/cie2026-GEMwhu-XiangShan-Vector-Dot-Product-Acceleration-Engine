#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
prefix=${RISCV_PREFIX:-riscv64-unknown-elf-}
out=$(realpath -m "${1:?output directory}")
mkdir -p "$out"
"${prefix}as" --version | head -1

profiles=(competition general)
if [[ ${2:-} == zvdot4a8i-0.7 ]]; then profiles+=(zvdot4a8i-0.7); fi
for profile in "${profiles[@]}"; do
    flags=()
    if [[ $profile != competition ]]; then flags=(--defsym GEMWHU_GENERAL=1); fi
    if [[ $profile == zvdot4a8i-0.7 ]]; then flags+=(--defsym GEMWHU_DOT4A=1); fi
    "${prefix}as" -march=rv64gcv -I "$here" "${flags[@]}" "$here/encoding.S" -o "$out/$profile.o"
    "${prefix}ld" -m elf64lriscv --no-relax -Ttext=0x80000000 "$out/$profile.o" -o "$out/$profile.elf"
    "${prefix}objcopy" -O binary "$out/$profile.elf" "$out/$profile.bin"
    "${prefix}objdump" -d "$out/$profile.elf" >"$out/$profile.dis"
    "${prefix}nm" "$out/$profile.elf" >"$out/$profile.symbols"
done
