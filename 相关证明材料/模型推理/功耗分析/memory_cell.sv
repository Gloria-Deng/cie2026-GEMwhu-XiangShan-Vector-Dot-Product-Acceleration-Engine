// Physical wrappers for the single-ported 256x72 data array and the local clock gate.
module array_7_ext(
    input [7:0] RW0_addr, input RW0_en, RW0_clk, RW0_wmode,
    input [71:0] RW0_wdata, output [71:0] RW0_rdata
);
    wire [94:0] read_word;
    fakeram45_256x95 ram(.clk(RW0_clk),.ce_in(RW0_en),.we_in(RW0_wmode),.addr_in(RW0_addr),
        .wd_in({23'd0,RW0_wdata}),.w_mask_in({23'd0,{72{1'b1}}}),.rd_out(read_word));
    assign RW0_rdata=read_word[71:0];
endmodule
module ClockGate(input TE,E,CK,output Q);
    CLKGATETST_X1 gate(.CK(CK),.E(E),.SE(TE),.GCK(Q));
endmodule
