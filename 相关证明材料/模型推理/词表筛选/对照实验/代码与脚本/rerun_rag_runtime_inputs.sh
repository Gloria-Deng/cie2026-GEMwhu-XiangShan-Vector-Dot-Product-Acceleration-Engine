set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
repo="$1"
archive="$2"
old="$archive/cie-mixed-14/long-decode"
export PATH="$old/xpack-riscv-none-elf-gcc-14.2.0-3/bin:$PATH"
export PYTHONPATH="$PWD/python"
export OPENBLAS_NUM_THREADS=1
mixed="$repo/相关证明材料/applications/mixed_precision"
llama="$old/llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e"
runner="$PWD/delivery-09/runtime/run_image"
nemu="$PWD/delivery-09/runtime/riscv64-nemu.so"
work="$PWD/rag-runtime-input"
query() {
    local topic=$1 out=$2
    python3 -B "$mixed/deploy.py" verify-rag --model shared-q8.gguf --manifest shared-tensors.csv --runner "$runner" --nemu "$nemu" \
        --program "$work/image" --rag-query "$topic" --out "$work/$out"
    cat "$work/$out/rag-verified.csv"
    wc -l "$work/$out/rag-candidates.csv"
}
query pond pond
query classroom classroom
query "read a book by the pond" mixed
python3 -B "$mixed/deploy.py" verify-rag --model shared-q8.gguf --manifest shared-tensors.csv --runner "$runner" --nemu "$nemu" \
    --program "$work/legacy-image" --rag-query pond
cmp "$work/image/inference.bin" "$work/pristine.bin"
cmp "$work/pond/rag-verified.csv" "$work/legacy-image/rag-verified.csv"
cmp "$work/pond/rag-candidates.csv" "$work/legacy-image/rag-candidates.csv"
