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
check_case() {
  local name=$1 model=$2 tokens=$3 n=$4
  shift 4
  local built="adaptive-length/production-$name"
  python3 -B "$sequence" build --prefix riscv-none-elf- --model "$model" --ggml-source "$llama"       --out "$built" --tokens "$tokens" --generate "$n" --methods dot --speculative-exit 5 "$@"
  cmp "$built/f32_dot.bin" "adaptive-length/$name/f32_dot.bin"
  cmp "$built/f32_dot_spec.bin" "adaptive-length/$name/f32_dot_spec.bin"
  printf '%s production binaries identical\n' "$name"
}
check_case bos5 shared-q8.gguf bos 5 &
short_pid=$!
check_case story65 shared-q8.gguf story 65 &
long_pid=$!
check_case tail9 shared-q8.gguf "$(cat context128-prefix.txt)" 9 --check-generated-scores &
tail_pid=$!
check_case stop-confirmed adaptive-length/model-stop-at-girl.gguf     1,9038,2501,263,931,29892,727,471,263 8 --check-generated-scores &
stop_pid=$!
status=0
for pid in "$short_pid" "$long_pid" "$tail_pid" "$stop_pid"; do
    wait "$pid" || status=1
done
exit "$status"
