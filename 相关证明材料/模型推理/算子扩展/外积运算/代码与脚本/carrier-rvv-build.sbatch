#!/usr/bin/env bash
set -euo pipefail
work="$1"
reference="$HOME/gemwhu-phase13-20261128"
export LD_LIBRARY_PATH="$reference/gcc/lib64${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"
prefix="$reference/gcc/bin/riscv-none-elf-"
object="$reference/portable/llvm/llvm_rvv/projection.o"
cd "$work/rvv-input"
tar -xzf "$work/inputs/carrier-rvv-src.tar.gz"
tar -xzf "$work/inputs/carrier-same-inputs.tar.gz"
cp "$work/measure-input/measure_original.sbatch" .
ln -sfn ../measure-input/emu emu
ln -sfn ../measure-input/nemu.so nemu.so
root="$PWD"
bare="$root/applications/gemm/baremetal"
measure="$root/applications/q8_gemv/qkv_batch/outer4/measure_outer4.c"
build() {
    local folder=$1 rows=$2 columns=$3
    shift 3
    local batch blocks=$(((columns + 31) / 32)) name elf ok bad
    cd "$root/$folder"
    printf 'name,method,tokens,image,ok_pc,bad_pc,rows,columns,repeat\n' > programs.csv
    for batch in "$@"; do
        printf -v name 'llvm_rvv_%02d' "$batch"
        elf="$name.elf"
        "${prefix}gcc" -march=rv64gcv -mabi=lp64d -nostdlib -ffreestanding -O2 \
            -fno-tree-vectorize -fno-unroll-loops -mcmodel=medany -Wl,--build-id=none \
            -ffp-contract=off -ffunction-sections -fdata-sections -Wl,--gc-sections \
            -DQKV_CONFIG_ROWS="$rows" -DQKV_CONFIG_BLOCKS="$blocks" -DPHASE_COLUMNS="$columns" \
            -DMEASURE_REPEAT -DENABLE_FP -DMETHOD=8 -DBATCH="$batch" -I "$PWD" \
            -T "$bare/link_landing.ld" -o "$elf" "$bare/start.S" "$measure" "$object" -lgcc
        "${prefix}objcopy" -O binary "$elf" "$name.bin"
        read -r ok < <("${prefix}nm" -n "$elf" | awk '$3=="OK_TRAP" {sub(/^0+/,"",$1); print "0x" $1}')
        read -r bad < <("${prefix}nm" -n "$elf" | awk '$3=="BAD_TRAP" {sub(/^0+/,"",$1); print "0x" $1}')
        printf '%s,llvm_rvv,%s,%s.bin,%s,%s,%s,%s,1\n' "$name" "$batch" "$name" "$ok" "$bad" "$rows" "$columns" >> programs.csv
    done
}
build qkv 864 288 1 2 3 & qkv_pid=$!
build ffn 768 288 1 & ffn_pid=$!
build tail 19 65 1 3 4 5 16 & tail_pid=$!
wait "$qkv_pid" "$ffn_pid" "$tail_pid"
cd "$root"
for folder in qkv ffn tail; do
    awk -F, -v folder="$folder" 'NR>1 {print folder "," NR-2 "," $1}' "$folder/programs.csv"
done > index.csv
test "$(wc -l < index.csv)" -eq 9