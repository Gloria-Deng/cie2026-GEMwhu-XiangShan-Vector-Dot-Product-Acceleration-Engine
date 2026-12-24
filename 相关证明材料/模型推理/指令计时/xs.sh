#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
base="$PWD/相关证明材料/赛题工程"
here="$PWD/相关证明材料/决赛研究/24"
target=$gemwhu_assets/gemwhu-final24/xs
xs=src/main/scala/xiangshan
mkdir -p "$target/$xs/backend/fu/wrapper" "$target/$xs/backend/decode"
for name in Parameters backend/fu/{FuType,FuConfig} backend/decode/{VecDecoder,VecExceptionGen,Instructions,DecodeUnit}; do
 cp "$base/sources/XiangShan/$xs/$name.scala" "$target/$xs/$name.scala"
done
bash "$base/rtl/xiangshan-patch/install.sh" "$target"
python3 -B "$base/applications/q8_gemv/qkv_batch/outer4/install_outer4.py" --xiangshan "$target" --unit "$base/rtl/chisel/vdot/vdot/src/vdot/VDotAccUnit.scala"
python3 -B "$here/xs.py" "$target"
cd "$target"
git apply -R --check "$here/packed-outer.patch"
