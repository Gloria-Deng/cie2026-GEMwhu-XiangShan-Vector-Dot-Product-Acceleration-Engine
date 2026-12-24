#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/qwen25reserve.pid"; exec >"$root/qwen25reserve.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/qwen25reserve.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/27/qwen25_holdout.py; cd /mnt/e/codexproject/gemwhu-final27/transfer/qwen25; /usr/bin/time -f "%e %M" -o holdout.time ./graph qwen.gguf holdout.bin holdout.x 32 >holdout.csv'; date -Is
