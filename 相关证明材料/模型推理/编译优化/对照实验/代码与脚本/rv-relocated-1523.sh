#!/usr/bin/env bash
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
root=$PWD
source "$root/相关证明材料/决赛研究/23/cross.sh"
run="$d/rv-selected-1222"
stage="$run/demo"
build="$run/build"
app="$run/app"
src="$run/source"
qemu="$rv/usr/bin/qemu-riscv64-static"
sys="$rv/usr/riscv64-linux-gnu"
ind="$run/independent"
fresh="$run/relocated-128"
mkdir -p "$fresh/build/bin"
cp "$ind"/*-top "$fresh/"
cp -L "$ind"/build/bin/*.so.1 "$fresh/build/bin/"
cp "$run/package-check/unpacked/generate.py" "$fresh/"
for f in "$fresh"/build/bin/*.so.1 "$fresh"/*-top;do
 readelf -dW "$f" |grep -E 'RUNPATH|RPATH' || :
done
unset LD_LIBRARY_PATH GEMWHU_BLOCK_INDEX GEMWHU_REPORT_TOP PYTHONPATH
cd "$run"
sed "s#run/'app/generate.py'#build/'generate.py'#" compare.py > compare-relocated.py
python3 -B -u compare-relocated.py relocated-128 0 1 2 3
for f in rv-128/{0,1,2,3}-*.{csv,out};do cmp "$f" "$fresh/$(basename "$f")"; done
echo '四个请求的逐次排名、分数、精算行数、抽样词号和完整文本均与原 RV64 构建一致'