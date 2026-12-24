#!/usr/bin/env bash
set -euo pipefail
root="$1"
design="$2"
shift 2
cd "$root/control"
exec bash run_full_core.sbatch "$root/$design" "$root/runtime/openroad" "$root/platform/nangate45" 6020 "$@"
