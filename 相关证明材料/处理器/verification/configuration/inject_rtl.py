"""Apply three independently selected simulation changes to the instruction_tests RTL copy."""

import argparse
from pathlib import Path
import re


def replace_once(source, before, after):
    if source.count(before) != 1:
        raise ValueError(f"Expected one occurrence of {before!r}")
    return source.replace(before, after, 1)


def inject(datapath, unit):
    datapath = replace_once(
        datapath,
        "  reg  [16:0]      pairs_0;",
        """  wire configuration_fixed = !io_accumulate && !io_q4 && !io_iq4;
  wire configuration_unsigned = configuration_fixed && $test$plusargs("TASK16_UNSIGNED_WEIGHT");
  wire configuration_q4_low = io_q4 && $test$plusargs("TASK16_Q4_HIGH_READS_LOW");
  wire configuration_high_nibble = io_highNibble && !configuration_q4_low;
  reg  [16:0]      pairs_0;""",
    )
    datapath, sign_sites = re.subn(
        r"\{\{8\{(products_weight(?:_[1-7])?)\[7\]\}\},",
        r"{{8{(\1[7] && !configuration_unsigned)}},",
        datapath,
    )
    datapath, nibble_sites = re.subn(r"\bio_highNibble \?", "configuration_high_nibble ?", datapath)
    if (sign_sites, nibble_sites) != (8, 16):
        raise ValueError(f"Unexpected VDotAccUnit: {sign_sites} sign and {nibble_sites} nibble sites")

    unit = replace_once(
        unit,
        "  VDotAccUnit dot (",
        """  wire [127:0] configuration_dot_result;
  wire configuration_sign_high = $test$plusargs("TASK16_SIGN_EXTEND_HIGH")
                        && io_in_bits_ctrlPipe_2_fuOpType == 9'h67;
  assign io_out_bits_res_data = {configuration_sign_high ? {96{configuration_dot_result[31]}}
                                                : configuration_dot_result[127:32],
                                 configuration_dot_result[31:0]};
  VDotAccUnit dot (""",
    )
    unit = replace_once(unit, ".io_vd         (io_out_bits_res_data)", ".io_vd         (configuration_dot_result)")
    return datapath, unit


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("rtl_directory", type=Path)
    args = parser.parse_args()
    datapath_path = args.rtl_directory / "VDotAccUnit.sv"
    unit_path = args.rtl_directory / "VDotU.sv"
    datapath, unit = inject(datapath_path.read_text(), unit_path.read_text())
    datapath_path.write_text(datapath)
    unit_path.write_text(unit)


if __name__ == "__main__":
    main()
