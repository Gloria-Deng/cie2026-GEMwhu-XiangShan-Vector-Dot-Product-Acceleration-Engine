#!/usr/bin/env bash
set -euo pipefail

programs=$(realpath "$1")
runner=$(realpath "$2")
reference=$(realpath "$3")
results=$(realpath -m "$4")
mkdir -p "$results"
printf 'method,tokens,rows,columns,matched_fp32,nemu_instructions\n'
while IFS=, read -r name method tokens image ok bad rows columns repeat; do
    output="$results/$name.txt"
    "$runner" "$reference" "$programs/$image" "$ok" "$bad" \
        "$(printf '0x%x' "$((ok + 4))")" 20000000 >"$output" 2>&1
    instructions=$(sed -n "s/^IMAGE PASS pc=$ok instructions=\([0-9][0-9]*\)$/\1/p" "$output")
    [[ $instructions =~ ^[0-9]+$ ]]
    printf '%s,%s,%s,%s,%s,%s\n' "$method" "$tokens" "$rows" "$columns" \
        "$((tokens * rows * (1 + repeat)))" "$instructions"
done < <(tail -n +2 "$programs/programs.csv")
