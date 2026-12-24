#!/bin/bash
#SBATCH --job-name=gemwhu16-min-meas
#SBATCH --output=configuration-min-meas-%j.txt
set -euo pipefail
ulimit -s unlimited

minimal=$(realpath "$1")
cd "$minimal"
mkdir -p results

measure() {
    local program=$1 seed=$2 mode=$3
    local record="$minimal/results/${program}_seed$seed.txt" maximum=16000 stop value
    local run
    if [[ $mode == projection ]]; then maximum=2000000; fi
    run=$(mktemp -d)
    (
        cd "$run"
        "$minimal/emu" -i "$minimal/images/$program.bin" \
            "--diff=$minimal/projections/reference.so" --ram-size=256MB --no-squash -s "$seed" -C "$maximum"
    ) >"$record" 2>&1
    grep -qi 'Difftest enabled\.' "$record"
    if [[ $mode == projection ]]; then
        grep -qi 'HIT GOOD TRAP at pc = 0x8000003c' "$record"
        value=$(sed -n 's/.*Q4_CYCLES=\([0-9]\+\).*/\1/p' "$record")
    else
        stop=$(readelf --wide --syms "$minimal/images/$program.elf" |
            awk '$NF=="OK" {sub(/^0+/, "", $2); print $2}')
        grep -qi "HIT GOOD TRAP at pc = 0x$stop" "$record"
        value=$(sed -n 's/.*VDOT03_CYCLES=0x\([0-9a-f]\{16\}\).*/\1/p' "$record")
        value=$((16#$value))
    fi
    [[ $value =~ ^[0-9]+$ ]]
    printf '%s,%s,%s,%s\n' "$program" "$seed" "$value" "$(basename "$record")" >"results/${program}_seed$seed.csv"
}

pids=()
for seed in 1 2 3; do
    for case in fixed8 acc16 q4_chain independent16; do
        for count in 64 256; do
            measure "$case-$count" "$seed" timed &
            pids+=("$!")
        done
    done
done
measure qkv 1 projection &
pids+=("$!")

failed=0
for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
printf 'program,seed,cycles,output\n'
cat results/*_seed*.csv
exit "$failed"
