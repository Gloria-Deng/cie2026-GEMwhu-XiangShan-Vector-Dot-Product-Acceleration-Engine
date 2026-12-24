#!/bin/bash
#SBATCH --job-name=gemwhu16-rtl
#SBATCH --output=configuration-%j.txt
set -euo pipefail
ulimit -s unlimited

work=$(realpath "$1")
emu=$(realpath "$2")
phase=$3
cd "$work"

run_case() {
    local trial=$1 program=$2 flag=$3 limit stop runtime
    local file="results/$trial/$program.txt" status=0 outcome
    local flags=()
    if [[ $program == qkv ]]; then
        limit=600000
        stop=8000003c
    else
        limit=60000
        stop=8000604c
    fi
    if [[ -n $flag ]]; then flags=(-- +"$flag"); fi
    if [[ -n ${TASK16_LOCAL_RUN:-} ]]; then
        runtime=$(mktemp -d "$TASK16_LOCAL_RUN/run.XXXXXXXX")
    else
        runtime=$(mktemp -d)
    fi
    (
        cd "$runtime"
        "$emu" -i "$work/programs/$program.bin" "--diff=$work/reference.so" \
            --ram-size=256MB --no-squash -s 1 -C "$limit" "${flags[@]}"
    ) >"$file" 2>&1 || status=$?
    outcome=error
    if grep -qi 'Difftest enabled\.' "$file"; then
        if [[ $status == 0 ]] && grep -qi "HIT GOOD TRAP at pc = 0x$stop" "$file"; then
            outcome=pass
        elif grep -Eqi 'different at pc|difftest.*(mismatch|fail)|HIT BAD TRAP|v[0-9]+[[:space:]]+different' "$file"; then
            outcome=difference
        fi
    fi
    printf '%s,%s,%s,%d\n' "$trial" "$program" "$outcome" "$status" >"results/$trial/$program.csv"
    [[ $outcome == pass || ( $outcome == difference && $trial != original && $trial != disabled ) ]]
}

run_trial() {
    local trial=$1 flag=$2
    local program
    mkdir -p "results/$trial"
    for program in fixed8 q4_high iq4_high qkv; do
        run_case "$trial" "$program" "$flag" &
        pids+=("$!")
    done
}

pids=()
failed=0
if [[ $phase == original ]]; then
    run_trial original ''
elif [[ $phase == mutated ]]; then
    run_trial disabled ''
    for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
    (( failed == 0 ))
    pids=()
    run_trial unsigned_weight TASK16_UNSIGNED_WEIGHT
    run_trial sign_extend_high TASK16_SIGN_EXTEND_HIGH
    run_trial q4_high_reads_low TASK16_Q4_HIGH_READS_LOW
else
    printf 'Unknown experiment phase %s\n' "$phase" >&2
    exit 2
fi
for pid in "${pids[@]}"; do wait "$pid" || failed=1; done
printf 'trial,program,outcome,exit_status\n'
if [[ $phase == original ]]; then
    cat results/original/*.csv
else
    for trial in disabled unsigned_weight sign_extend_high q4_high_reads_low; do
        cat "results/$trial/"*.csv
    done
fi
exit "$failed"
