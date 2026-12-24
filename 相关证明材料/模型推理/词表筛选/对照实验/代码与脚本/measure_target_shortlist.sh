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
run="$PWD/decode-target-shortlist"
mkdir "$run"
python3 -B "$sequence" build --prefix riscv-none-elf- --model shared-q8.gguf --ggml-source "$llama" \
    --out "$run/programs" --tokens bos --generate 5 --methods dot --speculative-exit 5
python3 -B "$sequence" verify --runner "$PWD/delivery-09/runtime/run_image" --nemu "$runtime/nemu.so" \
    --model shared-q8.gguf --programs "$run/programs" --out "$run/nemu-result"
cd "$run"
stdbuf -oL -eL "$runtime/emu" --ram-size=128MB --diff="$runtime/nemu.so" -D 2000000 -C 75000000 \
    -i "$run/programs/f32_dot_spec.bin" > "$run/speculative.txt" 2>&1 &
pid=$!
printf 'optimized_pid=%s\n' "$pid"
wait "$pid" || status=$?
printf 'optimized_status=%s\n' "${status:-0}"
tail -n 14 "$run/speculative.txt"
test "${status:-0}" -eq 0
