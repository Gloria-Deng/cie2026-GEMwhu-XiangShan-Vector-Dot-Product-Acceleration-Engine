#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
spike_source=$(realpath "${1:?Spike source archive}")
dtc_source=$(realpath "${2:?dtc source archive}")
out=$(realpath -m "${3:?output directory}")
softfloat_source=$(realpath -m "${4:-$(dirname "$spike_source")/softfloat-src.tar.gz}")
prefix=${RISCV_PREFIX:-riscv64-unknown-elf-}
jobs=${SLURM_CPUS_PER_TASK:-2}
mkdir -p "$out"/{dtc,src,build}
cd "$out"
"${prefix}as" -march=rv64gcv -I "$here" "$here/spike_dot4a.S" -o dot4a.o
"${prefix}ld" -m elf64lriscv --no-relax -T "$here/spike_dot4a.ld" dot4a.o -o dot4a.elf
tar -xJf "$dtc_source" -C dtc --strip-components=1
make -C dtc -j"$jobs" NO_YAML=1 dtc >dtc-build.txt 2>&1
export PATH="$out/dtc:$PATH"
tar xzf "$spike_source" -C src --strip-components=1
if [[ ! -f src/berkeley-softfloat-3/source/include/softfloat.h ]]; then
    mkdir -p src/berkeley-softfloat-3
    tar xzf "$softfloat_source" -C src/berkeley-softfloat-3 --strip-components=1
fi
build_options=()
if [[ ${VDOT_SPIKE_TEST_ONLY:-0} == 1 ]]; then
    # Spike registers overlapping encodings even when their extensions are off.
    instructions=$(
        {
            "${prefix}objdump" -d -M no-aliases --no-show-raw-insn dot4a.elf |
                awk '$1 ~ /^[0-9a-f]+:$/ && $2 !~ /^\./ { gsub(/\./, "_", $2); print $2 }'
            sed -nE 's/^DECLARE_OVERLAP_INSN[^(]*\(([^,]+),.*/\1/p' src/riscv/overlap_list.h
            printf '%s\n' jalr vdot4a_vv
        } | sort -u | paste -sd' ' -
    )
    printf '%s\n' "$instructions" > instructions.txt
    build_options+=("riscv_insn_list=$instructions")
fi
cd build
../src/configure --without-boost --without-boost-asio --without-boost-regex >../configure.txt 2>&1
make -B "${build_options[@]}" insn_list.h >../make.txt 2>&1
make -j"$jobs" "${build_options[@]}" spike >>../make.txt 2>&1
cd "$out"
timeout 20 ./build/spike --isa=rv64gcv_zvdot4a -l --log-commits --log=dot4a-trace.txt dot4a.elf
echo SPIKE_DOT4A_PASS
