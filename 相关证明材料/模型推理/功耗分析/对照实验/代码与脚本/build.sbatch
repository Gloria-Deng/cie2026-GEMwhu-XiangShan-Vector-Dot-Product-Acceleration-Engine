#!/bin/bash
#SBATCH --job-name=GEMwhu-compile
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=4
#SBATCH --mem=3G
#SBATCH --time=00:20:00
#SBATCH --output=build-%j.txt
set -eo pipefail
umask 077
base=$PWD
work=$(mktemp -d)
trap 'rm -rf -- "$work"' EXIT
hostname
date -u
lscpu | grep -Ei '^Model name|^CPU max MHz' | head
getconf GNU_LIBC_VERSION
zstd -dc source.tar.zst | tar -x -C "$work"
cd "$work"
chmod u+x emu
cmp emu /project/$USER/gemwhu_decode_20261211/emu && echo "identical simulator to previous project"
cp emu "$base/emu"
cp stored.so "$base/stored.so"
cp dot.bin small.bin "$base/"
sed -i 's/SHARE=1 -j1/SHARE=1 -j3/' contest/fixed8_reference.sh
/usr/bin/time -f "%e %M" -o "$base/reference.usage" bash contest/fixed8_reference.sh "$work/native" >"$base/reference.txt" 2>&1 &
nemupid=$!
mkdir -p trace objects
(
  cd trace
  tar xzf ../trace-code.tar.gz
  python3 -B ../trace_ports.py
  cp read_dot.hpp ../objects
)
(
  cd objects
  tar xzf ../fast.tar.gz
  inc="$work/include"
  source /opt/rh/gcc-toolset-13/enable
  g++ --version | head -1
  g++ -std=c++17 -O2 -I. -I"$inc" -I"$inc/vltstd" -DVM_TRACE=0 -DVM_TRACE_FST=0 -DVM_TRACE_VCD=0 -DVM_TRACE_SAIF=0 -DVM_TIMING=0 -c ../capture_ports.cpp -o capture_ports.o
  g++ -no-pie -Wl,--wrap=_ZN7VSimTop9eval_stepEv *.o VSimTop__ALL.a -lz -lzstd -llz4 -ldl -pthread -latomic -o fast_ports
  cp fast_ports "$base/fast_ports"
) >"$base/ports-build.txt" 2>&1 &
portpid=$!
wait "$nemupid" && cp native/nemu.so native/run_image "$base/"
wait "$portpid"
cd "$base"
for file in emu fast_ports nemu.so; do
  ldd "$file"
done
/usr/bin/time -f "%e %M" -o dot.usage ./emu --ram-size=128MB --diff="$base/nemu.so" -i "$base/dot.bin" > dot.txt 2>&1 &
a=$!
export GEMWHU_PORTS="$base/small-ports.bin"
/usr/bin/time -f "%e %M" -o small.usage ./fast_ports --ram-size=128MB --diff="$base/nemu.so" -i "$base/small.bin" > small.txt 2>&1 &
b=$!
wait "$a"
wait "$b"
grep -Eh 'GOOD TRAP|_CORE|instrCnt|CYCLES=|Difftest enabled' dot.txt small.txt
wc -c small-ports.bin
date -u
