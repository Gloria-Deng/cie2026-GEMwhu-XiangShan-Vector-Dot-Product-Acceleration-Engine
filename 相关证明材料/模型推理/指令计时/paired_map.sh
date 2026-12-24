#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
src="$PWD/相关证明材料/决赛研究/24"
export PATH="$gemwhu_assets/gemwhu-selection-202612/eda:$PATH"
work=$gemwhu_assets/gemwhu-final24
python3 -B "$src/paired_unit.py" "$@"
(
  cd "$work"
  export CHISEL_FIRTOOL_PATH="$PWD/org.chipsalliance/llvm-firtool/linux-x64/bin"
  cp=$(find "$HOME/.cache/coursier" -name '*.jar' -printf '%p:')
  plugin=$(find "$HOME/.cache/coursier" -name 'chisel-plugin_2.13.15-6.7.0.jar'|head -1)
  jvm=(java -XX:ActiveProcessorCount=2 -Xmx310m)
  obj=paired-eight/classes
  mkdir -p "$obj"
  "${jvm[@]}" -cp "$cp" scala.tools.nsc.Main -classpath "$cp" -Xplugin:"$plugin" -d "$obj" "paired-eight/xs-$1/src/main/scala/vdot/VDotAccUnit.scala" "$src/Paired.scala"
  for mode in "$@";do
    "${jvm[@]}" -cp "$obj:$cp" vdot.Paired "$mode"
  done
)
bash "$src/map48.sh" "$@"
bash "$src/paths.sh" mapped "$@"
