read_liberty $::env(NANGATE45)/lib/NangateOpenCellLibrary_typical.lib
read_verilog routed.v
link_design DotControl
read_sdc /mnt/e/codexproject/gemwhu-final25/fixed8/clockcheck/equivalent.sdc
read_spef routed.spef
set_propagated_clock [get_clocks clk]
report_parasitic_annotation -report_unannotated
read_saif -scope DotControl /mnt/e/codexproject/gemwhu-final25/fixed8/clockcheck/model.saif
report_activity_annotation
report_power -digits 8
exit
