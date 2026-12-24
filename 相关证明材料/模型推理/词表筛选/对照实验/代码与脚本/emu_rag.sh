set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
base="$2/codex-gemwhu-07/kunshan-portable"
for topic in pond classroom; do
  "$base/emu" --ram-size=128MB --diff="$base/nemu.so" -C 5000000 \
    -i "rag-verified-$topic/inference.bin" > "rag-verified-$topic/xiangshan.txt" 2>&1
  tail -n 8 "rag-verified-$topic/xiangshan.txt"
done
