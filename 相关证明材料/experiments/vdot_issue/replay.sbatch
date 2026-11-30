#!/bin/bash
#SBATCH --job-name=gemwhu03-replay
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=6
#SBATCH --mem=33000M
#SBATCH --time=01:45:00
#SBATCH --output=replay-%j.txt
set -euo pipefail
ulimit -s unlimited
scripts=$PWD
seed=$(realpath "$1")
work=$(realpath -m "$2")
image=$(realpath "$3")
elf=$(realpath "$4")
project=/project/$USER/vdot
tools=${VDOT_TOOLS:-"$project/tools"}
prefix=${VDOT_RISCV_PREFIX:-"$tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"}
export PATH="$tools/bin:$tools/verilator/bin:$PATH"
export NOOP_HOME="$work/XiangShan"
export NEMU_HOME="$project/gemwhu-lowbit-02-20261126/standalone-nemu"
export WITH_CHISELDB=0 WITH_CONSTANTIN=0
ref="$NEMU_HOME/build/riscv64-nemu-interpreter-so"

mkdir -p "$work"
if [[ ! -f "$NOOP_HOME/build/rtl/SimTop.sv" ]]; then
    mkdir -p "$NOOP_HOME/build/rtl"
    rsync -a --exclude=/build/ --exclude=/out/ "$seed/" "$NOOP_HOME/"
    rsync -a --exclude=/rtl/ --exclude=/verilator-compile/ --exclude=/emu \
        "$seed/build/" "$NOOP_HOME/build/"
    rsync -a --include='*/' --include='*.sv' --include='*.v' --exclude='*' \
        "$seed/build/rtl/" "$NOOP_HOME/build/rtl/"
    python3 -B "$scripts/replay_inject.py" "$NOOP_HOME/build/rtl/Backend.sv"
fi
if [[ ! -x "$NOOP_HOME/build/emu" ]]; then
    make -C "$NOOP_HOME" -o build/rtl/SimTop.sv -j"$SLURM_CPUS_PER_TASK" emu \
        CONFIG=KunminghuV2Config NUM_CORES=1 EMU_THREADS=0 EMU_TRACE=fst CXX=clang++ LINK=clang++ \
        OPT_FAST=-O1 OPT_SLOW=-O0 CFG_CXXFLAGS_NO_UNUSED= \
        CFG_CXXFLAGS_PCH_I=-include-pch CFG_GCH_IF_CLANG=.gch >"$work/replay-build.txt" 2>&1
fi

ok=$("${prefix}nm" "$elf" | awk '$3 == "OK" { sub(/^0+/, "", $1); print tolower($1) }')
for seed in 1 2 3; do
    args=()
    if [[ $seed == 1 ]]; then
        args+=(--dump-wave -b 0 -e 5000 "--wave-path=$work/replay.fst")
    fi
    record="$work/replay_seed$seed.txt"
    "$NOOP_HOME/build/emu" -i "$image" "--diff=$ref" --ram-size=256MB --no-squash \
        --force-dump-result -s "$seed" -C 16000 "${args[@]}" -- +VDOT03_FORCE_REPLAY >"$record" 2>&1
    grep -qF 'Difftest enabled.' "$record"
    grep -qiF "HIT GOOD TRAP at pc = 0x$ok" "$record"
    test "$(grep -cFx 'VDOT03_PRODUCER_REFUSED rob=0:27 pdest=57' "$record")" -eq 1
    test "$(grep -cFx 'VDOT03_CONSUMER_REFUSED rob=0:28 pdest=58' "$record")" -eq 1
    printf 'seed %s passed\n' "$seed"
done
