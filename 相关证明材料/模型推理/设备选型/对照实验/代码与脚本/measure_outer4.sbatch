#!/usr/bin/env bash
#SBATCH --job-name=gemwhu07-measure
#SBATCH --cpus-per-task=1
#SBATCH --mem=2G
#SBATCH --time=20:00:00
#SBATCH --output=outer4-%A_%a.txt
set -euo pipefail
ulimit -s unlimited

programs=$(realpath "$1")
emu=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
index=${SLURM_ARRAY_TASK_ID:-0}
IFS=, read -r name method tokens image stop bad rows columns repeat \
    < <(sed -n "$((index + 2))p" "$programs/programs.csv")
raw="$results/$name.txt"
record="$results/$name.csv"
if [[ ${OUTER4_RESUME:-0} == 1 && -f "$record" ]] && [[ $(wc -l < "$record") -eq 2 ]]; then
    printf '%s already measured\n' "$name"
    exit
fi
mkdir -p "$results/$name"
cd "$results/$name"

"$emu" -i "$programs/$image" --diff="$reference" --ram-size=256MB \
    --no-squash -s 1 -C 20000000 >"$raw" 2>&1
grep -Fq 'Difftest enabled' "$raw"
grep -Fq "HIT GOOD TRAP at pc = $stop" "$raw"

pack=$(sed -n 's/.*PACK_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
first=$(sed -n 's/.*FIRST_PROJECT_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
total=$(sed -n 's/.*FIRST_TOTAL_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
second=$(sed -n 's/.*REPEAT_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
third=$(sed -n 's/.*THIRD_CYCLES=\([0-9][0-9]*\).*/\1/p' "$raw")
[[ $pack =~ ^[0-9]+$ ]]
if ((tokens)); then
    [[ $first =~ ^[0-9]+$ && $total =~ ^[0-9]+$ ]]
    [[ $((pack + first)) -eq $total ]]
    if ((repeat)); then
        [[ $second =~ ^[0-9]+$ ]]
    fi
fi
pending=$(mktemp "$results/.$name.XXXXXX")
{
    printf 'method,tokens,rows,columns,pack_cycles,first_project_cycles,first_total_cycles,repeat_cycles,matched_fp32,terminal_pc'
    printf '%s' "${third:+,third_cycles}"
    printf '\n%s,%s,%s,%s,%s,%s,%s,%s,%s,%s' "$method" "$tokens" "$rows" "$columns" "$pack" \
        "$first" "$total" "$second" "$((tokens * rows * (1 + repeat + (third != 0))))" "$stop"
    printf '%s\n' "${third:+,$third}"
} >"$pending"
mv -f "$pending" "$record"
printf '%s DiffTest PASS %s FP32 first=%s repeat=%s pack=%s\n' \
    "$name" "$((tokens * rows * (1 + repeat)))" "$first" "$second" "$pack"
