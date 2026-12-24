#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/llvm-vec15.pid"
exec > "$root/llvm-vec15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/llvm-vec15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
for name in demo layer14;do
VECTOR_PACK=1 PAIR_PLUGIN="$out/pair48.so" bash "$s/build_pair48.sh" "$out/$name"
done
PRODUCTS48="vecpair4 vecpair8 vecpair16 vecpair32" ISA48="paired-eight" REPORT48="llvm48-vecpair.csv" python3 -B "$s/llvm48_run.py"
'
