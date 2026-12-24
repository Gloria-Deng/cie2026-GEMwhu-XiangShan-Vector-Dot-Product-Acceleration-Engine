#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
here=$(realpath "$(dirname "$0")")
work=$gemwhu_assets/gemwhu-final24
if [[ $1 == mxpair ]];then
    python3 -B "$here/mxpair_unit.py"
else
    python3 -B "$here/mx48_unit.py" "$@"
fi
cd "$work"
export CHISEL_FIRTOOL_PATH="$work/org.chipsalliance/llvm-firtool/linux-x64/bin"
cp=$(find "$HOME/.cache/coursier" -name '*.jar' -printf '%p:')
plugin=$(find "$HOME/.cache/coursier" -name 'chisel-plugin_2.13.15-6.7.0.jar' -print -quit)
jvm=(java -XX:ActiveProcessorCount=2 -Xmx260m)
obj=mx48/classes
mkdir -p "$obj"
"${jvm[@]}" -cp "$cp" scala.tools.nsc.Main -classpath "$cp" -Xplugin:"$plugin" -d "$obj" "mx48/xs-$1/src/main/scala/vdot/VDotAccUnit.scala" "$here/MX48.scala"
for mode in "$@";do
    "${jvm[@]}" -cp "$obj:$cp" vdot.MX48 "$mode"
    echo "$mode emitted"
done
