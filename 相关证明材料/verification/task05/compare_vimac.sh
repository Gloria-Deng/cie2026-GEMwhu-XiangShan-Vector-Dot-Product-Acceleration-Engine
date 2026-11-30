#!/usr/bin/env bash
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
root=$(cd "$here/../.." && pwd)
lib=$(realpath "${1:?Liberty file}")
stimulus=$(realpath "${2:?eight-term stimulus}")
out=$(realpath -m "${3:?output directory}")
compete=${4:-128}
clock_ns=${VIMAC_CLOCK_NS:-100}
mkdir -p "$out"
cd "$out"
yosys -Q -T -p "read_liberty -ignore_miss_func \"$lib\"; write_verilog -noattr cells.v" >cells.txt

for share in 0 1; do
    cat >"$share.ys" <<EOF
read_verilog -sv -DSYNTHESIS "$root/rtl/xs_soc_generated_vimac/VIMac64b.sv" "$root/gen/chisel/VDotUnit_t0_n8_o32_a19.sv" "$here/VDotVIMacCompare.sv"
chparam -set SHARE_VIMAC $share VDotVIMacCompare
hierarchy -check -top VDotVIMacCompare
flatten
synth -top VDotVIMacCompare -noabc
read_liberty -lib "$lib"
dfflibmap -liberty "$lib"
abc -liberty "$lib" -D 10000
clean
stat -liberty "$lib"
write_verilog -noattr -noexpr -norename mapped-$share.v
EOF
    yosys -Q -T -s "$share.ys" >"synthesis-$share.txt"
    if [[ ${VIMAC_SIMULATOR:-verilator} == iverilog ]]; then
        iverilog -g2012 -s vimac_tb -o "vimac-$share.vvp" \
            "$here/vimac_tb.sv" "mapped-$share.v" cells.v >"build-$share.txt" 2>&1
        simulator=(vvp "vimac-$share.vvp")
    else
        verilator --binary --timing --trace --trace-underscore --top-module vimac_tb \
            --output-split 12000 -CFLAGS -O0 \
            -j "${SLURM_CPUS_PER_TASK:-2}" --Mdir "obj-$share" -Wno-PINMISSING -Wno-UNOPTFLAT \
            -Wno-TIMESCALEMOD "$here/vimac_tb.sv" "mapped-$share.v" cells.v >"build-$share.txt" 2>&1
        simulator=("./obj-$share/Vvimac_tb")
    fi
    for mix in 0 "$compete"; do
        "${simulator[@]}" "+input=$stimulus" "+wave=wave-$share-$mix.vcd" "+compete=$mix" \
            | tee "replay-$share-$mix.txt"
        # The testbench uses 10 ns. Rescale timestamps and the STA clock together.
        awk -v ratio="$clock_ns" '/^#[0-9]+$/ { printf "#%.0f\n", substr($0, 2) * ratio / 10; next } { print }' \
            "wave-$share-$mix.vcd" | gzip -1 >"wave-$share-$mix-$clock_ns.vcd.gz"
        cat >"power-$share-$mix.tcl" <<EOF
read_liberty {$lib}
read_verilog {mapped-$share.v}
link_design VDotVIMacCompare
create_clock -name core_clock -period $clock_ns [get_ports clock]
set timed_inputs [lsearch -inline -all -not -exact [all_inputs] [get_ports clock]]
set_input_delay 0 -clock core_clock \$timed_inputs
set_output_delay 0 -clock core_clock [all_outputs]
set_input_transition 0.05 [all_inputs]
set_load 5.0 [all_outputs]
read_vcd -scope vimac_tb/dut {wave-$share-$mix-$clock_ns.vcd.gz}
report_activity_annotation
report_power -digits 8
report_checks -path_delay max -group_path_count 3 -digits 4
exit
EOF
        sta -exit "power-$share-$mix.tcl" | tee "power-$share-$mix.txt"
    done
done
