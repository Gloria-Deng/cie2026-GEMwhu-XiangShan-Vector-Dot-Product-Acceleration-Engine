#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/graph-pair15.pid"
exec > "$root/graph-pair15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/graph-pair15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
for name in demo layer14; do
groups=4
if [ "$name" = layer14 ];then groups=8;fi
PAIR_GROUPS="$groups" bash "$s/graph_pair48.sh" "$out/$name" "$root/clean/ggml/include" "$root/original" > "$out/$name/pair-graph.csv"
cat "$out/$name/pair-graph.csv"
cp "$out/$name/pair-graph.csv" "$s/graph-pair48-$name.csv"
done'
