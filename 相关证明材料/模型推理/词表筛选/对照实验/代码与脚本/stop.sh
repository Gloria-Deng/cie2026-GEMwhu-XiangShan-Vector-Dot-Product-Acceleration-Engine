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
export PYTHONPATH="$PYTHONPATH:$repo/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export SPEC_MARGIN=0.5f
model="$PWD/eos-stop-check/model-stop-at-little.gguf"
out="adaptive-length/stop-in-batch"
python3 -B adaptive-length/candidate.py build --prefix riscv-none-elf- --model "$model"     --ggml-source "$llama" --out "$out" --tokens 1,9038,2501,263,931,29892,727,471 --generate 8     --methods dot --speculative-exit 5 --check-generated-scores
mkdir -p "$out-result"
if cmp -s "$out/f32_dot.bin" eos-stop-check/images/f32_dot.bin; then
    cp eos-stop-check/results/f32_dot.bin eos-stop-check/results/f32_dot.txt "$out-result/"
fi
python3 -B "$sequence" verify --resume --runner "$runner" --nemu "$nemu" --model "$model"     --programs "$out" --out "$out-result"
