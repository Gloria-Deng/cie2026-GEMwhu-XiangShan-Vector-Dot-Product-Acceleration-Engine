#!/bin/bash
#SBATCH --job-name=gemwhu03-late-redirect
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=3
#SBATCH --mem=12500M
#SBATCH --time=00:35:00
#SBATCH --output=late-redirect-%j.txt
set -euo pipefail
experiment=$PWD
emu=$(realpath "$1")
ref=$(realpath "$2")
out=$(realpath -m "$3")
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
prefix=${VDOT_RISCV_PREFIX:-"$tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"}
mkdir -p "$out"
cd "$out"

"${prefix}gcc" -nostdlib -static -march=rv64gcv -mabi=lp64d -Wl,-Ttext=0x80000000 \
    -Wl,--no-relax,--build-id=none -DMODE=8 -DCOUNT=64 -o redirect.elf "$experiment/measure.S"
"${prefix}objcopy" -O binary redirect.elf redirect.bin
ok=$("${prefix}nm" redirect.elf | awk '$3 == "OK" { sub(/^0+/, "", $1); print tolower($1) }')

run_one() {
    local seed=$1
    local args=()
    if [[ $seed == 1 ]]; then
        args+=(--dump-wave -b 0 -e 8000 "--wave-path=$out/redirect.fst")
    fi
    local record="$out/redirect_seed$seed.txt"
    "$emu" -i "$out/redirect.bin" "--diff=$ref" --ram-size=256MB --no-squash --force-dump-result \
        -s "$seed" -C 16000 "${args[@]}" > "$record" 2>&1
    grep -qF 'Difftest enabled.' "$record"
    grep -qiF "HIT GOOD TRAP at pc = 0x$ok" "$record"
    printf 'seed %s passed\n' "$seed"
}

failed=0
pids=()
for seed in 1 2 3; do
    run_one "$seed" &
    pids+=("$!")
done
for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
exit "$failed"
