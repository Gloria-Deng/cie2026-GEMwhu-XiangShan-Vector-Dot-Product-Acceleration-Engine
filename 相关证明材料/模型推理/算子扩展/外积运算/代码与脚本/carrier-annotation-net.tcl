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
read_vcd -scope TOP/SimTop/cpu/l_soc/core_with_l2/core $::env(VDOT_ACTIVITY)
report_activity_annotation
exit
