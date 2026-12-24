#!/bin/bash
#SBATCH --job-name=vdot-decode-rehearsal
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=1
#SBATCH --mem=4G
#SBATCH --time=00:15:00
#SBATCH --output=rehearsal-%j.txt
set -euo pipefail
export PATH="$PWD/dmtcp/bin:$PATH"
if [[ "$1" == save ]]; then
    python3 -u simulate.py 3 120000 &
    launcher=$!
    sleep 25
    kill -USR1 "$launcher"
    wait "$launcher"
    ls -lh rehearsal/adaptive-shortlist/ckpt_*.dmtcp
else
    exec python3 -u simulate.py 3 120000
fi
