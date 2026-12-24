#!/usr/bin/env bash
set -euo pipefail
work="$1"
cd "$work"
cat > inputs/inspect-reset.tcl <<'TCL'
read_db $::env(GEMWHU_RESET_DB)
set block [ord::get_db_block]
set port [$block findBTerm reset]
puts "reset block terminal $port"
if {$port ni {NULL {}}} {
    set port_net [$port getNet]
    puts "reset block terminal direction [$port getIoType], physical terminal net $port_net"
    if {$port_net ni {NULL {}}} { puts "reset block terminal net name [$port_net getName]" }
    if {![catch {$port getModNet} mod_net]} {
        if {$mod_net ni {NULL {}}} { puts "reset block terminal module net [$mod_net getName]" }
    }
}
set net [$block findNet reset]
puts "reset physical net has [$net getITermCount] instance terminals and [$net getBTermCount] block terminals"
foreach pin [lrange [$net getITerms] 0 4] {
    puts "reset sink [[$pin getInst] getName]/[[$pin getMTerm] getName] [[$pin getMTerm] getIoType]"
    if {![catch {$pin getModNet} mod_net]} {
        if {$mod_net ni {NULL {}}} { puts "sink module net [$mod_net getName]" }
    }
}
TCL
for design in ordinary outer4; do
    printf '%s\n' "$design"
    export GEMWHU_RESET_DB="$work/physical-cugr-ties-$design/global.odb"
    "$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" -no_init -no_splash -exit inputs/inspect-reset.tcl
done
