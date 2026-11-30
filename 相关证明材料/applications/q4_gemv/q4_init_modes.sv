module Q4InitModes #(
    parameter CONTROL_MODE = 0
) (
    input wire clock,
    input wire reset,
    input wire fire,
    input wire [8:0] fu_op,
    input wire vl16,
    input wire [127:0] weights,
    input wire [127:0] activation,
    input wire [31:0] old_vd,
    output wire [127:0] vd
);
    wire q4_low = fu_op == 9'b00_110_1_001;
    wire q4_high = fu_op == 9'b00_110_1_010;
    wire q4_init = CONTROL_MODE == 1 && fu_op == 9'b00_110_1_101;
    wire accumulates = fu_op == 9'b00_110_1_000 || q4_low || q4_high;

    VDotAccUnit dot (
        .clock(clock),
        .reset(reset),
        .io_fire(fire),
        .io_vs1(weights),
        .io_vs2(activation),
        .io_oldVd(old_vd),
        .io_accumulate(CONTROL_MODE == 2 ? fu_op[0] : accumulates),
        .io_useUpper((CONTROL_MODE == 2 ? fu_op[1] : accumulates || q4_init) && vl16),
        .io_q4(CONTROL_MODE == 2 ? fu_op[4] : q4_low || q4_high || q4_init),
        .io_highNibble(CONTROL_MODE == 2 ? fu_op[2] : q4_high),
        .io_vd(vd)
    );
endmodule
