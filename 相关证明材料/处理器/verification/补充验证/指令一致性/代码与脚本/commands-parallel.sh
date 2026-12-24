#!/usr/bin/env bash
set -euo pipefail
w=/tmp02/$USER/gemwhu-task06-20261127
p=/project/$USER/vdot
general=/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740
prior=$p/q4-stories15m-20261125/q4-build-4576488
export VDOT_PYTHON="$w/python-pkg/bin/python3.13"
export PYTHONPATH="$w/py-deps"
export PATH="$w/sail/bin:$p/tools/bin:$p/tools/verilator/bin:$PATH"
args=(--act4 "$w/upstream-act4" --runner "$p/gemwhu-lowbit-02-20261126/nemu-output/run_image"
      --nemu "$general/NEMU/build/riscv64-nemu-interpreter-so" --emu "$general/XiangShan/build/emu"
      --competition-nemu "$prior/NEMU/build/riscv64-nemu-interpreter-so" --competition-emu "$prior/XiangShan/build/emu"
      --riscv-prefix "$p/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-")
cd "$w"
custom="$w/custom-sail/build/c_emulator/sail_riscv_sim"
case "$1" in
    standard) bash task06/wuhan.sbatch standard "${args[@]}" --out "$w/standard" \
        --sail "$w/stock/sail-riscv-Linux-x86_64/bin/sail_riscv_sim" ;;
    first) bash task06/wuhan.sbatch first "${args[@]}" --out "$w/first" --sail "$custom" ;;
    full) bash task06/wuhan.sbatch full "${args[@]}" --jobs "$SLURM_CPUS_PER_TASK" --out "$w/full" --sail "$custom" ;;
    mutation-build) "$VDOT_PYTHON" -B task06/build_mutations.py "$general/NEMU" "$w/mutations" ;;
    mutations) bash task06/wuhan.sbatch full "${args[@]}" --jobs "$SLURM_CPUS_PER_TASK" --out "$w/full" --sail "$custom" \
       --mutation "$w/mutations/unsigned_weight/riscv64-nemu-interpreter-so" \
       --mutation "$w/mutations/upper_preserved/riscv64-nemu-interpreter-so" \
       --mutation "$w/mutations/wrong_q4_half/riscv64-nemu-interpreter-so" ;;
esac

