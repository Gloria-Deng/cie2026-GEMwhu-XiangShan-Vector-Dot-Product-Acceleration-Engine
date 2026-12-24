#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/llvm-pair15.pid"
exec > "$root/llvm-pair15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/llvm-pair15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; root=/mnt/e/codexproject/gemwhu-final23
export LD_LIBRARY_PATH=$root/llvm/usr/lib/x86_64-linux-gnu LLVM_BINDIR=$root/llvm/usr/lib/llvm-18/bin
out=$root/column8
s=$PWD/决赛研究/23
bin=$LLVM_BINDIR
"$bin/clang++" $("$bin/llvm-config" --cxxflags) -DGEMWHU_PAIR_PASS -O1 -fPIC -shared "$s/OuterPass.cpp" -o "$out/pair48.so"
"$bin/opt" -load-pass-plugin "$out/pair48.so" -passes=gemwhu-pair48,gemwhu-dot48,verify -S "$out/pair.ll" -o "$out/paired.ll"
"$bin/llc" -O2 -mattr=+m,+a,+f,+d,+c,+v -target-abi=lp64d -code-model=medium -relocation-model=static "$out/paired.ll" -o "$out/paired.s"'
