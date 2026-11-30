#!/bin/bash
#SBATCH --job-name=vdot08-core-power
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=7
#SBATCH --mem=38000M
#SBATCH --time=05:00:00
#SBATCH --output=core-power-%j.txt
set -euo pipefail

script=$(realpath "$1")
export VDOT_POWER_MAPPER="$(dirname "$script")/core_power_map.py"
tools=$(realpath "$2")
route=$(realpath "$3")
export VDOT_CORE_ACTIVITY
VDOT_CORE_ACTIVITY=$(realpath "$4")
export VDOT_POWER_OUTPUT
VDOT_POWER_OUTPUT=$(realpath -m "$5")
if [[ $# -eq 7 ]]; then
    VDOT_POWER_PERIOD=$(python3 -B "$(dirname "$script")/core_ppa.py" period "$6" "$7")
else
    VDOT_POWER_PERIOD=${6:-10}
fi
export VDOT_POWER_PERIOD
export VDOT_PLATFORM="$tools/flow/platforms/nangate45"
node_tools=$(mktemp -d "/tmp/vdot-power-openroad-${SLURM_JOB_ID:-manual}.XXXXXX")
trap 'rm -r -- "$node_tools"' EXIT
openroad="$node_tools/openroad-package"
if [[ -n ${VDOT_OPENROAD_RUNTIME:-} ]]; then
    cp -a -- "$VDOT_OPENROAD_RUNTIME" "$openroad"
    executable=(env -u LD_LIBRARY_PATH -u TCLLIBPATH "$openroad/openroad")
else
    cp -a -- "$tools/openroad-package" "$openroad"
    export LD_LIBRARY_PATH="$openroad/opt/or-tools/lib:$openroad/usr/lib/x86_64-linux-gnu"
    export TCLLIBPATH="$openroad/usr/lib/tcltk/x86_64-linux-gnu/tclreadline2.3.8"
    executable=("$openroad/usr/bin/openroad")
fi
mkdir -p "$VDOT_POWER_OUTPUT"
printf '%s\n' "$VDOT_POWER_PERIOD" > "$VDOT_POWER_OUTPUT/comparison-period-ns.txt"
cd "$route"
/usr/bin/time -v "${executable[@]}" -threads "$SLURM_CPUS_PER_TASK" \
    -no_init -no_splash -exit "$script"
cat "$VDOT_POWER_OUTPUT/activity-coverage.csv" "$VDOT_POWER_OUTPUT/power.txt"
