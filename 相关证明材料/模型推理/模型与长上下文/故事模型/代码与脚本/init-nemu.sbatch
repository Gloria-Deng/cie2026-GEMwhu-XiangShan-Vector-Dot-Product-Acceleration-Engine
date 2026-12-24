#!/bin/bash
#SBATCH --job-name=gemwhu-q4-init-ref
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=3500M
#SBATCH --time=00:20:00
#SBATCH --output=q4-init-ref-%j.txt
set -euo pipefail
previous="/project/$USER/vdot/q4-stories15m-20261125"
work="$PWD/quick-init-ref"
mkdir -p "$work/NEMU"
tar xzf q4-init-apply-input.tar.gz -C "$work" --wildcards 'XiangShan/*'
rsync -a --exclude=/build/ "$previous/q4-build-4576488/NEMU/" "$work/NEMU/"
export NEMU_HOME="$work/NEMU"
python3 -B applications/q4_gemv/install_q4_init.py "$work/XiangShan" "$NEMU_HOME"
make -C "$NEMU_HOME" riscv64-xs-vdot_sdtrig_defconfig
make -C "$NEMU_HOME" -j1 SHARE=1 > "$work/build.txt" 2>&1
for dataset in native-full native-retake; do
    for method in four_init_native_once four_init_bits_once four_init_table_once; do
        python3 -B applications/q4_gemv/bench.py run --programs "$dataset" --out "$work/$dataset" \
            --library "$NEMU_HOME/build/riscv64-nemu-interpreter-so" \
            --nemu-runner "$previous/q4-nemu-4575959/run_image" --method "$method"
    done
done
