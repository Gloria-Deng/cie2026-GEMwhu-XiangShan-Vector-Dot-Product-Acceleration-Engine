#!/usr/bin/env bash
#SBATCH --job-name=vdot06-check
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=1
#SBATCH --mem=6G
#SBATCH --time=00:25:00
#SBATCH --output=vdot06-%j.txt
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
ulimit -s unlimited
exec "${VDOT_PYTHON:-python3}" -B "$here/verify.py" "$@"
