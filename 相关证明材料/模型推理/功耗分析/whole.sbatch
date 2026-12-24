#!/bin/bash
#SBATCH --job-name=gw-cpu-activity
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=1024M
#SBATCH --time=1-00:00:00
#SBATCH --output=activity-%j.txt
set -eu
umask 077
export GEMWHU_MAP="$PWD/signal-map.bin"
export LD_LIBRARY_PATH="$PWD/runtime:${LD_LIBRARY_PATH:-}"
/usr/bin/time -f "%e %M" -o cost.txt stdbuf -oL -eL ./counter --ram-size=128MB --diff="$PWD/nemu.so" \
    --dump-wave -b 0 -e 12000000 --wave-path="$PWD/header.fst" -i "$PWD/dense.bin" >report.txt 2>&1
grep -aE 'Difftest enabled|HIT .*TRAP|Core-0 .*instrCnt' report.txt |tail -3
stat -c "%n %s" dot-ports.bin
cat total.csv scope.csv
