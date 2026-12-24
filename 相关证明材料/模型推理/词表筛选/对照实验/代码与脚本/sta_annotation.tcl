read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design $::env(MODULE)
read_sdc unit.sdc
read_spef routed.spef
set_propagated_clock [get_clocks clk]
puts "BEGIN_UNANNOTATED"
report_parasitic_annotation -report_unannotated
puts "END_UNANNOTATED"
exit
