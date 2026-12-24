module top_wrap(input clock, input reset, input [127:0] vs1_a, vs2_a, vs1_b, vs2_b, input fire_a, fire_b, output [127:0] vd_a, vd_b, output valid_a, valid_b);
  vdot_synth_top #(.MODE(1), .TREE(0), .VLEN(128), .NLANES(8), .ACCW(19), .OUTW(32)) u (
    .clock(clock), .reset(reset), .fire_a(fire_a), .fire_b(fire_b),
    .vs1_a(vs1_a), .vs2_a(vs2_a), .vs1_b(vs1_b), .vs2_b(vs2_b),
    .vd_a(vd_a), .vd_b(vd_b), .valid_a(valid_a), .valid_b(valid_b));
endmodule
