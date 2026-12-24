#!/usr/bin/env bash
set -euo pipefail

here=$(cd "$(dirname "$0")" && pwd)
work=$(realpath -m "$1")
model=$(realpath "$2")
compiler=$3
emu=$(realpath "$4")
reference=$(realpath "$5")
ggml=$(realpath "$6")
partition=$7
sequence="$here/../../transformer_layer/sequence"
gemm="$here/../../../gemm/rvv_benchmark.py"
phase_cpus=${PHASE_BUILD_CPUS:-8}
gemm_cpus=${PHASE_GEMM_CPUS:-$phase_cpus}
llvm_objects=${PHASE_LLVM_OBJECTS:-$work/sweep/llvm}
mkdir -p "$work"

job() {
    local name=$1 cpus=$2
    shift 2
    local command
    printf -v command '%q ' "$@"
    sbatch --wait --parsable -p "$partition" -c "$cpus" --mem=16G \
        --output="$work/$name-%j.txt" --wrap="$command"
}

gemm_cases() {
    job build-gemm "$gemm_cpus" python3 -B "$gemm" generate --out "$work/gemm-programs" --prefix "$compiler" \
        --exit-on-result --shape 32 32 32 --shape 31 32 33 --shape 32 64 31
    job measure-gemm "$gemm_cpus" python3 -B "$gemm" execute --programs "$work/gemm-programs" --out "$work/gemm" \
        --emu "$emu" --library "$reference" --workers "$gemm_cpus" --repeat 3
}

gemm_cases &
gemm_job=$!
job build-sweep "$phase_cpus" bash "$here/sweep.sh" build "$work/sweep" "$model" "$compiler"
PHASE_WAIT=1 bash "$here/sweep.sh" submit "$work/sweep" "$emu" "$reference" "$partition"
job analyze-sweep "$phase_cpus" python3 -B "$here/analyze.py" "$work/sweep/output" --out "$work/report"
job check-selector 1 python3 -B "$here/check_selector.py" "$work/sweep/output" \
    --profile "$work/report/phase_profile.h" --out "$work/report/selector-validation.csv"
job count-register-use 1 python3 -B "$here/register_use.py" --objdump "${compiler}objdump" \
    --out "$work/report/register-use.csv" "$llvm_objects/llvm_dot16/projection.o" \
    "$llvm_objects/llvm_rvv/projection.o" "$work/sweep/qkv/q8_outer4.o" "$work/sweep/qkv/qkv.o"

layer_cases=()
for count in 01_0_1 02_0_1 04_0_1 05_0_1 08_0_1 04_1_1 04_0_3 08_0_3; do
    for selector in fixed original adaptive; do
        layer_cases+=("phase_${count}_$selector")
    done
done
job build-layer "$phase_cpus" python3 -B "$sequence/experiment.py" build --rtl --cases "${layer_cases[@]}" \
    --out "$work/layer" --model "$model" --ggml-source "$ggml" --prefix "$compiler" \
    --phase-llvm "$llvm_objects" --phase-profile "$work/report/phase_profile.h"
export SEQUENCE_MAX_CYCLES=30000000
sbatch --wait --parsable -p "$partition" --time="${PHASE_LAYER_TIME:-1-18:00:00}" \
    --array="0-$(("${#layer_cases[@]}" - 1))" \
    --output="$work/layer-%A_%a.txt" "$sequence/measure.sbatch" "$work/layer" "$emu" "$reference" "$work/layer-output"
python3 -B "$here/layer_report.py" "$work/layer-output" "$work/report/layer.csv"
wait "$gemm_job"
cp "$work/gemm/analysis/comparison.csv" "$work/report/gemm.csv"
