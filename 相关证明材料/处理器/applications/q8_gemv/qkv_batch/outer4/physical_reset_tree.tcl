# Rebuffer a high-fanout reset without changing any reset sinks or their polarity.
proc buffer_reset_group {block input sinks axis tree_master leaf_master} {
    upvar 1 reset_nets reset_nets
    set count [llength $sinks]
    set name "outer4_reset_[llength $reset_nets]"
    set master [expr {$count <= 32 ? $leaf_master : $tree_master}]
    set buffer [odb::dbInst_create $block $master $name]
    set output [odb::dbNet_create $block "${name}_signal"]
    lappend reset_nets [$output getName]
    [$buffer findITerm A] connect $input
    [$buffer findITerm Z] connect $output
    [$buffer findITerm VDD] connect [$block findNet VDD]
    [$buffer findITerm VSS] connect [$block findNet VSS]

    set ordered [lsort -integer -index $axis $sinks]
    lassign [lindex $ordered [expr {$count / 2}]] x y
    $buffer setLocation $x $y
    $buffer setPlacementStatus PLACED

    if {$count <= 32} {
        foreach sink $sinks {
            set pin [lindex $sink 2]
            $pin disconnect
            $pin connect $output
        }
        return
    }

    set branch_capacity 32
    while {$count > 8 * $branch_capacity} { set branch_capacity [expr {8 * $branch_capacity}] }
    set branches [expr {($count + $branch_capacity - 1) / $branch_capacity}]
    set chunk [expr {($count + $branches - 1) / $branches}]
    for {set start 0} {$start < $count} {incr start $chunk} {
        set group [lrange $ordered $start [expr {$start + $chunk - 1}]]
        buffer_reset_group $block $output $group [expr {1 - $axis}] $tree_master $leaf_master
    }
}

proc buffer_reset_tree {} {
    set block [ord::get_db_block]
    set db [ord::get_db]
    set net [$block findNet reset]
    set source [[$block findBTerm reset] getNet]
    set source_name [$source getName]
    set port_count [$source getBTermCount]
    set source_loads [$source getITermCount]
    set sinks {}
    foreach pin [$net getITerms] {
        if {[[$pin getMTerm] getIoType] ne "INPUT"} {
            error "The reset port net contains a driven instance terminal"
        }
        lassign [$pin getAvgXY] located x y
        if {!$located} { error "A reset terminal has no layout location" }
        lappend sinks [list $x $y $pin]
    }
    set reset_nets {reset}
    buffer_reset_group $block $source $sinks 0 [$db findMaster BUF_X8] [$db findMaster BUF_X4]
    if {$source ne $net} {
        if {[$net getTermCount] != 0 || [$source getITermCount] != $source_loads + 1} {
            error "Reset alias remains attached after moving the reset sinks"
        }
        odb::dbNet_destroy $net
        if {![$source rename reset]} { error "Cannot restore the reset port's signal name" }
    } elseif {[$source getITermCount] != 1} {
        error "The reset port should drive one root buffer"
    }
    $source clearGuides
    puts "Buffered [llength $sinks] reset sinks with [expr {[llength $reset_nets] - 1}] cells from $source_name, preserving $port_count port connections"
    flush stdout
    return $reset_nets
}
