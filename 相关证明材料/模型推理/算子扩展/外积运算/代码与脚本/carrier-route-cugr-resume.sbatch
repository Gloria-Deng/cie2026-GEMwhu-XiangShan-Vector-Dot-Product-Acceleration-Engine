#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
origin="$work/physical-cugr-$design"
target="$work/physical-cugr-resume-$design"
mkdir -p "$target"
cd "$target"
ln -sf "$origin/global-initial.odb" global-initial.odb
ln -sf "$origin/macro-types.txt" macro-types.txt
python3 - "$work/physical-control-split/physical.tcl" <<'PY'
from pathlib import Path
import sys

source = Path(sys.argv[1]).read_text()
changes = {
    'global cts detailed global': 'global global-initial detailed global',
    '''    source $platform/fastroute.tcl
    global_route -congestion_iterations 70 -congestion_report_file congestion.rpt -guide_file route.guide
    estimate_parasitics -global_routing
    global_route -start_incremental''': '''    set_global_routing_layer_adjustment metal2-metal10 0.10
    set_routing_layers -clock metal4-metal10
    set_routing_layers -signal metal2-metal10
    global_route -allow_congestion -start_incremental -congestion_iterations 10
    estimate_parasitics -global_routing
    puts "Estimated the restored global routes"
    flush stdout''',
    '    global_route -end_incremental -congestion_iterations 70': (
        '    write_db hold-placed.odb\n'
        '    global_route -allow_congestion -end_incremental -congestion_iterations 10 -verbose'
    ),
}
for old, new in changes.items():
    if source.count(old) != 1:
        raise SystemExit(f'Could not locate the original command: {old}')
    source = source.replace(old, new)
Path('physical.tcl').write_text(source)
PY
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
for phase in global detailed final; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
