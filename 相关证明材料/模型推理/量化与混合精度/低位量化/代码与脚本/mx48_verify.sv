// Read the weight register, activation register, old destination and expected destination.
module MXProjection;
    reg clock=0,reset=1,fire=0;
    reg [8:0] op;
    reg [127:0] weight,activation,previous,expected,held;
    wire [127:0] result;
    integer file,done=0,status,valid=0;
    DotControl dut(clock,reset,fire,1'b1,op,weight,activation,previous,result);
    task issue;
        begin
            #5 clock=1;
            #1;
            if(valid) begin
                if(result!==held)$fatal(1,"step %d actual %h expected %h",done,result,held);
                done=done+1;
            end
            valid=fire;
            held=expected;
            #4 clock=0;
        end
    endtask
    initial begin
        issue();issue();
        reset=0;
        file=$fopen("../mx48/words.txt","r");
        while(!$feof(file)) begin
            status=$fscanf(file,"%h %h %h %h %h\n",op,weight,activation,previous,expected);
            if(status==5)begin fire=1;issue();end
        end
        fire=0;issue();
        if(done!=7776)$fatal(1,"incomplete projection %d",done);
        $display("%d",done);
        $finish;
    end
endmodule
