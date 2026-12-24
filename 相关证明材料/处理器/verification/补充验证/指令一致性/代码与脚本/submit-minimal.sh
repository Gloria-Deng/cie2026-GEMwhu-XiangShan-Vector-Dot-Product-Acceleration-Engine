set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127"
scripts="/project/$USER/vdot/gemwhu-issue-03-20261127"
work="/tmp02/$USER/gemwhu-task16-minimal"
mkdir -p "$work"
cd "$scripts"
ref="/project/$USER/vdot/gemwhu-lowbit-02-20261126/standalone-nemu"
sbatch --parsable --job-name=gemwhu16-min-rtl --cpus-per-task=4 --mem=41000M \
    --time=01:20:00 --output="$work/generate-%j.txt" \
    --export=ALL,VDOT_BUILD_TARGET=sim-verilog,VDOT_EMU_TRACE=,VDOT_JAVA_HEAP=20G \
    build.sbatch "$p/default-original/XiangShan" "$ref" "$work/minimal-original" original MinimalConfig

