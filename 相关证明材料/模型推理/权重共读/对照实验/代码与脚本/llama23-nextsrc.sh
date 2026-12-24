#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/llama23-nextsrc.pid"; exec >"$root/llama23-nextsrc.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/llama23-nextsrc.usage" bash -eu -o pipefail -c 'p=/mnt/e/codexproject/gemwhu-final23/upstream-26c4f74c;mkdir -p "$p/clean";tar -xzf "$p/llama.tar.gz" --strip-components=1 -C "$p/clean";git -C "$p/clean" apply --check "$PWD/决赛研究/23/rvv-odd-blocks.patch"'; date -Is
