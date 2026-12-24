set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
repo="$1"
archive="$2"
old="$archive/cie-mixed-14/long-decode"
export PATH="$old/xpack-riscv-none-elf-gcc-14.2.0-3/bin:$PATH"
export PYTHONPATH="$PWD/python"
export OPENBLAS_NUM_THREADS=1
sequence="$repo/相关证明材料/applications/q8_gemv/transformer_layer/sequence/experiment.py"
llama="$old/llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e"
runner="$PWD/delivery-09/runtime/run_image"
nemu="$archive/codex-gemwhu-07/kunshan-portable/nemu.so"
verify_case() {
    local name=$1
    python3 -B "$sequence" verify --limit 4000000000 --runner "$runner" --nemu "$nemu" --model shared-q8.gguf         --programs "$name" --out "$name-result"
}
verify_case context128-generate &
generation_pid=$!
verify_case context128-tail &
tail_pid=$!
printf 'NEMU case shells: %s %s\n' "$generation_pid" "$tail_pid"
wait "$generation_pid" || generation_status=$?
wait "$tail_pid" || tail_status=$?
printf 'context128 generation=%s tail=%s\n' "${generation_status:-0}" "${tail_status:-0}"
test "${generation_status:-0}" -eq 0 && test "${tail_status:-0}" -eq 0
