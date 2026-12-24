#!/bin/bash
#SBATCH --job-name=gw-selection
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=1024M
#SBATCH --time=1-00:00:00
#SBATCH --output=%A_%a.txt
set -eu
umask 077
base="/project/$USER/gemwhu_decode_20261211"
name=$(sed -n "$((SLURM_ARRAY_TASK_ID+1))p" names)
echo "$name"
exec /usr/bin/time -f "resource %e %M" "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.bin"
