set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127"
scripts="/project/$USER/vdot/gemwhu-issue-03-20261127"
work="/tmp02/$USER/gemwhu-task16-minimal"
mkdir -p "$work"
for spec in fixed8-64 fixed8-256 acc16-64 acc16-256 q4_chain-64 q4_chain-256 independent16-64 independent16-256; do
    for mode in default-original wakeup default-wakeup; do
        for format in elf bin; do cmp "$p/results/original/$spec.$format" "$p/results/$mode/$spec.$format"; done
        printf '%s,original,%s,elf and bin identical\n' "$spec" "$mode"
    done
done > "$work/task03-identity.csv"
printf 'workload,reference,comparison,result\n' > "$work/task03-identity-header.csv"
cat "$work/task03-identity-header.csv" "$work/task03-identity.csv" | head -10
cd "$scripts"
ref="/project/$USER/vdot/gemwhu-lowbit-02-20261126/standalone-nemu"
sbatch --parsable --job-name=gemwhu16-min-rtl --cpus-per-task=4 --mem=41000M \
    --time=01:20:00 --output="$work/generate-%j.txt" \
    --export=ALL,VDOT_BUILD_TARGET=sim-verilog,VDOT_EMU_TRACE=,VDOT_JAVA_HEAP=20G \
    build.sbatch "$p/default-original/XiangShan" "$ref" "$work/minimal-original" original MinimalConfig
