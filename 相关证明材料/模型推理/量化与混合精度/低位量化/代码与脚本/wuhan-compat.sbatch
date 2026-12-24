#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-compat
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=4000M
#SBATCH --time=00:06:00
#SBATCH --output=iq4-compat-%j.txt
set -euo pipefail
root=$PWD
p=/project/$USER/vdot
old="$p/q4-stories15m-20261125"
tool="$p/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
stock="$p/gemwhu_optimization_20261124/qkv-app/measurement-4553147"
test_out="$root/compat-$SLURM_JOB_ID"
mkdir -p "$test_out"
lib="$root/standalone-nemu/build/riscv64-nemu-interpreter-so"
symbols=$("${tool}nm" "$stock/vdotacc_modes.elf")
printf "%s\n" "$symbols" > "$test_out/legacy-symbols.txt"
"$root/nemu-output/run_image" "$lib" "$stock/vdotacc_modes.bin" 0x80000140 0x0 0x80000144 10000 \
    >"$test_out/legacy-vdotacc.txt"
cat "$test_out/legacy-vdotacc.txt"
cd "$old"
for m in upstream_rvv software_split hardware_packed; do
    python3 -B applications/q4_gemv/bench.py run --programs functional --method "$m" \
        --out "$test_out" --library "$lib" --nemu-runner "$root/nemu-output/run_image"
done

cd "$test_out"
src="$root/assets/llama"
riscv=ggml/src/ggml-cpu/arch/riscv
mkdir -p "$riscv"
cp "$src/$riscv/quants.c" "$root/applications/iq4_gemv/vdot_iq4.h" "$riscv/"
git apply "$root/applications/iq4_gemv/llama-cpp-riscv-iq4.patch"
for options in "" -DGGML_GEMWHU_VDOTIQ4; do
    "${tool}gcc" -march=rv64gcv -mabi=lp64d -O2 -std=gnu11 $options \
        -I "$src/ggml/include" -I "$src/ggml/src" -I "$src/ggml/src/ggml-cpu" -I "$src/$riscv" \
        -c "$riscv/quants.c" -o "quants${options:+-iq4}.o"
done
printf "GGML_RVV_COMPILE_PASS enabled=0,1\n"
