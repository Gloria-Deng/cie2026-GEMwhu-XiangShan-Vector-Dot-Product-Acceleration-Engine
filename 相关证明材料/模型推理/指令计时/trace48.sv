`timescale 1ns/1ps
module Trace48;
    reg clock=0,reset=1,fire=0;
    reg [31:0] instr=0;
    reg [127:0] w=0,a=0,prior=0,refout=0,prior_b=0;
    wire [127:0] y,wrong;
    wire [8:0] op;
    wire [8:0] alternate = op==9'h112 ? 9'h111 : op;
    wire [16:0] left=uut.dot.dot.pairs_0,right=uut.dot.dot.pairs_1;
    wire [16:0] left_b=other.dot.pairs_0,right_b=other.dot.pairs_1;
    wire [31:0] low=uut.dot.dot.io_vd_baseS1;
    wire stage=uut.dot.dot.validS1;
    DotWord uut(.clock(clock),.reset(reset),.fire(fire),.instr(instr),.weight(w),.activation(a),.previous(prior),.result(y),.op(op));
    DotControl other(clock,reset,fire,1'b1,alternate,w,a,prior_b,wrong);
    reg [127:0] saved[0:31],delayed;
    reg [4:0] rd=0;
    reg valid=0;
    integer n,fd,out,changed=0,count=0,first=0;
    task cycle;
        begin
            #5 clock=1;
            #1;
            if(valid) begin
                if(y!==delayed)$fatal(1,"issue %d %h %h",n-1,y,delayed);
                count=count+1;
                if(y!==wrong)begin
                    changed=changed+1;
                    if(first==0)first=n;
                end
                saved[rd]=wrong;
            end
            if(n>0)$fdisplay(out,"%0d,%0d,%0d,%03h,%03h,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%032h,%032h",
                n,fire,stage,op,alternate,$signed(left),$signed(right),$signed(left_b),$signed(right_b),$signed(low),
                valid,rd,y,wrong);
            valid=fire;
            delayed=refout;
            rd=instr[11:7];
            #4 clock=0;
        end
    endtask
    initial begin
        fd=$fopen("drive.txt","r");
        out=$fopen("dot48-wave.csv","w");
        $fdisplay(out,"cycle,issue,stage,op,altered,left,right,other_left,other_right,prior,write,rd,normal,other");
        $dumpfile("dot48.vcd");
        $dumpvars(1,Trace48);
        n=0;cycle();cycle();
        reset=0;
        for(n=1;n<=8;n=n+1)begin
            if($fscanf(fd,"%h %h %h %h %h",instr,w,a,prior,refout)!=5)$fatal(1,"input");
            prior_b=n<=2 ? prior : saved[instr[11:7]];
            fire=1;
            cycle();
        end
        fire=0;cycle();
        $fclose(fd);$fclose(out);
        if(first!=6 || count!=8)$fatal(1,"compare");
        $display("checked %d changed %d first %d",count,changed,first);
        $finish;
    end
endmodule
