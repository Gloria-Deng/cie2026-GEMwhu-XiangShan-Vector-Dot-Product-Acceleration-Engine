#!/usr/bin/env bash
set -euo pipefail

here=$(cd "$(dirname "$0")" && pwd)
outer="$here/../outer4"
projection="$here/../../../../llvm/projection"
mode=$1
work=$(realpath -m "$2")

if [[ $mode == all ]]; then
    bash "$0" build "$work" "$3" "$4"
    exec bash "$0" submit "$work" "$5" "$6" "$7"
fi

if [[ $mode == build ]]; then
    model=$(realpath "$3")
    compiler=$4
    jobs=${SLURM_CPUS_PER_TASK:-4}
    mkdir -p "$work"
    llvm=${PHASE_LLVM_OBJECTS:-$work/llvm}
    if [[ -z ${PHASE_LLVM_OBJECTS:-} ]]; then
        OBJECT_ONLY=1 PROJECTION_NAME=q8_project_rvv \
            bash "$projection/build.sh" rvv "$llvm/llvm_rvv"
        OBJECT_ONLY=1 PROJECTION_NAME=q8_project_dot16 \
            bash "$projection/build.sh" competition16 "$llvm/llvm_dot16"
        OBJECT_ONLY=1 PROJECTION_NAME=q8_project_dot8 \
            bash "$projection/build.sh" competition8 "$llvm/llvm_dot8"
    fi
    build() {
        local name=$1
        shift
        python3 -B "$outer/bench_outer4.py" --model "$model" --prefix "$compiler" \
            --out "$work/$name" --llvm "$llvm" --repeat --jobs "$jobs" "$@"
    }
    build qkv --sizes 1 2 3 4 5 7 8 9 15 16 \
        --methods empty rvv_pack outer4_pack rvv_ready dot16 outer4_ready rvv_first \
                  outer4_first outer4_ggml llvm_rvv llvm_dot16
    build ffn --workload ffn --sizes 1 4 5 8 \
        --methods dot16 rvv_ready rvv_first outer4_ready outer4_first outer4_ggml llvm_rvv llvm_dot16
    build tail --sizes 1 4 5 --shape 19 65 \
        --methods dot16 rvv_ready rvv_first outer4_ready outer4_first outer4_ggml llvm_rvv llvm_dot16
    build slice --sizes 2 4 5 --shape 32 255 \
        --methods dot16 rvv_ready rvv_first outer4_ready outer4_first outer4_ggml llvm_rvv llvm_dot16
    build classifier --sizes 1 4 5 --shape 4096 288 \
        --methods dot16 rvv_ready rvv_first outer4_ready outer4_first outer4_ggml llvm_rvv llvm_dot16
elif [[ $mode == submit ]]; then
    emu=$(realpath "$3")
    reference=$(realpath "$4")
    partition=$5
    slots=${PHASE_SLOTS:-12}
    dependency=()
    if [[ -n ${PHASE_DEPENDENCY:-} ]]; then
        dependency=(--dependency="afterok:$PHASE_DEPENDENCY")
    fi
    wait=()
    if [[ ${PHASE_WAIT:-0} == 1 ]]; then
        wait=(--wait)
    fi
    export OUTER4_SHARDS=$slots OUTER4_MEASURE="$outer/measure_outer4.sbatch" OUTER4_RESUME=1
    mkdir -p "$work/output"
    sbatch --parsable -p "$partition" -c "${PHASE_CPUS:-2}" --mem=6G \
        --time="${PHASE_SWEEP_TIME:-0}" --array="0-$((slots - 1))" \
        "${dependency[@]}" "${wait[@]}" --output="$work/output/sweep-%A_%a.txt" "$outer/measure_batch.sbatch" \
        "$emu" "$reference" "$work/output" "$work"/{qkv,ffn,tail,slice,classifier}
fi
