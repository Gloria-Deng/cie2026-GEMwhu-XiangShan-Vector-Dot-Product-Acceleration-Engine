#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/keystream121-serial.pid"
exec > "$root/keystream121-serial.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/keystream121-serial.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; python3 -B 决赛研究/25/key_stream.py 121 serial'
