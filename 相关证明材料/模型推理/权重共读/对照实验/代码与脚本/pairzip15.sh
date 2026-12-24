#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/pairzip15.pid"
exec > "$root/pairzip15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/pairzip15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
folder=$(mktemp -d "$root/pair-release-XXXXXX")
echo "$folder"
python3 -B -m zipfile -e "$s/GEMwhu-GGML-Pair48.zip" "$folder"
cd "$folder"
bash build48.sh demo
bash reuse48.sh demo
VECTOR_PACK=1 WIDE_SUM=1 bash build_pair48.sh demo
bash graph_pair48.sh demo "$root/clean/ggml/include" "$root/original" >graph-result.csv
cmp graph-result.csv graph-pair48-demo.csv
cmp demo/widevecpair16.bin "$out/demo/widevecpair16.bin"
echo "DEMO contents agree"
bash build48.sh layer14 /mnt/e/codexproject/gemwhu-final20/smol/block32
VECTOR_PACK=1 WIDE_SUM=1 bash build_pair48.sh layer14
PAIR_GROUPS=8 bash graph_pair48.sh layer14 "$root/clean/ggml/include" "$root/original" >layer-result.csv
cmp layer-result.csv graph-pair48-layer14.csv
cmp layer14/widevecpair32.bin "$out/layer14/widevecpair32.bin"
echo "Layer 14 contents agree"'
