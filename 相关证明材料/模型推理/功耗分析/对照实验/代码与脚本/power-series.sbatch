#!/bin/bash
#SBATCH --job-name=GEMwhu-energy
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=1G
#SBATCH --time=08:00:00
#SBATCH --output=energy-%j.txt
set -euo pipefail
umask 077
name=$1
dir="power/$name"
port="first/$name/ports.bin"
mkdir -p "$dir"
for circuit in old foldtable; do
    for unit in 0 1; do
        stem="$dir/$circuit-$unit"
        if [[ -s "$stem.usage" && -s "$stem-virtual.txt" && -s "$stem.saif.gz" ]]; then continue; fi
        echo "$name $circuit $unit"
        date -u
        /usr/bin/time -f "%e %M" -o "$stem.usage" python3 -B gated_power.py "$circuit" "$unit" "$port" "$dir" --keep
    done
done
date -u
