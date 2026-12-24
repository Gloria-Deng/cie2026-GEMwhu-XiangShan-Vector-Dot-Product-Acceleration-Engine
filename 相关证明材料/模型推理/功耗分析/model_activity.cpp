#include "VDotControl.h"
#include "verilated_vcd_c.h"
#include <array>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <fstream>

int main(int argc,char **argv) {
    Verilated::commandArgs(argc,argv);
    Verilated::traceEverOn(true);
    VDotControl unit;
    VerilatedVcdC trace;
    const bool write_wave=argc==2;
    if(write_wave){unit.trace(&trace,3);trace.open("model.vcd");}
    uint64_t tick=0;
    auto cycle=[&](){
        for(int k=0;k<2;k++){
            unit.clock=k;
            unit.eval();
            if(write_wave)trace.dump(tick*5);
            ++tick;
        }
    };
    unit.reset=1;unit.fire=0;cycle();cycle();
    unit.reset=0;unit.vl16=1;
    std::ifstream f(argv[1],std::ios::binary);
    std::array<uint32_t,18> d;
    uint64_t issues=0,ws=0,xs=0,ps=0,rs=0;
    while(f.read(reinterpret_cast<char*>(d.data()),sizeof(d))){
        unit.op=d[1];
        uint32_t last[4];
        for(int j=0;j<4;j++){
            ws+=__builtin_popcount(unit.weight[j]^d[2+j]);
            xs+=__builtin_popcount(unit.activation[j]^d[6+j]);
            ps+=__builtin_popcount(unit.previous[j]^d[10+j]);
            unit.weight[j]=d[2+j];
            unit.activation[j]=d[6+j];
            unit.previous[j]=d[10+j];
            last[j]=unit.result[j];
        }
        unit.fire=1;cycle();
        unit.fire=0;cycle();
        for(int j=0;j<4;j++){
            if(unit.result[j]!=d[14+j]){
                std::fprintf(stderr,"pc=%08x issue=%lu op=%x lane=%d got=%08x expected=%08x\n",
                             d[0],issues,d[1],j,unit.result[j],d[14+j]);
                return 1;
            }
            rs+=__builtin_popcount(last[j]^unit.result[j]);
        }
        issues++;
    }
    if(write_wave)trace.close();
    unit.final();
    std::printf("issues,checked,ticks,weights,activation,previous,result\n%lu,%lu,%lu,%lu,%lu,%lu,%lu\n",
                issues,4*issues,tick,ws,xs,ps,rs);
    return issues?0:2;
}
