#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-nemu
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=1
#SBATCH --mem=2000M
#SBATCH --time=00:15:00
#SBATCH --output=iq4-nemu-%j.txt
set -euo pipefail

programs=${1:?functional images directory}
library=${2:?NEMU reference library}
out=${3:-"iq4-nemu-$SLURM_JOB_ID"}
mkdir -p "$out"
gcc -O2 -I results/vdot_full_core_20261102 nemu/cosim/run_image.c -ldl -o "$out/run_image"
for method in upstream_rvv software_decode hardware_packed; do
    python3 -B applications/iq4_gemv/bench.py run --programs "$programs" --out "$out" \
        --method "$method" --library "$library" --nemu-runner "$out/run_image"
done
