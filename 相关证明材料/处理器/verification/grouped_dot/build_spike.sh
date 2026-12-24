#!/usr/bin/env bash
set -euo pipefail
spike_source=$(realpath "${1:?Spike source archive}")
dtc_source=$(realpath "${2:?dtc source archive}")
softfloat_source=$(realpath "${3:?SoftFloat source archive}")
image=$(realpath "${4:?directory from build_program.sh}")
out=$(realpath -m "${5:?output directory}")
jobs=${SLURM_CPUS_PER_TASK:-2}
mkdir -p "$out"/{dtc,src,build}
cd "$out"
tar -xJf "$dtc_source" -C dtc --strip-components=1
make -C dtc -j"$jobs" NO_YAML=1 dtc >dtc-build.txt 2>&1
export PATH="$out/dtc:$PATH"
tar -xzf "$spike_source" -C src --strip-components=1
mkdir -p src/berkeley-softfloat-3
tar -xzf "$softfloat_source" -C src/berkeley-softfloat-3 --strip-components=1
instructions=$(
    {
        awk '$1 ~ /^[0-9a-f]+:$/ && $3 !~ /^\./ && $3 != "" {gsub(/\./,"_",$3); print $3}' "$image/grouped.dis"
        sed -nE 's/^DECLARE_OVERLAP_INSN[^(]*\(([^,]+),.*/\1/p' src/riscv/overlap_list.h
        printf '%s\n' ld jalr vdot4a_vv vdot4a_vx vdot4au_vv vdot4au_vx vdot4asu_vv vdot4asu_vx vdot4aus_vx
    } | sort -u | paste -sd' ' -
)
printf '%s\n' "$instructions" >instructions.txt
cd build
../src/configure --without-boost --without-boost-asio --without-boost-regex >../configure.txt 2>&1
make -B "riscv_insn_list=$instructions" insn_list.h >../make.txt 2>&1
make -j"$jobs" "riscv_insn_list=$instructions" spike >>../make.txt 2>&1
{ ./spike --help 2>&1 || true; } | sed -n '1p'
timeout 20 ./spike --isa=rv64gcv_smrnmi_zvdot4a -l --log-commits --log="$out/spike-trace.txt" "$image/grouped.elf"
echo SPIKE_GROUPED_PASS
