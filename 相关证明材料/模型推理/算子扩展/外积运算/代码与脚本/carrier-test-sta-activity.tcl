set platform $::env(VDOT_PLATFORM)
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
set handle [open macro-types.txt]
foreach type [split [string trim [read $handle]] "\n"] {
    read_liberty $platform/lib/$type.lib
}
close $handle
read_verilog spread-physical.v
link_design XSCore
create_clock -name core -period 10.0 [get_ports clock]
set pins [sta::read_vcd_pin_activities $::env(GEMWHU_VCD_ACTIVITY)]
if {$pins != 1784533} { error "Read $pins pin activities from the sample" }
puts "Annotated $pins pin activities."
report_activity_annotation
report_power -digits 8
exit