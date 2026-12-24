// Operation control and arithmetic only. The scheduler supplies legal operations.
module DotControl(
    input clock, reset, fire, vl16,
    input [8:0] op,
    input [127:0] weight, activation, previous,
    output [127:0] result
);
    wire grouped = op[8];
    wire linear = op == 9'h069 || op == 9'h06a;
    wire codebook = op == 9'h06b || op == 9'h06c;
    wire high = op == 9'h06a || op == 9'h06c;
    wire scalar_acc = op == 9'h068 || linear || codebook;
`ifdef PACKED_OUTER
    wire direct = grouped && op[3];
    wire restart = direct ? op[2:0] == 0 : op[2];
`else
    wire direct = 1'b0;
    wire restart = op[2];
`endif
`ifdef EIGHT_COLUMNS
    wire eight = grouped && op[4];
`ifdef DUAL_POS
    wire dual = op == 9'h113 || op == 9'h114 || op == 9'h133 || op == 9'h134;
    wire acc = scalar_acc || (grouped && !(dual ? (op == 9'h113 || op == 9'h133) : eight ? op[1:0] == 0 : restart));
    wire [1:0] index = eight ? {op[0] && !dual,1'b0} : op[1:0];
`else
    wire acc = scalar_acc || (grouped && !(eight ? op[1:0] == 0 : restart));
    wire [1:0] index = eight ? {op[0],1'b0} : op[1:0];
`endif
`else
    wire acc = scalar_acc || (grouped && !restart);
    wire [1:0] index = op[1:0];
`endif
    VDotAccUnit dot(
        .clock(clock), .reset(reset), .io_fire(fire), .io_vs1(weight), .io_vs2(activation),
        .io_oldVd(previous[31:0]), .io_accumulate(acc), .io_useUpper(grouped || (acc && vl16)),
        .io_q4(linear || direct), .io_iq4(codebook), .io_highNibble(high || (direct && op[2])),
`ifdef EIGHT_COLUMNS
        .io_eight(eight),
        .io_mx48(eight && op[5]),
`ifdef DUAL_POS
        .io_dual(dual),
`endif
`endif
        .io_grouped(grouped), .io_groupIndex(index), .io_groupOldVd(previous), .io_vd(result)
    );
endmodule
