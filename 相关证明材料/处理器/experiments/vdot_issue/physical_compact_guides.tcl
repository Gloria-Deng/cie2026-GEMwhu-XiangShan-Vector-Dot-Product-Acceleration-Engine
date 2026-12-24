read_db $::env(VDOT_PIN_ACCESS)
set block [ord::get_db_block]
if {$::env(VDOT_GUIDE_PHASE) eq "export"} {
    $block writeGuides original.guide
    exit
}

set tech [ord::get_db_tech]
set layers [dict create]
foreach layer [$tech getLayers] {
    dict set layers [$layer getName] $layer
}
set rect [odb::Rect]
set input [open compact.guide]
set nets 0
set guides 0
while {[gets $input name] >= 0} {
    set net [$block findNet $name]
    $net clearGuides
    gets $input delimiter
    while {[gets $input line] >= 0 && $line ne ")"} {
        lassign $line xlo ylo xhi yhi layer_name
        set layer [dict get $layers $layer_name]
        $rect init $xlo $ylo $xhi $yhi
        set guide [odb::dbGuide_create $net $layer $layer $rect false]
        rename $guide {}
        incr guides
    }
    rename $net {}
    incr nets
    if {$nets % 1000000 == 0} {
        puts "Updated $nets nets with $guides guides"
    }
}
close $input
puts "Updated $nets nets with $guides guides"
write_db pin-access.odb
