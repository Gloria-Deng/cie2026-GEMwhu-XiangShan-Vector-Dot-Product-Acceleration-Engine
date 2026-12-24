#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/odd-graph15.pid"
exec > "$root/odd-graph15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/odd-graph15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
export PAIR_PLUGIN="$out/pair48.so" OUTER_PLUGIN="$out/pair48.so"
bash "$s/build48.sh" "$out/layer14odd" /mnt/e/codexproject/gemwhu-final20/smol/block32 3
VECTOR_PACK=1 WIDE_SUM=1 bash "$s/build_pair48.sh" "$out/layer14odd"
PRODUCTS48="dot48 widevecpair16 widevecpair32" ISA48=paired-eight REPORT48=llvm48-oddpair.csv python3 -B "$s/llvm48_run.py" layer14odd
root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
for name in demo layer14 layer14odd; do
groups=4
if [ "$name" = layer14 ];then groups=8;fi
PAIR_GROUPS="$groups" bash "$s/graph_pair48.sh" "$out/$name" "$root/clean/ggml/include" "$root/original" > "$out/$name/pair-graph.csv"
cat "$out/$name/pair-graph.csv"
cp "$out/$name/pair-graph.csv" "$s/graph-pair48-$name.csv"
done'
