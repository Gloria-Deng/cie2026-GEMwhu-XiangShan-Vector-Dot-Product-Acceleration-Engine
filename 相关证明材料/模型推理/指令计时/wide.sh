#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/赛题工程/rtl/chisel/vdot"
here="$PWD/相关证明材料/决赛研究/24"
cd "$gemwhu_assets"/gemwhu-final24
export CHISEL_FIRTOOL_PATH="$PWD/org.chipsalliance/llvm-firtool/linux-x64/bin"
cp=$(find "$HOME/.cache/coursier" -name '*.jar' -printf '%p:')
plugin=$(find "$HOME/.cache/coursier" -name 'chisel-plugin_2.13.15-6.7.0.jar' |head -1)
mkdir -p eight-src/vdot/src/vdot eight-src/classes
cp "$src/vdot/src/vdot/VDotAccUnit.scala" eight-src/vdot/src/vdot/
patch --batch -d eight-src -p1 <"$here/quiet.patch"
patch --batch -d eight-src -p1 <"$here/fold.patch"
patch --batch -d eight-src -p1 <"$here/pair-tree.patch"
patch --batch -d eight-src -p1 <"$here/carry.patch"
patch --batch -d eight-src -p1 <"$here/eight_columns.patch"
jvm=(java -XX:ActiveProcessorCount=2 -Xmx400m)
"${jvm[@]}" -cp "$cp" scala.tools.nsc.Main -classpath "$cp" -Xplugin:"$plugin" -d eight-src/classes eight-src/vdot/src/vdot/VDotAccUnit.scala "$here/Wide.scala"
for mode in "$@"; do
    "${jvm[@]}" -cp "eight-src/classes:$cp" vdot.Wide "$mode"
    echo "$mode generated"
done
