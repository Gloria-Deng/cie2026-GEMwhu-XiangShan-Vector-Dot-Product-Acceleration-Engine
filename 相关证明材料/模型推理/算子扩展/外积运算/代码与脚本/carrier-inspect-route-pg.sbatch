#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
cd "$work/physical-cugr-$design"
cat > inspect-pg.tcl <<'TCL'
read_db global-initial.odb
set block [ord::get_db_block]
set out [open nonspecial-pg.tsv w]
puts $out "net\ttype\tinstance_pin_count\tport_count\tlogical_drivers\tload_examples"
foreach net [$block getNets] {
    set kind [$net getSigType]
    if {$kind ni {POWER GROUND} || [$net isSpecial]} { continue }
    set loads {}
    set drivers {}
    foreach pin [$net getITerms] {
        set port [$pin getMTerm]
        set instance [$pin getInst]
        set name "[$instance getName]/[$port getName] ([[$instance getMaster] getName],[$port getSigType])"
        if {[$port getIoType] eq "OUTPUT"} {
            lappend drivers $name
        } elseif {[llength $loads] < 4} {
            lappend loads $name
        }
    }
    puts $out [join [list [$net getName] $kind [llength [$net getITerms]] \
        [llength [$net getBTerms]] [join $drivers {, }] [join $loads {, }]] "\t"]
}
close $out
TCL
"$work/route-portable26/openroad" -threads "$SLURM_CPUS_PER_TASK" \
    -no_init -no_splash -exit inspect-pg.tcl
wc -l nonspecial-pg.tsv
