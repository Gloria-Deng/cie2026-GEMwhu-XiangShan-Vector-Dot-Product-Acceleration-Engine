#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
prefix=${RISCV_PREFIX:-riscv64-unknown-elf-}
out=$(realpath -m "${1:?output directory}")
python3 -B "$here/projection.py" "$out"
for variant in reference grouped-first rvv-first; do
    flags=()
    if [[ ${2:-} == word ]]; then flags+=(--defsym WORD_LAYOUT=1); fi
    if [[ $variant != reference ]]; then flags+=(--defsym REPORT_CYCLES=1); fi
    if [[ $variant == rvv-first ]]; then flags+=(--defsym RVV_FIRST=1); fi
    "${prefix}as" -march=rv64gcv -I "$out" "${flags[@]}" "$here/projection.S" -o "$out/$variant.o"
    "${prefix}ld" -m elf64lriscv --no-relax -T "$here/../encoding/spike_dot4a.ld" \
        "$out/$variant.o" -o "$out/$variant.elf"
    "${prefix}objcopy" -O binary "$out/$variant.elf" "$out/$variant.bin"
    "${prefix}nm" "$out/$variant.elf" >"$out/$variant.symbols"
done
