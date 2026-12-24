// One valid issue per clock, with each result compared on the second edge.
`timescale 1ns/1ps
module CheckGate;
    reg clock=0, reset=1, fire=0, acc=0, cancel=0;
    reg [127:0] weight=0, activation=0, previous=0;
    wire [127:0] result;
    wire checked,mismatch;
`ifdef FULL_CHECK
    DotChecked dut(.clock(clock),.reset(reset),.fire(fire),.vl16(1'b0),.op(acc ? 9'h068 : 9'h067),
        .weight(weight),.activation(activation),.previous(previous),.result(result),
        .cancel(cancel),.checked(checked),.mismatch(mismatch));
`else
    DotControl dut(.clock(clock),.reset(reset),.fire(fire),.vl16(1'b0),.op(acc ? 9'h068 : 9'h067),
        .weight(weight),.activation(activation),.previous(previous),.result(result));
`endif
    integer f,n=0,status,limit;
    reg [31:0] z,expected;
    reg pending=0;
    always #5 clock=~clock;
    initial begin
        f=$fopen("activity.txt","r");
        if (!$value$plusargs("count=%d",limit)) limit=8192;
        $dumpfile("activity.vcd");
        $dumpvars(2,dut);
        repeat(2) @(negedge clock);
        reset=0;
        while(n<limit)begin
            if(n+pending<limit) begin
                status=$fscanf(f,"%d %h %h %h %h\n",acc,weight,activation,previous,z);
                if(status!=5) $fatal;
                fire=1;
            end else fire=0;
            @(posedge clock);#1;
            if(pending)begin
                if(result!=={96'd0,expected}) $fatal(1,"result %d: %h %h",n,result,expected);
`ifdef FULL_CHECK
                if(checked!==1 || mismatch!==0) $fatal(1,"unexpected check %d",n);
`endif
                n=n+1;
            end
            @(negedge clock);
            expected=z;pending=fire;
        end
        $display("matched=%0d",n);
        $finish;
    end
endmodule
