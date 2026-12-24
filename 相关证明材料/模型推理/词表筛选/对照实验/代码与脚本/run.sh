set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E' "$@"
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
run_case() {
    local name=$1 original=$2 tokens=$3 generation=$4
    shift 4
    local build="adaptive-length/$name" new="adaptive-length/$name-result"
    python3 -B adaptive-length/candidate.py build --prefix riscv-none-elf-         --model shared-q8.gguf --ggml-source "$llama" --out "$build" --tokens "$tokens"         --generate "$generation" --methods dot --speculative-exit 5 "$@"
    mkdir -p "$new"
    if cmp -s "$build/f32_dot.bin" "$original/f32_dot.bin"; then
        local comparison="$original-result"
        if [ "$name" = bos5 ]; then comparison=decode-target-shortlist/nemu-result; fi
        cp "$comparison/f32_dot.bin" "$comparison/f32_dot.txt" "$new/"
    fi
    python3 -B "$sequence" verify --resume --runner "$runner" --nemu "$nemu"         --limit 4000000000 --model shared-q8.gguf --programs "$build" --out "$new"
}
if [ "$3" = long ]; then
    run_case story65 context128-generate story 65
else
    case "$3" in
      bos5) run_case bos5 decode-target-shortlist/programs bos 5 ;;
      bos16) run_case bos16 shortlist-bos bos 16 --check-generated-scores ;;
      prefix8) run_case prefix8 shortlist-prefix 1,9038,2501,263,931,29892,727,471 8 --check-generated-scores ;;
      tail9) run_case tail9 context128-tail "$(cat context128-prefix.txt)" 9 --check-generated-scores ;;
      bird8) run_case bird8 shortlist-bird 1,3118,2462,29892,727,471,263,2217 8 --check-generated-scores ;;
    esac
fi
