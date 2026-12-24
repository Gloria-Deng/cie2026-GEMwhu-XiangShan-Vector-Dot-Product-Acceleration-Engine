#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
prefix=${RISCV_PREFIX:-riscv64-unknown-elf-}
out=$(realpath -m "${1:?output directory}")
python3 -B "$here/program.py" "$out"
"${prefix}as" -march=rv64gcv "$out/grouped.S" -o "$out/grouped.o"
"${prefix}ld" -m elf64lriscv --no-relax -T "$here/../encoding/spike_dot4a.ld" \
    "$out/grouped.o" -o "$out/grouped.elf"
"${prefix}objcopy" -O binary "$out/grouped.elf" "$out/grouped.bin"
"${prefix}objdump" -d -M no-aliases "$out/grouped.elf" >"$out/grouped.dis"
"${prefix}nm" "$out/grouped.elf" >"$out/grouped.symbols"
