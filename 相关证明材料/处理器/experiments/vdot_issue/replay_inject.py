#!/usr/bin/env python3
"""Refuse one vector operand-stage transfer in the simulation copy."""

import argparse
from pathlib import Path
import re


def inject(path):
    source = path.read_text(encoding="utf-8")
    producer = "_inner_bypassNetwork_io_toExus_vf_1_0"
    consumer = "_inner_bypassNetwork_io_toExus_vf_0_0"
    predicate = "inner_canAdmit_1"
    anchor = rf"(  wire\s+{predicate}\s*=\s*)(.*?);"
    match, = list(re.finditer(anchor, source, re.DOTALL))
    test_logic = f"""  reg vdot03_forced_once;
  wire vdot03_force_producer =
    $test$plusargs("VDOT03_FORCE_REPLAY") && !reset && !vdot03_forced_once && {producer}_valid
    && {producer}_bits_fuType == 36'h800000000
    && !{producer}_bits_robIdx_flag && {producer}_bits_robIdx_value == 8'd27
    && {producer}_bits_pdest == 7'd57;
  always @(posedge clock) begin
    if (reset) vdot03_forced_once <= 1'b0;
    else if (vdot03_force_producer) begin
      vdot03_forced_once <= 1'b1;
      $display("VDOT03_PRODUCER_REFUSED rob=0:27 pdest=57");
    end
  end
"""
    source = (
        source[:match.start()]
        + test_logic + match[1] + "!vdot03_force_producer && (" + match[2] + ");"
        + source[match.end():]
    )
    next_wire = "  wire         inner__15 ="
    assert source.count(next_wire) == 1
    source = source.replace(next_wire, f"""  always @(posedge clock) begin
    if (!reset && {consumer}_valid && {consumer}_bits_lateVdotParent_valid
        && !inner_canAdmit && !{consumer}_bits_robIdx_flag
        && {consumer}_bits_robIdx_value == 8'd28 && {consumer}_bits_pdest == 7'd58)
      $display("VDOT03_CONSUMER_REFUSED rob=0:28 pdest=58");
  end
{next_wire}""")
    path.write_text(source, encoding="utf-8")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("backend_sv", type=Path)
    inject(parser.parse_args().backend_sv)
