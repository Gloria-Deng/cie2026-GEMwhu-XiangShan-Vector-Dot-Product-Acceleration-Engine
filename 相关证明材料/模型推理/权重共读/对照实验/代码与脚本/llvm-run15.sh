#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/llvm-run15.pid"
exec > "$root/llvm-run15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/llvm-run15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
for name in demo layer14;do
PAIR_PLUGIN="$out/pair48.so" bash "$s/build_pair48.sh" "$out/$name"
done
PRODUCTS48="tile16 tile32 pair4 pair8 pair16 pair32" ISA48="paired-eight" REPORT48="llvm48-pair.csv" python3 -B "$s/llvm48_run.py"
'
