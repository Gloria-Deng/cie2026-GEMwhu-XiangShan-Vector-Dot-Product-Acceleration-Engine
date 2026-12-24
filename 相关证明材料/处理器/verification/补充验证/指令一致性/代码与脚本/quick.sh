set -eu
base=/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/XiangShan
sed -n '143,153p;286,334p' "$base/build/rtl/VDotU.sv"
tail -22 "$base/build/rtl/VDotAccUnit.sv"
grep -E 'CONFIG|EMU_TRACE|thread|clang' "/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/xiangshan-build.txt" | head -7 | cut -c1-390
ls -l "/tmp02/$USER/gemwhu-task06-20261127/nemu-general-tval/build/riscv64-nemu-interpreter-so" "/project/$USER/vdot/q4-four-20261126/early-retake/four_native_early_once.bin"
ls -l "/project/$USER/vdot/q4-four-20261126/early-retake/" | head -30
ls -l "/project/$USER/vdot/tools/bin/" | grep -E 'clang|python'
ls -l "$base/build/verilator-compile/" | head -5
sinfo -p hpxg -h -o '%a %l %C'
