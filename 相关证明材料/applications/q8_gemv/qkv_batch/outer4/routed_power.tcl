set platform $::env(VDOT_PLATFORM)
read_liberty $platform/lib/NangateOpenCellLibrary_typical.lib
set handle [open macro-types.txt]
foreach type [split [string trim [read $handle]] "\n"] {
    read_liberty $platform/lib/$type.lib
}
close $handle

read_verilog routed.v
link_design XSCore
read_sdc routed.sdc

set export_activities [info exists ::env(GEMWHU_VCD_ACTIVITY)]
if {!$export_activities} {
    read_spef routed.spef
    report_parasitic_annotation
}
if {[info exists ::env(GEMWHU_PIN_ACTIVITY)]} {
    set pins [sta::read_vcd_pin_activities $::env(GEMWHU_PIN_ACTIVITY)]
    if {$pins != $::env(GEMWHU_PIN_COUNT)} {
        error "The activity table supplied $pins of $::env(GEMWHU_PIN_COUNT) pins"
    }
    puts "Annotated $pins pin activities."
} else {
    read_vcd -scope TOP/SimTop/cpu/l_soc/core_with_l2/core $::env(VDOT_ACTIVITY)
}
report_activity_annotation
if {!$export_activities} {
    report_power -digits 8
}
