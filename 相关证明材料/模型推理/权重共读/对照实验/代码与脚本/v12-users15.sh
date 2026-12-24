#!/bin/bash
set -e
cd "$(wslpath -u "$1")"
root=/mnt/e/codexproject/gemwhu-final20
echo $$ > "$root/v12-users15.pid"
exec > "$root/v12-users15.txt" 2>&1
exec /usr/bin/time -f "%e %M" -o "$root/v12-users15.usage" /bin/bash -c 'set -e;renice -n 6 -p $$ >/dev/null; export OPENBLAS_NUM_THREADS=1; cd /mnt/e/codexproject/gemwhu-final26/check30-pair
python3 -B live30.py "Once upon a time," --tokens 4
python3 -B live30.py "A red ball, a blue ball, a red ball, a blue ball," --tokens 10 --adaptive
python3 -B live30.py "A red ball, a blue ball, a red ball, a blue ball," --tokens 10 --serial'
