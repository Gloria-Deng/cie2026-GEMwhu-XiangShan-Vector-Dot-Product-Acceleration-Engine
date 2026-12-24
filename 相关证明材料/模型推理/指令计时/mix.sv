// Check that switching paths and inserting idle slots preserve both pipeline stages.
module Mixed;
    reg clock = 0, reset = 1, fire = 0, vl16;
    reg [8:0] op;
    reg [127:0] weight, activation, previous;
    wire [127:0] current, candidate;
    DotControl old(clock,reset,fire,vl16,op,weight,activation,previous,current);
    CompareDot newer(clock,reset,fire,vl16,op,weight,activation,previous,candidate);
    integer i,j,valid = 0,total = 0,grouped = 0,tableops = 0;
    integer seed = 2512;
    task cycle;
        begin
            #5 clock=1;
            #1;
            if (valid) begin
                if ((^candidate === 1'bx) || (current !== candidate))
                    $fatal(1,"issue %d got %h wanted %h", i, candidate, current);
                total=total+1;
            end
            valid = fire && !reset;
            #4 clock=0;
        end
    endtask
    initial begin
        cycle(); cycle();
        reset=0;
        for(i=0;i<16000;i=i+1) begin
            for(j=0;j<4;j=j+1) begin
                weight[32*j+:32]=$random(seed);
                activation[32*j+:32]=$random(seed);
                previous[32*j+:32]=$random(seed);
            end
            case(i%10)
                0: op=9'h104;
                1: op=9'h06b;
                2: op=9'h101;
                3: op=9'h069;
                4: op=9'h102;
                5: op=9'h06c;
                6: op=9'h103;
                7: op=9'h06a;
                8: op=9'h100;
                9: op=9'h068;
            endcase
            vl16=$random(seed);
            fire=($random(seed) & 7)!=0;
            if(fire && op[8]) grouped=grouped+1;
            if(fire && (op==9'h06b || op==9'h06c)) tableops=tableops+1;
            cycle();
        end
        fire=0;cycle();
        $display("%0d,%0d,%0d,%0d",total,grouped,tableops,16000-total);
        $finish;
    end
endmodule
