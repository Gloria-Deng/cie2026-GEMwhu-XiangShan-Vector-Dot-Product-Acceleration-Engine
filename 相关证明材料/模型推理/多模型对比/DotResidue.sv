// Check fixed eight-element signed Q8 and the corresponding accumulating operation.
module DotResidue #(
    parameter integer R = 3
)(
    input clock, reset, fire, accumulate, cancel,
    input [63:0] left, right,
    input [31:0] previous,
    input [127:0] result,
    output checked, mismatch
);
    localparam integer M = (1<<R)-1;
    localparam integer WRAP = 1<<(32%R);
    localparam integer SIGN_CORRECTION = M-(1<<(7%R));
    function automatic [R-1:0] reduce32(input [31:0] data);
        integer j;
        reg [10:0] t;
        begin
            t=0;
            for (j=0;j<32;j=j+R) t=t+((data>>j)&M);
            
            for (j=0;j<5;j=j+1) t=(t&M)+(t>>R);
            reduce32=(t==M) ? 0 : t[R-1:0];
        end
    endfunction
    function automatic [R-1:0] signed8(input [7:0] data);
        reg [31:0] raw;
        begin
            raw={25'b0,data[6:0]}+(data[7] ? SIGN_CORRECTION : 0);
            signed8=reduce32(raw);
        end
    endfunction
    wire [31:0] p=accumulate ? previous : 32'b0;
    wire [2*R-1:0] terms [0:7];
    reg [2*R-1:0] products [0:7];
    genvar i;
    generate for(i=0;i<8;i=i+1) begin: lanes
        assign terms[i]=signed8(left[i*8+:8])*signed8(right[i*8+:8]);
        always @(posedge clock) if (fire) products[i]<=terms[i];
    end endgenerate
    reg valid1,valid2;
    reg [R-1:0] start1,expected2;
    reg [2:0] zone1,zone2;
    wire [31:0] total=products[0]+products[1]+products[2]+products[3]
                    +products[4]+products[5]+products[6]+products[7]+start1;
    always @(posedge clock) begin
        if(reset) begin valid1<=0;valid2<=0;end
        else begin valid1<=fire;valid2<=valid1;end
        if(fire) begin start1<=reduce32(p);zone1<=p[31:29];end
        if(valid1) begin expected2<=reduce32(total);zone2<=zone1;end
    end
    wire [2:0] zone=result[31:29];
    wire [2:0] delta=zone-zone2;
    
    wire distant=(delta!=0 && delta!=1 && delta!=7);
    wire [R-1:0] correction=(zone2==7 && zone==0) ? WRAP :
                            (zone2==0 && zone==7) ? M-WRAP : 0;
    wire [R:0] observed={1'b0,reduce32(result[31:0])}+{1'b0,correction};
    wire [R-1:0] corrected=observed>=M ? observed-M : observed;
    assign checked=valid2 && !cancel && !reset;
    assign mismatch=checked && (distant || expected2!=corrected || (|result[127:32]));
endmodule
