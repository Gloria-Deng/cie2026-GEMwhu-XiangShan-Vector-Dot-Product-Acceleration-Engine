#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/energy32-source.pid"; exec >"$root/energy32-source.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/energy32-source.usage" bash -eu -o pipefail -c 'python3 -B 决赛研究/25/capture_model.py --prefix160 prefix160_four_packet prefix160_sections_four_packet'; date -Is
