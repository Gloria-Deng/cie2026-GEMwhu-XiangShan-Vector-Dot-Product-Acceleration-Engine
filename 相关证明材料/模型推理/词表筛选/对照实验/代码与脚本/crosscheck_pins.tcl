read_db routed.odb
set block [ord::get_db_block]
set stream [open annotation.txt r]
set output [open unannotated-endpoints.tsv w]
puts $output "driver\tkind\tnet\tendpoints"
set in_report 0
while {[gets $stream line] >= 0} {
    if {[regexp {^Found [0-9]+ unannotated drivers\.$} $line]} {
        set in_report 1
        continue
    }
    if {[regexp {^Found [0-9]+ partially unannotated drivers\.$} $line]} {
        break
    }
    if {!$in_report} {
        continue
    }
    set pin [string trim $line]
    if {$pin eq ""} {
        continue
    }
    set separator [string last / $pin]
    if {$separator < 0} {
        set term [$block findBTerm $pin]
        set category "input"
    } else {
        set cell [string range $pin 0 [expr {$separator - 1}]]
        set terminal [string range $pin [expr {$separator + 1}] end]
        set inst [$block findInst $cell]
        if {$inst eq "NULL"} {
            error "Missing OpenDB instance $cell"
        }
        set term [$inst findITerm $terminal]
        if {[string match "clkload*" $cell]} {
            set category "clock_load_output"
        } elseif {$terminal eq "QN"} {
            set category "inverted_output"
        } else {
            set category "cell_output"
        }
    }
    if {$term eq "NULL"} {
        error "Missing OpenDB terminal $pin"
    }
    set net [$term getNet]
    if {$net eq "NULL"} {
        puts $output "$pin\t$category\t\t0"
    } else {
        set total [expr {[llength [$net getITerms]] + [llength [$net getBTerms]]}]
        puts $output "$pin\t$category\t[$net getName]\t$total"
    }
}
close $output
close $stream
exit
