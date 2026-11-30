#!/usr/bin/env bash
set -euo pipefail
ulimit -s unlimited

kind=$1
elf=$(realpath "$2")
engine=$(realpath "$3")
reference=$(realpath "$4")
output=$(realpath -m "$5")
bin=${LLVM_BIN:-/usr/lib/llvm-23/bin}

ok=$("$bin/llvm-nm" "$elf" | awk '$3 == "OK_TRAP" {print "0x" $1}')
bad=$("$bin/llvm-nm" "$elf" | awk '$3 == "BAD_TRAP" {print "0x" $1}')
printf -v ok '0x%x' "$ok"
printf -v bad '0x%x' "$bad"
printf -v next '0x%x' "$((ok + 4))"
mkdir -p "$(dirname "$output")"
if [[ $kind == nemu ]]; then
    "$engine" "$reference" "${elf%.elf}.bin" "$ok" "$bad" "$next" 20000000 > "$output" 2>&1
    grep -F "IMAGE PASS pc=$ok " "$output"
else
    "$engine" -i "${elf%.elf}.bin" --diff="$reference" --ram-size=256MB \
        --no-squash -s 1 -C 20000000 > "$output" 2>&1
    grep -F 'Difftest enabled' "$output"
    grep -iE "hit good trap at pc = 0x0*${ok#0x}([^0-9a-f]|$)" "$output"
    if [[ $(basename "$elf") == qkv-* ]]; then
        grep -oE 'QKV_CYCLES=[0-9]+' "$output"
    fi
fi
