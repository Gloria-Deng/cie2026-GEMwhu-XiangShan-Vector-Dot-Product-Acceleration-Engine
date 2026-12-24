#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
root="$PWD/相关证明材料/决赛研究/24"
d=$gemwhu_assets/gemwhu-final24/spike48
cd "$d"
mkdir -p src dtc build
export PATH="$d/dtc:$PATH"
if [ ! -f build/config.h ]; then
    tar xf spike-src.tar.gz -C src --strip-components=1
    mkdir -p src/berkeley-softfloat-3
    tar xf softfloat-src.tar.gz -C src/berkeley-softfloat-3 --strip-components=1
    tar xf dtc-src.tar.xz -C dtc --strip-components=1
    make -C dtc -j1 NO_YAML=1 dtc >dtc.txt 2>&1
    (cd build; CFLAGS="-O1 -g0" CXXFLAGS="-O1 -g0" ../src/configure --without-boost --without-boost-asio --without-boost-regex >../configure.txt 2>&1)
fi
python3 -B "$root/spike_prepare.py"
cd build
ops="riscv_insn_list=$(cat ../instructions.txt)"
printf 'insn_list.h: ../instructions.txt\n' > gemwhu.mk
make -j1 -f Makefile -f gemwhu.mk "$ops" insn_list.h > ../build.txt 2>&1
grep -q '^DEFINE_INSN(gemwhu4)' insn_list.h
make -j1 "$ops" CFLAGS="-Wno-error=maybe-uninitialized" gemwhu4.o gemwhuend.o spike >> ../build.txt 2>&1 || { tail -16 ../build.txt;exit 1; }
./spike --help 2>&1 | head -4
