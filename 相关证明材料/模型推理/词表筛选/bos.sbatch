#!/bin/bash
#SBATCH --job-name=gem17-bos
#SBATCH --partition=hpxg
#SBATCH --array=0-2
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=1-00:00:00
#SBATCH --output=bos-%A_%a.txt
set -eu
umask 077
base="/project/$USER/gemwhu_decode_20261211"
name=$(awk -F, -v n="$SLURM_ARRAY_TASK_ID" 'NR==n+2 {print $1}' bos17.csv)
echo "$name"
"$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.bin"
