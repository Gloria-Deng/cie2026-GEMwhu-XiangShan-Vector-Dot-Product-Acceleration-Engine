#!/usr/bin/env bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)}
set -euo pipefail
export OPENBLAS_NUM_THREADS=1 OMP_NUM_THREADS=1
base=$gemwhu_assets/gemwhu-final23
run="$base/rv-selected-1222"
src="$run/native-package/source"
out="$run/native-package/independent"
test -s "$src/selected_build.sh"
cd "$src"
unset LD_LIBRARY_PATH GEMWHU_BLOCK_INDEX GEMWHU_REPORT_TOP PYTHONPATH
/usr/bin/time -f '%e %M' -o "$run/native-package/compile.usage" bash selected_build.sh "$base/llama.tar.gz" "$out"
cat "$run/native-package/compile.usage"
cd "$run"
dest="host 移动后"
mkdir -p "$dest/build/bin"
cp -L "$out"/build/bin/*.so.1 "$dest/build/bin/"
cp "$out"/*-top "$out"/*-features "$out/quantize.so" "$src/generate.py" "$dest/"
for f in "$dest"/*-top "$dest"/*-features "$dest"/quantize.so "$dest"/build/bin/*.so.1;do
    readelf -dW "$f"|grep -E 'RPATH|RUNPATH'|grep -F '$ORIGIN'
    if ldd "$f"|grep -E 'not found|native-package/independent|selected/unpacked/out';then exit 1;fi
done
sed -e "s#run/'app/generate.py'#build/'generate.py'#" -e "s/if system!='host':/if not system.startswith('host'):/" compare.py > compare-moved-host.py
python3 -B -u compare-moved-host.py "$dest" 0 1 2 3
for f in host/{0,1,2,3}-*.{csv,out}; do cmp "$f" "$dest/$(basename "$f")"; done
for fam in openelm qwen; do cmp "$base/selected/unpacked/out/$fam-center4.idx" "$dest/$fam-center4.idx"; done
echo 'x86-64 两个居中索引、四个请求的逐次排名、分数、精算行数、抽样词号和完整文本均与原构建一致'