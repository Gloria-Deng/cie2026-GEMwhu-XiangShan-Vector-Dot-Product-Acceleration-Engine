// Modulo 7. Both 000 and 111 represent zero, so negation is bitwise complement.
module DotRotate(
    input clock, reset, fire, accumulate, cancel,
    input [63:0] left, right,
    input [31:0] previous,
    input [127:0] result,
    output checked, mismatch
);
    function automatic [2:0] fold(input [6:0] x);
        reg [3:0] t;
        begin
            t={1'b0,x[2:0]}+{1'b0,x[5:3]}+x[6];
            fold=t[2:0]+t[3];
        end
    endfunction
    function automatic [2:0] signed8(input [7:0] x);
        reg [2:0] hi;
        reg [4:0] t;
        begin
            
            hi={x[7],x[7]&x[6],x[7]^x[6]};
            t={2'd0,x[2:0]}+{2'd0,x[5:3]}+{2'd0,hi};
            signed8=fold({2'd0,t});
        end
    endfunction
    function automatic [2:0] residue(input [31:0] x);
        reg [6:0] total;
        integer j;
        begin
            total={5'd0,x[31:30]};
            for(j=0;j<10;j=j+1) total=total+{4'd0,x[3*j+:3]};
            residue=fold(total);
        end
    endfunction
    function automatic [2:0] product(input [2:0] a, input [2:0] b);
        begin
            case(a)
                1: product=b;
                2: product={b[1:0],b[2]};
                3: product=~{b[0],b[2:1]};
                4: product={b[0],b[2:1]};
                5: product=~{b[1:0],b[2]};
                6: product=~b;
                default: product=0;
            endcase
        end
    endfunction
    wire [31:0] p=accumulate ? previous : 32'b0;
    reg [2:0] terms[0:7];
    genvar i;
    generate for(i=0;i<8;i=i+1) begin: lane
        always @(posedge clock) if (fire)
            terms[i]<=product(signed8(left[8*i+:8]),signed8(right[8*i+:8]));
    end endgenerate
    reg valid1,valid2;
    reg [2:0] start1,zone1,zone2,expected2;
    wire [6:0] total=terms[0]+terms[1]+terms[2]+terms[3]+terms[4]+terms[5]+terms[6]+terms[7]+start1;
    always @(posedge clock) begin
        if (reset) begin valid1<=0;valid2<=0;end
        else begin valid1<=fire;valid2<=valid1;end
        if(fire) begin start1<=residue(p);zone1<=p[31:29];end
        if(valid1) begin expected2<=fold(total);zone2<=zone1;end
    end
    wire [2:0] zone=result[31:29];
    wire [2:0] delta=zone-zone2;
    wire distant=delta!=0 && delta!=1 && delta!=7;
    
    wire [2:0] correction=zone2==7 && zone==0 ? 3'd4 : zone2==0 && zone==7 ? 3'd3 : 0;
    wire [6:0] residue_diff={4'd0,residue(result[31:0])}+{4'd0,~expected2}+{4'd0,correction};
    wire [2:0] diff=fold(residue_diff);
    assign checked=valid2 && !cancel && !reset;
    assign mismatch=checked && (distant || (diff!=0 && diff!=7) || (|result[127:32]));
endmodule
