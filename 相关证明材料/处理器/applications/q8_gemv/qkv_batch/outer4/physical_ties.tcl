# Make the Verilog reader's implicit signal constants explicit in OpenDB.
proc connect_implicit_constant_pins {placed_design} {
    set block [ord::get_db_block]
    set db [ord::get_db]
    set removed 0
    set tied 0
    set tie_nets {}
    foreach net [$block getNets] {
        set kind [$net getSigType]
        if {$kind ni {GROUND POWER} || [$net isSpecial]} { continue }

        set pins [$net getITerms]
        if {[$net getBTermCount] != 0} { continue }
        if {[llength $pins] == 0} {
            odb::dbNet_destroy $net
            incr removed
            continue
        }

        set suffix [lindex [split [$net getName] /] end]
        if {$kind eq "GROUND" && $suffix eq "zero_"} {
            set master [$db findMaster LOGIC0_X1]
        } elseif {$kind eq "POWER" && $suffix eq "one_"} {
            set master [$db findMaster LOGIC1_X1]
        } else {
            continue
        }
        foreach pin $pins {
            set mterm [$pin getMTerm]
            if {[$mterm getIoType] ne "INPUT" || [$mterm getSigType] ne "SIGNAL"} {
                error "Unexpected terminal on implicit constant net [$net getName]"
            }
        }

        foreach pin $pins {
            set name "outer4_constant_[incr tied]"
            set tie [odb::dbInst_create $block $master $name]
            set wire [odb::dbNet_create $block "${name}_signal"]
            lappend tie_nets "${name}_signal"
            $pin disconnect
            $pin connect $wire
            [$tie findITerm Z] connect $wire

            if {$placed_design} {
                lassign [$pin getAvgXY] located x y
                if {!$located} { error "No physical pin location for [$net getName]" }
                $tie setLocation $x $y
                $tie setPlacementStatus PLACED
                [$tie findITerm VDD] connect [$block findNet VDD]
                [$tie findITerm VSS] connect [$block findNet VSS]
            }
        }
        odb::dbNet_destroy $net
    }
    puts "Connected $tied implicit constant signal pins and removed $removed empty supply-typed nets"
    flush stdout
    return $tie_nets
}
