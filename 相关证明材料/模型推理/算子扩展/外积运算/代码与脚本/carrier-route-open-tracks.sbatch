#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
origin="$work/physical-split-$design"
target="$work/physical-open-tracks-$design"
mkdir -p "$target"
cd "$target"
ln -sf "$origin/cts.odb" cts.odb
ln -sf "$origin/macro-types.txt" macro-types.txt
python3 - "$work/physical-control-split/physical.tcl" <<'PY'
from pathlib import Path
import sys

source = Path(sys.argv[1]).read_text()
old = '''    source $platform/fastroute.tcl
    global_route -congestion_iterations 70 -congestion_report_file congestion.rpt -guide_file route.guide'''
new = '''    set_global_routing_layer_adjustment metal2-metal10 0.10
    set_routing_layers -clock metal4-metal10
    set_routing_layers -signal metal2-metal10
    global_route -congestion_iterations 70 -congestion_report_file congestion.rpt -congestion_report_iter_step 5 -guide_file route.guide -verbose'''
if source.count(old) != 1:
    raise SystemExit('Could not locate the original FastRoute commands')
Path('physical.tcl').write_text(source.replace(old, new))
PY
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
for phase in global detailed final; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$work/route-portable/openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
