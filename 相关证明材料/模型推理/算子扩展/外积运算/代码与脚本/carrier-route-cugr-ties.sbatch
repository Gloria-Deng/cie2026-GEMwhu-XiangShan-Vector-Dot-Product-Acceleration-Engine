#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
origin="$work/physical-cugr-$design"
target="$work/physical-cugr-ties-$design"
mkdir -p "$target"
cd "$target"
ln -sf "$origin/global-initial.odb" cts.odb
ln -sf "$origin/macro-types.txt" macro-types.txt
ln -sf "$work/inputs/physical_ties.tcl" physical_ties.tcl
python3 - "$work/physical-control-split/physical.tcl" <<'PY'
from pathlib import Path
import sys

source = Path(sys.argv[1]).read_text()
start = source.index('if {$phase eq "global"} {')
end = source.index('if {$phase eq "detailed"} {', start)
source = source[:start] + '''if {$phase eq "global"} {
    set_global_routing_layer_adjustment metal2-metal10 0.10
    set_routing_layers -signal metal2-metal10 -clock metal4-metal10
    source physical_ties.tcl
    set tie_nets [connect_implicit_constant_pins 1]
    detailed_placement -incremental -max_displacement {100 100}
    check_placement -verbose
    write_db ties-placed.odb
    set_nets_to_route $tie_nets
    global_route -allow_congestion -congestion_iterations 10 -verbose
    set block [ord::get_db_block]
    set missing {}
    foreach name $tie_nets {
        if {[llength [[$block findNet $name] getGuides]] == 0} { lappend missing $name }
    }
    if {[llength $missing] != 0} { error "Unrouted tie nets: $missing" }
    puts "Routed [llength $tie_nets] replacement constant nets"
}

''' + source[end:]
source = source.replace('    read_guides route.guide\n', '')
command = '        -droute_end_iter 48 -or_seed 1 -verbose 1\n'
report = ('    puts "Detailed routing violations: [detailed_route_num_drvs]"\n'
          '    puts "All signal nets routed: [design_is_routed]"\n')
if report not in source:
    source = source.replace(command, command + report)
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
