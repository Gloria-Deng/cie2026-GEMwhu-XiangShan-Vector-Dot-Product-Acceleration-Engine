#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
original="$work/physical-cugr-ties-$design/global.odb"
updated="$work/physical-cugr-reset-$design/global.odb"
target="$work/physical-cugr-reset-$design"
cd "$target"
cat > reset-terminals.tcl <<'TCL'
read_db $::env(GEMWHU_RESET_DB)
set block [ord::get_db_block]
set reset [$block findNet reset]
set source [[$block findBTerm reset] getNet]
set list_file [open $::env(GEMWHU_RESET_LIST) w]
set queue [list $source]
set buffers 0
if {$::env(GEMWHU_RESET_LIST) eq "original-reset-sinks.txt" && $source ne $reset} {
    lappend queue $reset
}
if {$::env(GEMWHU_RESET_LIST) eq "updated-reset-sinks.txt" && $source ne $reset} {
    error "The updated net named reset must be driven by the reset input"
}
for {set index 0} {$index < [llength $queue]} {incr index} {
    set net [lindex $queue $index]
    set drivers 0
    foreach pin [$net getITerms] {
        set inst [$pin getInst]
        set inst_name [$inst getName]
        set port [$pin getMTerm]
        set port_name [$port getName]
        if {[$port getIoType] eq "OUTPUT"} {
            if {$::env(GEMWHU_RESET_LIST) eq "updated-reset-sinks.txt" &&
                (![string match outer4_reset_* $inst_name] || $port_name ne "Z")} {
                error "Unexpected driver $inst_name/$port_name on [$net getName]"
            }
            incr drivers
        } elseif {[string match outer4_reset_* $inst_name]} {
            if {$port_name ne "A" || [[$inst getMaster] getName] ni {BUF_X4 BUF_X8}} {
                error "Unexpected reset buffer $inst_name/$port_name"
            }
            lappend queue [[$inst findITerm Z] getNet]
            incr buffers
        } else {
            puts $list_file "$inst_name/$port_name"
        }
    }
    foreach port [$net getBTerms] {
        puts $list_file "port/[$port getName]/[$port getIoType]"
        if {[$port getIoType] eq "INPUT"} { incr drivers }
    }
    if {$::env(GEMWHU_RESET_LIST) eq "updated-reset-sinks.txt" && $drivers != 1} {
        error "Reset branch [$net getName] has $drivers drivers"
    }
}
close $list_file
puts "Verified $buffers buffer inputs on [llength $queue] reset nets from [$source getName]"
TCL
for state in original updated; do
    if [[ $state == original ]]; then GEMWHU_RESET_DB="$original"; else GEMWHU_RESET_DB="$updated"; fi
    export GEMWHU_RESET_DB GEMWHU_RESET_LIST="$state-reset-sinks.txt"
    "$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit reset-terminals.tcl
    LC_ALL=C sort "$GEMWHU_RESET_LIST" -o "$state-reset-sinks.sorted"
done
cmp original-reset-sinks.sorted updated-reset-sinks.sorted
printf '%s preserved terminals including block ports\n' "$(wc -l < updated-reset-sinks.sorted)"

other_guides() {
    LC_ALL=C awk '
        /^(reset|_frontend_io_resetInFrontend|outer4_reset_[0-9]+_signal)$/ { skip = 1; next }
        skip { if ($0 == ")") skip = 0; next }
        { print }
    ' "$1"
}

cmp <(other_guides "$work/physical-cugr-ties-$design/route.guide") <(other_guides route.guide)
printf 'All non-reset signal guides are identical\n'
