set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
repo="$1"
archive="$2"
bench="$archive/cie-mixed-14/long-decode"
runtime="$archive/codex-gemwhu-07/kunshan-portable"
export PATH="$bench/xpack-riscv-none-elf-gcc-14.2.0-3/bin:$PATH"
export PYTHONPATH="$PWD/python"
export OPENBLAS_NUM_THREADS=1
sequence="$repo/相关证明材料/applications/q8_gemv/transformer_layer/sequence/experiment.py"
llama="$bench/llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e"
run="$PWD/decode-target-cycles"
mkdir "$run"
python3 -B "$sequence" build --prefix riscv-none-elf- --model shared-q8.gguf --ggml-source "$llama" \
    --out "$run/programs" --tokens bos --generate 5 --methods dot --speculative-exit 5
python3 -B "$sequence" verify --runner "$PWD/delivery-09/runtime/run_image" --nemu "$runtime/nemu.so" \
    --model shared-q8.gguf --programs "$run/programs" --out "$run/nemu-result"
cd "$run"
stdbuf -oL -eL "$runtime/emu" --ram-size=128MB --diff="$runtime/nemu.so" -D 2000000 -C 75000000 \
    -i "$run/programs/f32_dot.bin" > "$run/greedy.txt" 2>&1 &
greedy_pid=$!
stdbuf -oL -eL "$runtime/emu" --ram-size=128MB --diff="$runtime/nemu.so" -D 2000000 -C 75000000 \
    -i "$run/programs/f32_dot_spec.bin" > "$run/speculative.txt" 2>&1 &
spec_pid=$!
printf '%s %s\n' "$greedy_pid" "$spec_pid"
wait "$greedy_pid" || greedy_status=$?
wait "$spec_pid" || spec_status=$?
printf 'greedy=%s speculative=%s\n' "${greedy_status:-0}" "${spec_status:-0}"
tail -n 14 greedy.txt
tail -n 14 speculative.txt
test "${greedy_status:-0}" -eq 0 && test "${spec_status:-0}" -eq 0
