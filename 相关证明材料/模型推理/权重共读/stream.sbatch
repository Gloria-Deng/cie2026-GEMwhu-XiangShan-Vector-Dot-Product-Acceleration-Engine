#!/bin/bash
#SBATCH --job-name=gem20-stream
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=1-00:00:00
#SBATCH --output=stream-%j.txt
set -eu
umask 077
base="/project/$USER/gemwhu_decode_20261211"
for name in full segment; do
    echo "$name"
    stdbuf -oL -eL "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -i "$PWD/$name.img" >"$name-$SLURM_JOB_ID.txt" 2>&1
done
