// Compare all older operations to their original circuit. For the new
module WideMixed;
    reg clock=0, reset=1, fire=0, vl16=1;
    reg [8:0] op;
    reg [127:0] weight, activation, previous;
    wire [127:0] current,candidate;
    DotControl old(clock,reset,fire,vl16,op,weight,activation,previous,current);
    CompareDot newer(clock,reset,fire,vl16,op,weight,activation,previous,candidate);
    integer i,j,valid=0,total=0,dual=0,wide=0,direct=0,classic=0;
    integer seed=2408;
    reg [127:0] held;
    reg [8:0] last;
    function automatic [127:0] packed_result(
      input [8:0] ctrl, input [127:0] w, input [127:0] a, input [127:0] accum);
        integer r,k,col,u,v;
        reg [31:0] acc;
        begin
            if(ctrl==9'h113 || ctrl==9'h114) begin
                for(r=0;r<8;r=r+1)begin
                    acc=ctrl==9'h113 ? 0 : accum[16*r+:16];
                    for(k=0;k<8;k=k+1)begin
                        u=w[32*(r%4)+8*(k%4)+4*(k/4)+:4];
                        v=$signed(a[8*(8*(r/4)+k)+:8]);
                        acc=acc+(u-8)*v;
                    end
                    packed_result[16*r+:16]=acc[15:0];
                end
            end else for(r=0;r<4;r=r+1) begin
                acc = ctrl==9'h110 ? 0 : accum[32*r+:32];
                for(k=0;k<8;k=k+1) begin
                    col=8*ctrl[0]+k;
                    u=w[32*r+8*(k%4)+4*(k/4)+:4];
                    v=$signed(a[8*col+:8]);
                    acc=acc+(u-8)*v;
                end
                packed_result[32*r+:32]=acc;
            end
        end
    endfunction
    task cycle;
        reg [127:0] expected;
        begin
            #5 clock=1;
            #1;
            if(valid)begin
                expected=(last>=9'h110) ? held : current;
                if((^candidate===1'bx) || (expected!==candidate))
                    $fatal(1,"issue %d op %h got %h expected %h",i-1,last,candidate,expected);
                total=total+1;
                if(last>=9'h113)dual=dual+1;
                else if(last>=9'h110)wide=wide+1;
                else if(last>=9'h108)direct=direct+1;
                else classic=classic+1;
            end
            valid=fire && !reset;
            if(op>=9'h110)held=packed_result(op,weight,activation,previous);
            last=op;
            #4 clock=0;
        end
    endtask
    initial begin
        cycle();cycle();reset=0;
        for(i=0;i<12000;i=i+1)begin
            for(j=0;j<4;j=j+1)begin
                weight[32*j+:32]=$random(seed);
                activation[32*j+:32]=$random(seed);
                previous[32*j+:32]=$random(seed);
            end
            case(i%24)
                0,1:op=9'h110;
                2,3,6,7:op=9'h111;
                4,5:op=9'h112;
                8:op=9'h067;
                9:op=9'h068;
                10:op=9'h069;
                11:op=9'h06a;
                12:op=9'h06b;
                13:op=9'h06c;
                14:op=9'h104;
                15,16,17,18:op=9'h100+i%24-15;
`ifdef DUAL_POS
                20:op=9'h113;
                21,22,23:op=9'h114;
`endif
                default:op=9'h108+((i/24+i%24)%8);
            endcase
            vl16=op[8]||($random(seed)&1);
            fire=($random(seed)&7)!=0;
            cycle();
        end
        fire=0;cycle();
`ifdef DUAL_POS
        $display("%0d,%0d,%0d,%0d,%0d,%0d",total,wide,direct,classic,12000-total,dual);
`else
        $display("%0d,%0d,%0d,%0d,%0d",total,wide,direct,classic,12000-total);
`endif
        $finish;
    end
endmodule
