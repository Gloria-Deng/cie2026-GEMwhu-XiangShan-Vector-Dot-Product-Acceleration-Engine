#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/ppower15.pid"
exec > "$root/ppower15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/ppower15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; BUILD_ONLY=1 bash 决赛研究/25/variant.sh routed pairedones;python3 -B 决赛研究/25/count_build.py pairedones-routed;python3 -B 决赛研究/25/fixed_key.py --paired;python3 -B 决赛研究/25/count_power.py --variant pairedones ahead6'
