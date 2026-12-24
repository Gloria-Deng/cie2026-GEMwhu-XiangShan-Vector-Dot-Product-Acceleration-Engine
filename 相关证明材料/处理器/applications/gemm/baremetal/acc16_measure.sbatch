#!/usr/bin/env bash
#SBATCH --job-name=gemm15
#SBATCH --cpus-per-task=8
#SBATCH --mem-per-cpu=900M
#SBATCH --time=01:00:00
#SBATCH --output=gemm15-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
jobs="$programs/jobs.csv"
width=$SLURM_CPUS_PER_TASK
first=$((SLURM_ARRAY_TASK_ID * width + 2))
last=$((first + width - 1))

run_one() (
    set -e
    IFS=, read -r seed name m n k method scope stop matched <<< "$1"
    mkdir -p "$results/${name}_seed$seed"
    cd "$results/${name}_seed$seed"
    output="$results/${name}_seed$seed.txt"
    stdbuf -oL -eL "$emu" -i "$programs/$name.bin" --diff="$reference" --ram-size=256MB \
        --no-squash -s "$seed" -C 400000 >"$output" 2>&1
    grep -Fq 'Difftest enabled.' "$output"
    grep -Fq "HIT GOOD TRAP at pc = $stop" "$output"
    printf '%s seed %s DiffTest PASS\n' "$name" "$seed"
)

pids=()
while IFS= read -r row; do
    run_one "$row" &
    pids+=("$!")
done < <(sed -n "${first},${last}p" "$jobs")
failed=0
for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
exit "$failed"
