#!/bin/bash
set -euo pipefail
cd "/project/$USER/vdot/q4-stories15m-20261125"
tar xzf core-prep.tar.gz
xs="$PWD/q4-build-4576488/XiangShan"
python3 -B -c 'from pathlib import Path; from run_latency import copy_source_additions; import sys; copy_source_additions(Path(sys.argv[1]))' "$xs"
for src in "$xs" "$xs/difftest"; do
    git -C "$src" init -q
    git -C "$src" add -A
    git -C "$src" -c user.name="XiangShan Build" -c user.email="build@localhost" commit -qm "Prepare XiangShan build sources"
done
scancel 4576489
core=$(sbatch --parsable wuhan-resume.sbatch)
b="$PWD/q4-build-4576488"
measure=$(sbatch --parsable --dependency=afterok:$core --array=0-2 applications/q4_gemv/measure.sbatch "$PWD/timed" "$b/XiangShan/build/emu" "$b/NEMU/build/riscv64-nemu-interpreter-so")
echo resume=$core measure=$measure
