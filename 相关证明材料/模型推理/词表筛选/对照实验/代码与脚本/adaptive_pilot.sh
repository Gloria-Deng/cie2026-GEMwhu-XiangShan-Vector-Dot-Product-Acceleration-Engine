set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
export PYTHONPATH="$PWD/python:$1/相关证明材料/applications/q8_gemv/transformer_layer/sequence"
export OPENBLAS_NUM_THREADS=1
python3 -B adaptive_pilot.py
