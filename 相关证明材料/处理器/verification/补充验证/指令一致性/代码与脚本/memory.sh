set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127/default-original/XiangShan"
echo "SIM ARTIFACTS"
ls -l "$p/scripts/"{gen_sep_mem.sh,vlsi_mem_gen}
head -30 "$p/scripts/gen_sep_mem.sh"
head -8 "$p/scripts/vlsi_mem_gen"
src="/project/$USER/vdot/q4-four-20261126"
cmp "$src/early/four_native_early_once.bin" "$src/early-retake/four_native_early_once.bin" && echo SAME_QKV_BINARY
