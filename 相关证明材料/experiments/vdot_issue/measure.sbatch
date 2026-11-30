#!/bin/bash
#SBATCH --job-name=gemwhu03-measure
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=4
#SBATCH --mem=13000M
#SBATCH --time=00:55:00
#SBATCH --output=measure-%j.txt
set -euo pipefail

experiment=$PWD
emu=$(realpath "$1")
ref=$(realpath "$2")
out=$(realpath -m "$3")
trace=$4
tools=${VDOT_TOOLS:-"/project/$USER/vdot/tools"}
prefix=${VDOT_RISCV_PREFIX:-"$tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"}
mkdir -p "$out"
cd "$out"

run_one() {
    local name=$1 mode=$2 count=$3 seed=$4
    local args=()
    if [[ $trace == wave && $count == 64 && $seed == 1 ]]; then
        args+=(--dump-wave -b 0 -e 5000 "--wave-path=$out/$name.fst")
    fi
    local record="$out/${name}_${count}_seed${seed}.txt"
    "$emu" -i "$out/$name-$count.bin" "--diff=$ref" --ram-size=256MB --no-squash \
        -s "$seed" -C 16000 "${args[@]}" >"$record" 2>&1
    local ok
    ok=$("${prefix}nm" "$out/$name-$count.elf" | awk '$3 == "OK" { sub(/^0+/, "", $1); print tolower($1) }')
    grep -qF 'Difftest enabled.' "$record"
    grep -qiF "HIT GOOD TRAP at pc = 0x$ok" "$record"
    local value=
    if [[ $mode != 5 ]]; then
        value=$(sed -n 's/.*VDOT03_CYCLES=0x\([0-9a-f]\{16\}\).*/\1/p' "$record")
        value=$((16#$value))
    else
        count=
    fi
    printf '%s,%s,%s,%s,%s\n' "$name" "$count" "$seed" "$value" "$(basename "$record")"
}

names=(fixed8 acc16 q4_chain independent16 hazard)
printf 'case,instructions,seed,cycles,output\n' > measurements.csv
pids=()
failed=0
# Capture the independent workload first to check both execution units.
for mode in 4 1 2 3 5; do
    name=${names[mode - 1]}
    counts=(64 256)
    [[ $mode != 5 ]] || counts=(64)
    for count in "${counts[@]}"; do
        "${prefix}gcc" -nostdlib -static -march=rv64gcv -mabi=lp64d -Wl,-Ttext=0x80000000 \
            -Wl,--no-relax,--build-id=none -DMODE="$mode" -DCOUNT="$count" -o "$name-$count.elf" "$experiment/measure.S"
        "${prefix}objcopy" -O binary "$name-$count.elf" "$name-$count.bin"
        for seed in 1 2 3; do
            run_one "$name" "$mode" "$count" "$seed" > "$out/$name-$count-$seed.csv" &
            pids+=("$!")
            if (( ${#pids[@]} == SLURM_CPUS_PER_TASK )); then
                for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
                pids=()
            fi
        done
    done
done
for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
cat "$out"/*-[123].csv >> "$out/measurements.csv"
cat "$out/measurements.csv"
exit "$failed"
