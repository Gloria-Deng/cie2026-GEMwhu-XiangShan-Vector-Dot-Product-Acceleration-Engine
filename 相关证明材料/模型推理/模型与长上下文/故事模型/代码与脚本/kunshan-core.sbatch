#!/bin/bash
#SBATCH --job-name=gemwhu-q4-core
#SBATCH --partition=kshctest
#SBATCH --cpus-per-task=14
#SBATCH --mem=64G
#SBATCH --time=03:00:00
#SBATCH --output=ks-q4-core-%j.txt
set -euo pipefail
source ./kunshan-env.sh env
mkdir -p "$VDOT_TOOLS/zstd-1.5.7"
tar xzf zstd-1.5.7.tar.gz -C "$VDOT_TOOLS/zstd-1.5.7" --strip-components=1
zstd_src="$VDOT_TOOLS/zstd-1.5.7/lib"
make -C "$zstd_src" -j"$SLURM_CPUS_PER_TASK" libzstd.a >"ks-zstd-$SLURM_JOB_ID.txt" 2>&1
export CPLUS_INCLUDE_PATH="$zstd_src"
export LIBRARY_PATH="$zstd_src"
bash cluster/build_vdotq4.sbatch "$PWD/XiangShan" "$PWD/NEMU-3d9f9fb8c05095ba84b6f9b4125234140b3de035"
