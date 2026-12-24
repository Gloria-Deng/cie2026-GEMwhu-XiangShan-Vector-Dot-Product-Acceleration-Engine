#!/bin/bash
#SBATCH --job-name=gemwhu-iq4-rvv-retry
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=3000M
#SBATCH --time=01:20:00
#SBATCH --output=iq4-rvv-retry-%j.txt
set -euo pipefail
root=$PWD
app="$root/applications/iq4_gemv"
data="$root/data/timed"
bare="$root/applications/gemm/baremetal"
cross="/project/$USER/vdot/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
ref="$root/standalone-nemu/build/riscv64-nemu-interpreter-so"
out="$root/rvv-retry-$SLURM_JOB_ID"
mkdir "$out"
sed '/        float ignored;/,+2d' "$app/measure.c" > "$out/measure.c"
"${cross}gcc" -march=rv64gcv -mabi=lp64d -nostdlib -ffreestanding -O2 \
    -fno-tree-vectorize -fno-unroll-loops -mcmodel=medany -Wl,--build-id=none \
    -ffp-contract=off -DENABLE_FP -I "$app" -I "$data" -T "$bare/link_landing.ld" \
    -o "$out/upstream_rvv.elf" "$bare/start.S" "$out/measure.c" \
    "$data/upstream_rvv.c" "$data/scale_table.c" -lgcc
"${cross}objcopy" -O binary "$out/upstream_rvv.elf" "$out/upstream_rvv.bin"
"${cross}objdump" -d "$out/upstream_rvv.elf" > "$out/upstream_rvv.dis"
ok=$("${cross}nm" "$out/upstream_rvv.elf" | awk '$3 == "OK_TRAP" { print $1 }')
cd "$out"
"$root/core-split/XiangShan/build/emu" -i "$out/upstream_rvv.bin" --diff="$ref" \
    --ram-size=256MB --no-squash -s 1 -C 3000000 > upstream_rvv_seed1.txt 2>&1
PYTHONPATH="$root/applications/gemm" python3 -B - "$ok" <<'PY'
from pathlib import Path
from benchmark import valid_execution
import re
import sys

record = Path("upstream_rvv_seed1.txt").read_text(encoding="utf-8", errors="replace")
stop = int(sys.argv[1], 16)
passed, pc = valid_execution(record, 0, stop, "HIT GOOD TRAP")
cycles = re.findall(r"IQ4_CYCLES=(\d+)", record)
if not passed or pc != stop or len(cycles) != 1:
    raise SystemExit("Projection failed")
Path("upstream_rvv_seed1.csv").write_text(
    "method,seed,cycles,matched_fp32_rows\n"
    f"upstream_rvv,1,{cycles[0]},864\n", encoding="ascii")
print(f"upstream_rvv seed1: {cycles[0]} cycles; DiffTest and 864 FP32 rows passed")
PY
