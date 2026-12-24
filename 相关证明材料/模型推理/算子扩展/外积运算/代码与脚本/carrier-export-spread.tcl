set platform $::env(VDOT_PLATFORM)
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
set handle [open macro-types.txt]
foreach type [split [string trim [read $handle]] "\n"] {
    read_liberty $platform/lib/$type.lib
}
close $handle
read_db spread.odb
puts [format {Top-level input bits %d} [llength [all_inputs]]]
puts [format {Top-level output bits %d} [llength [all_outputs]]]
write_verilog spread-physical.v
exit
