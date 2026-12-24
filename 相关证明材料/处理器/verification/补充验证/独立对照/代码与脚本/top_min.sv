module top_min(input clock, input reset, input fire, input [127:0] a, b, output [127:0] vd, output valid);
  xs_vdot_unit #(.VLEN(128), .SEW(8), .NLANES(8), .ACCW(19), .OUTW(32), .TREE(0)) u (
    .clock(clock), .reset(reset), .fire(fire), .vs1(a), .vs2(b), .vd(vd), .valid(valid));
endmodule
