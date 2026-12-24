#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
origin="$work/physical-cugr-ties-$design"
target="$work/physical-cugr-reset-$design"
mkdir -p "$target"
cd "$target"
ln -sfn "$origin/global.odb" cts.odb
ln -sfn "$origin/macro-types.txt" macro-types.txt
ln -sfn "$work/inputs/physical_reset_tree.tcl" physical_reset_tree.tcl
python3 - "$origin/physical-guides.tcl" <<'PY'
from pathlib import Path
import sys

source = Path(sys.argv[1]).read_text()
start = source.index('if {$phase eq "global"} {')
end = source.index('if {$phase eq "detailed"} {', start)
replacement = '''if {$phase eq "global"} {
    set_global_routing_layer_adjustment metal2-metal10 0.10
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    source physical_reset_tree.tcl
    set reset_nets [buffer_reset_tree]
    detailed_placement -incremental -max_displacement {100 100}
    check_placement -verbose
    write_db reset-placed.odb
    set_nets_to_route $reset_nets
    global_route -allow_congestion -congestion_iterations 10 -verbose
    set block [ord::get_db_block]
    foreach name $reset_nets {
        set net [$block findNet $name]
        if {[llength [$net getGuides]] == 0} { error "No reset guide for $name" }
    }
    puts "Routed all [llength $reset_nets] reset nets"
    write_guides route.guide
}

'''
Path('physical.tcl').write_text(source[:start] + replacement + source[end:])
PY
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
for phase in global detailed final; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
