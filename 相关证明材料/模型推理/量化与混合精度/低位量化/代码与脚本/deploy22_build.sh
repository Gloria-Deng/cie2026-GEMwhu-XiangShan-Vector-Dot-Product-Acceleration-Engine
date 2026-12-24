#!/bin/bash
set -eu
here=$(dirname "$0")
source "$here/../archive.sh"
prefix="$GEMWHU_ARCHIVE/cie-mixed-14/long-decode/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
for mode in "$@"; do
    python3 -B "$here/deploy22_build.py" "$mode" "$prefix"
done
