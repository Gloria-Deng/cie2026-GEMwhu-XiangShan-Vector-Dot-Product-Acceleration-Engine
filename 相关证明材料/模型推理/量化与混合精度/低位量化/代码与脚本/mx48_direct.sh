#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -euo pipefail
here=$(realpath "$(dirname "$0")")
base=$gemwhu_assets/gemwhu-final24/mx48
source=$gemwhu_assets/gemwhu-final22/mx48
out="$base/connected"
for m in mxpacked mxshift;do
    if ! test -f "$base/direct-$m/decoder.so";then MX48="$m" bash "$here/../24/decoder48.sh";fi
done
export NEMU_HOME="$out/NEMU"
if ! test -f "$NEMU_HOME/Makefile";then
    mkdir -p "$NEMU_HOME"
    (cd "$source/NEMU" && tar cf - --exclude=./build --exclude=./.git .) | (cd "$NEMU_HOME" && tar xf -)
fi
PYTHONPATH="$here/../24" python3 -B - "$source" "$out" <<'PY'
from direct_link import wire
from pathlib import Path
import sys
wire(*map(Path,sys.argv[1:]))
PY
(
    cd "$NEMU_HOME"
    LIBS="$base/direct-mxpacked/decoder.so" make -j1 SHARE=1 > ../build.txt 2>&1 || { tail -20 ../build.txt; exit 1; }
    readelf -d build/riscv64-nemu-interpreter-so | grep -F '[decoder.so]'
)
python3 -B "$here/mx48_direct.py"
