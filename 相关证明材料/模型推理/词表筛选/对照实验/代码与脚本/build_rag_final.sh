set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -euo pipefail
cd /mnt/e/codexproject/gemwhu-selection-202612
repo="$1"
archive="$2"
old="$archive/cie-mixed-14/long-decode"
export PATH="$old/xpack-riscv-none-elf-gcc-14.2.0-3/bin:$PATH"
export PYTHONPATH="$PWD/python"
export OPENBLAS_NUM_THREADS=1
mixed="$repo/相关证明材料/applications/mixed_precision"
llama="$old/llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e"
mkdir -p python
cp -a "$old/python/lib/python3.11/site-packages/gguf" python/
for topic in pond classroom; do
    python3 -B "$mixed/deploy.py" build --prefix riscv-none-elf- --model shared-q8.gguf --manifest shared-tensors.csv --llama "$llama" --out "rag-final-$topic" --prompt bird --fixed-decode --at-context 7 --context-capacity 21 --rag-query "$topic" --vocabulary legal --compact-stack
done
