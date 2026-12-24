// Feed the routed arithmetic with the exact operands on each clock phase, including idle cycles.
#include "VDotControl.h"
#include "verilated_vcd_c.h"
#include <cstdint>
#include <cstdio>
#include <cstdlib>
struct Sample {
    uint64_t phase;
    uint32_t flags,op;
    uint32_t w[4],x[4],prior[4],out[4];
};
int main(int argc,char **argv){
    Verilated::commandArgs(argc,argv);
    Verilated::traceEverOn(true);
    VDotControl unit;
    VerilatedVcdC trace;
    bool dump=argc==3;
    if(dump){unit.trace(&trace,3);trace.open("model.vcd");}
    const int index=std::atoi(argv[2]);
    FILE *f=std::fopen(argv[1],"rb");
    if(!f)return 2;
    Sample block[2],last{};
    uint64_t n=0,active=0,reads=0,results=0,checked=0,ws=0,xs=0,ps=0,rs=0;
    uint64_t first=0,final=0,back_to_back=0;
    unit.clock=0;
    while(std::fread(block,sizeof(block),1,f)==1){
        auto &d=block[index];
        if(n!=d.phase)return 3;
        const bool clk=d.flags&2;
        if(clk&&!unit.clock){
            ++active;
            if(unit.fire&&!unit.reset){
                if(!reads) first=n;
                else if(n-final==2)++back_to_back;
                ++reads;final=n;
            }
        }
        
        unit.clock=clk;unit.eval();
        unit.reset=bool(d.flags&4);
        unit.fire=bool(d.flags&8);
        unit.vl16=(d.flags>>8)==16;
        unit.op=d.op;
        for(int j=0;j<4;j++){
            if(n){
                ws+=__builtin_popcount(d.w[j]^last.w[j]);
                xs+=__builtin_popcount(d.x[j]^last.x[j]);
                ps+=__builtin_popcount(d.prior[j]^last.prior[j]);
                rs+=__builtin_popcount(d.out[j]^last.out[j]);
            }
            unit.weight[j]=d.w[j];unit.activation[j]=d.x[j];unit.previous[j]=d.prior[j];
        }
        unit.eval();
        if((d.flags&32)&&!unit.reset){
            if(d.flags&1)++results;
            for(int j=0;j<4;j++){
                if(unit.result[j]!=d.out[j]){
                    std::fprintf(stderr,"unit %d phase %lu op %x lane %d got %08x expected %08x flags %x\n",index,n,d.op,j,unit.result[j],d.out[j],d.flags);
                    return 1;
                }
                ++checked;
            }
        }
        if(dump)trace.dump(n*5);
        last=d;++n;
    }
    if(dump)trace.close();
    unit.final();
    std::fclose(f);
    std::printf("unit,phases,clocks,issued,valid,checked,first_phase,last_phase,consecutive,w,x,prior,out\n");
    std::printf("%d,%lu,%lu,%lu,%lu,%lu,%lu,%lu,%lu,%lu,%lu,%lu,%lu\n",index,n,active,reads,results,checked,first,final,back_to_back,ws,xs,ps,rs);
    return 0;
}
