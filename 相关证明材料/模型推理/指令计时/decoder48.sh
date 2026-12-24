#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
here="$PWD/相关证明材料/决赛研究/24"
base=$gemwhu_assets/gemwhu-final24
build="$base/four-eight/direct-model"
xs="$base/four-eight/xs-widesplit"
if [ -n "${MX48:-}" ]; then
  build="$base/mx48/direct-$MX48"
  xs="$base/mx48/xs-$MX48"
elif [ -n "${PAIR48:-}" ]; then
  build="$base/paired-eight/direct-$PAIR48"
  xs="$base/paired-eight/xs-$PAIR48"
  python3 -B "$here/paired_unit.py" "$PAIR48"
fi
mkdir -p "$build/decoder/classes"
cd "$build/decoder"
if [ "${1:-}" != link ]; then
  export CHISEL_FIRTOOL_PATH="$base/org.chipsalliance/llvm-firtool/linux-x64/bin"
  cp=$(find "$HOME/.cache/coursier" -name '*.jar' -printf '%p:')
  plugin=$(find "$HOME/.cache/coursier" -name 'chisel-plugin_2.13.15-6.7.0.jar' |head -1)
  jvm=(java -XX:ActiveProcessorCount=2 -Xmx310m)
  python3 -B "$here/decoder48.py" "$xs"
  "${jvm[@]}" -cp "$cp" scala.tools.nsc.Main -classpath "$cp" -Xplugin:"$plugin" -d classes "$xs/src/main/scala/vdot/VDotAccUnit.scala" Decoder48.scala
  "${jvm[@]}" -cp "classes:$cp" vdot.EmitDecoder48
  verilator --cc --top-module Decoder48 -CFLAGS "-fPIC" Decoder48.sv
  make -j1 -C obj_dir -f VDecoder48.mk VDecoder48__ALL.a >make-out.txt || { tail -10 make-out.txt; exit 1; }
fi
if [ "${1:-}" = build ]; then exit 0; fi
v=/usr/share/verilator/include
link=()
if [ -n "${MX48:-}" ];then link=(-Wl,-soname,decoder.so);fi
g++ -std=c++17 -Iobj_dir -I"$v" -I"$v/vltstd" -O2 -fPIC -shared "${link[@]}" "$here/decoder48.cpp" obj_dir/VDecoder48__ALL.a \
    "$base/direct-model/verilated.o" "$base/direct-model/verilated_threads.o" -pthread -o "$build/decoder.so"
