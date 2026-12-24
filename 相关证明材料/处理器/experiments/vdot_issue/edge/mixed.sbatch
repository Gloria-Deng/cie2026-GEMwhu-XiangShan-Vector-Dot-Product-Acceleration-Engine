#!/bin/bash
#SBATCH --job-name=vdot08-core-mixed
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=2
#SBATCH --mem=8000M
#SBATCH --time=00:30:00
#SBATCH --output=mixed-%j.txt
set -euo pipefail

program=$(realpath "$1")
prefix=$2
ref=$(realpath "$3")
out=$(realpath -m "$4")
shift 4
mkdir -p "$out"
for workload in pure mixed; do
    mode=9
    if [[ $workload == mixed ]]; then mode=10; fi
    "${prefix}gcc" -nostdlib -static -march=rv64gcv -mabi=lp64d -Wl,-Ttext=0x80000000 \
        -Wl,--no-relax,--build-id=none -DMODE="$mode" -DCOUNT=256 \
        -o "$out/$workload.elf" "$program"
    "${prefix}objcopy" -O binary "$out/$workload.elf" "$out/$workload.bin"
done

run_config() (
    set -euo pipefail
    local variant=${1%%=*} emu=${1#*=} destination="$out/${1%%=*}"
    mkdir -p "$destination"
    cd "$destination"
    printf 'workload,dots,vector_multiplies,cycles\n' > cycles.csv
    for workload in pure mixed; do
        "$emu" -i "$out/$workload.bin" "--diff=$ref" --ram-size=256MB --no-squash \
            -s 1 -C 20000 > "$workload.txt" 2>&1
        local ok hex multiplies
        ok=$("${prefix}nm" "$out/$workload.elf" | awk '$3 == "OK" { sub(/^0+/, "", $1); print tolower($1) }')
        grep -qF 'Difftest enabled' "$workload.txt"
        grep -qiF "HIT GOOD TRAP at pc = 0x$ok" "$workload.txt"
        hex=$(sed -n 's/.*VDOT03_CYCLES=0x\([0-9a-f]\{16\}\).*/\1/p' "$workload.txt")
        [[ $hex =~ ^[0-9a-f]{16}$ ]]
        multiplies=0
        if [[ $workload == mixed ]]; then multiplies=128; fi
        printf '%s,256,%s,%s\n' "$workload" "$multiplies" "$((16#$hex))" >> cycles.csv
    done
    cat cycles.csv
)

export -f run_config
export out prefix ref
printf '%s\n' "$@" | xargs -r -P "$SLURM_CPUS_PER_TASK" -n 1 bash -c 'run_config "$1"' _
