#!/usr/bin/env bash
set -euo pipefail

if [[ $# != 3 ]]; then
    printf 'Usage: %s RUN_IMAGE GENERAL_NEMU_SO GENERAL_EMU\n' "$0" >&2
    exit 2
fi

ulimit -s unlimited

runner=$1
nemu=$2
emu=$3
task=$(cd -- "$(dirname -- "$0")" && pwd)
image="$task/results/first/first_general_fixed8.bin"
pass_pc=0x8000504c

nemu_output=$("$runner" "$nemu" "$image" "$pass_pc" 0x80005058 0 250000 2>&1) || {
    printf '%s\n' "$nemu_output" >&2
    exit 1
}
printf '%s\n' "$nemu_output"
grep -Fq "IMAGE PASS pc=$pass_pc" <<< "$nemu_output"

xiangshan_output=$("$emu" -i "$image" "--diff=$nemu" --ram-size=256MB -s 1 -I 250000 --no-squash 2>&1) || {
    printf '%s\n' "$xiangshan_output" >&2
    exit 1
}
printf '%s\n' "$xiangshan_output"
grep -Fq 'Difftest enabled.' <<< "$xiangshan_output"
grep -Fq "HIT GOOD TRAP at pc = $pass_pc" <<< "$xiangshan_output"
