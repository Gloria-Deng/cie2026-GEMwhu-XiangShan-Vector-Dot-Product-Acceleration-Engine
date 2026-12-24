// The data path stays unchanged. Neither control nor alarm feeds its arithmetic.
module DotChecked(
    input clock, reset, fire, vl16, cancel,
    input [8:0] op,
    input [127:0] weight, activation, previous,
    output [127:0] result,
    output checked, mismatch
);
    DotControl dot(.clock(clock),.reset(reset),.fire(fire),.vl16(vl16),.op(op),
        .weight(weight),.activation(activation),.previous(previous),.result(result));
    wire accept=fire && (op==9'h067 || (op==9'h068 && !vl16));
`ifdef CHECK_ROTATE
    DotRotate check8(
`else
    DotResidue #(.R(3)) check8(
`endif
        .clock(clock),.reset(reset),.fire(accept),.cancel(cancel),
        .accumulate(op==9'h068),.left(weight[63:0]),.right(activation[63:0]),
        .previous(previous[31:0]),.result(result),.checked(checked),.mismatch(mismatch));
endmodule
