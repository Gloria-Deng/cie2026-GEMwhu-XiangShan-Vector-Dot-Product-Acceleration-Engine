#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/赛题工程/rtl/chisel/vdot/vdot/src/vdot"
here="$PWD/相关证明材料/决赛研究/24"
cd "$gemwhu_assets"/gemwhu-final24
export CHISEL_FIRTOOL_PATH="$PWD/org.chipsalliance/llvm-firtool/linux-x64/bin"
chmod +x "$CHISEL_FIRTOOL_PATH/firtool"
cp=$(find "$HOME/.cache/coursier" -name '*.jar' -printf '%p:')
plugin=$(find "$HOME/.cache/coursier" -name 'chisel-plugin_2.13.15-6.7.0.jar' |head -1)
mkdir -p classes
java -cp "$cp" scala.tools.nsc.Main -classpath "$cp" -Xplugin:"$plugin" -d classes "$src/VDotAccUnit.scala" "$here/FourRows.scala"
java -cp "classes:$cp" vdot.FourRows
