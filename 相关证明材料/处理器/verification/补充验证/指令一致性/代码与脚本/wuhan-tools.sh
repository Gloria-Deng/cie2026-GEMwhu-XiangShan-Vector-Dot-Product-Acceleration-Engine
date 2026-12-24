base=/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/XiangShan
ref=/tmp02/$USER/gemwhu-task06-20261127/nemu-general-tval/build/riscv64-nemu-interpreter-so
a=/project/$USER/vdot/tools
cat /etc/os-release | head -6
ldd --version | head -1
ls -lhL "$base/build/emu" "$ref"
ldd "$base/build/emu"
ldd "$ref"
du -sh "$a/verilator" "$base/build/rtl" "$base/build/verilator-compile"
grep -nE 'isAcc|fuOpType.*67' "$base/build/rtl/VDotU.sv" | head -10
ls -d "$a"/* 
sacct -j 4642740 -o jobid,state,elapsed,alloccpus,maxrss -P
