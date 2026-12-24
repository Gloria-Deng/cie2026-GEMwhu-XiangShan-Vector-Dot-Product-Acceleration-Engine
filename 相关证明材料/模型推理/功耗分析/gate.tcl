read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design DotControl
read_sdc unit.sdc
read_spef routed.spef
set_propagated_clock [get_clocks clk]
report_parasitic_annotation -report_unannotated
read_vcd -scope TOP/DotControl ../four.vcd
report_activity_annotation
report_power -digits 8
exit
