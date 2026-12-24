#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/moreKeys16-serial.pid"
exec > "$root/moreKeys16-serial.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/moreKeys16-serial.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; for number in 81 59;do python3 -B 决赛研究/25/key_stream.py "$number" serial;done'
