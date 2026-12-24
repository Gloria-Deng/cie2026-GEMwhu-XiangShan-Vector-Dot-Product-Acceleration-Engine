#!/bin/bash
#SBATCH --job-name=gemwhu-q4-four
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=02:00:00
#SBATCH --output=q4-four-%j.txt
set -euo pipefail

programs=$(realpath "${1:?Give the timed images directory}")
emu=$(realpath "${2:?Give the XiangShan emulator}")
ref=$(realpath "${3:?Give the matching NEMU reference library}")
out=$(realpath -m "${4:?Give an output directory}")
seed=${5:?Give the emulator seed}
shift 5
bench=$(dirname "$(realpath "${BASH_SOURCE[0]}")")/bench.py
if [[ ! -f $bench ]]; then
    bench=$PWD/applications/q4_gemv/bench.py
fi
if [[ -n ${SLURM_ARRAY_TASK_ID:-} ]]; then
    methods=("$@")
    set -- "${methods[SLURM_ARRAY_TASK_ID]}"
fi

failed=0
for method in "$@"; do
    python3 -B "$bench" run --programs "$programs" --out "$out" \
        --emu "$emu" --library "$ref" --method "$method" --seed "$seed" --perf || failed=1
done
exit "$failed"
