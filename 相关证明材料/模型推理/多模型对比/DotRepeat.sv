// Independent reference cost for recomputing all eight products and the 32-bit sum.
module DotRepeat(
    input clock, reset, fire, accumulate, cancel,
    input [63:0] left, right,
    input [31:0] previous,
    input [127:0] result,
    output checked, mismatch
);
    reg valid1,valid2;
    reg [31:0] start1,expected2;
    reg signed [15:0] products[0:7];
    genvar i;
    generate for(i=0;i<8;i=i+1) begin: lanes
        always @(posedge clock) if (fire)
            products[i]<=$signed(left[i*8+:8])*$signed(right[i*8+:8]);
    end endgenerate
    always @(posedge clock) begin
        if (reset) begin valid1<=0;valid2<=0;end
        else begin valid1<=fire;valid2<=valid1;end
        if (fire) start1<=accumulate ? previous : 0;
        if (valid1) expected2<=$signed(start1)+products[0]+products[1]+products[2]+products[3]
            +products[4]+products[5]+products[6]+products[7];
    end
    assign checked=valid2 && !cancel && !reset;
    assign mismatch=checked && (result!={96'd0,expected2});
endmodule
