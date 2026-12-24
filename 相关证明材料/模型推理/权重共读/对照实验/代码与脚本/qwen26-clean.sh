#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/qwen26-clean.pid"; exec >"$root/qwen26-clean.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/qwen26-clean.usage" bash -eu -o pipefail -c 'cd /mnt/e/codexproject/gemwhu-final23/qwen-release; bash qwen_build.sh ../llama.tar.gz build25'; date -Is
