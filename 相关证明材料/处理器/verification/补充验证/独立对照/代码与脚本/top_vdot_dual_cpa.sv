module top_vdot_dual_cpa (
    input  wire            clock,
    input  wire            reset,
    input  wire            fire_a,
    input  wire            fire_b,
    input  wire [127:0]    vs1_a,
    input  wire [127:0]    vs2_a,
    input  wire [127:0]    vs1_b,
    input  wire [127:0]    vs2_b,
    output wire [127:0]    vd_a,
    output wire [127:0]    vd_b,
    output wire            valid_a,
    output wire            valid_b
);
  vdot_synth_top #(.MODE(2), .TREE(0), .VLEN(128), .NLANES(8), .ACCW(19), .OUTW(32)) u (
    .clock(clock), .reset(reset), .fire_a(fire_a), .fire_b(fire_b),
    .vs1_a(vs1_a), .vs2_a(vs2_a), .vs1_b(vs1_b), .vs2_b(vs2_b),
    .vd_a(vd_a), .vd_b(vd_b), .valid_a(valid_a), .valid_b(valid_b));
endmodule
