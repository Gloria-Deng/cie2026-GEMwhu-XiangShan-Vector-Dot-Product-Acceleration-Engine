#!/bin/bash
cd "$(wslpath -u "$1")"
set -eu -o pipefail; root=/mnt/e/codexproject/gemwhu-final20; export OPENBLAS_NUM_THREADS=1 GEMWHU_OBSERVE=1; echo $$ >"$root/prefix26-packet.pid"; exec >"$root/prefix26-packet.txt" 2>&1; renice -n 6 -p $$ >/dev/null; date -Is; /usr/bin/time -f "elapsed %e peak %M" -o "$root/prefix26-packet.usage" bash -eu -o pipefail -c 'source 决赛研究/archive.sh; export GEMWHU_ARCHIVE;for k in packet look;do PREFIX_SCAN=$k python3 -B 决赛研究/17/prefix_rv.py;done'; date -Is
