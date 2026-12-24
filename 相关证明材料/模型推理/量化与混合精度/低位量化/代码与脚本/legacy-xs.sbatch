#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-legacy-xs
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=00:06:00
#SBATCH --output=iq4-legacy-xs-%j.txt
set -euo pipefail
root=$PWD
stock="/project/$USER/vdot/gemwhu_optimization_20261124/qkv-app/measurement-4553147"
ref="$root/standalone-nemu/build/riscv64-nemu-interpreter-so"
"$root/core-split/XiangShan/build/emu" -i "$stock/vdotacc_modes.bin" --diff="$ref" \
    --ram-size=256MB --no-squash -s 1 -C 100000 > "$root/legacy-xs-raw.txt" 2>&1
grep -F "Difftest enabled." legacy-xs-raw.txt
grep -F "HIT GOOD TRAP at pc = 0x80000140" legacy-xs-raw.txt
