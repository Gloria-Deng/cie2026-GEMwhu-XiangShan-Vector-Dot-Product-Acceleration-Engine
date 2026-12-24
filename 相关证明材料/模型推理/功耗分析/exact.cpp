#include "VDotControl.h"
#include "verilated_vcd_c.h"
#include <cstdint>
#include <cstring>
#include <fstream>
#include <vector>
#include <cstdio>
int main(int argc,char** argv){
    Verilated::commandArgs(argc,argv);
    Verilated::traceEverOn(true);
    VDotControl u;
    VerilatedVcdC trace;
    u.trace(&trace,3);
    trace.open("four.vcd");
    int8_t x[306];
    std::vector<int8_t> w(32000*306);
    std::ifstream input("../gemwhu-final17/inputs.bin",std::ios::binary);
    input.seekg(306*atoi(argv[1]));
    input.read((char*)x,sizeof(x));
    std::ifstream weights("../gemwhu-final17/original.bin",std::ios::binary);
    weights.read((char*)w.data(),w.size());
    if(!input || !weights)return 1;
    unsigned tick=0;
    auto cycle=[&](){
        for(int v=0;v<=1;v++){
            u.clock=v;
            u.eval();
            trace.dump(5*tick++);
        }
    };
    u.reset=1;u.fire=0;cycle();cycle();u.reset=0;
    u.vl16=1;u.op=0x068;
    int count=0;
    for(int n=2;n<argc;n++){
        int g=atoi(argv[n]);
        for(int b=0;b<9;b++) for(int j=0;j<4;j++){
            int s=0;
            for(int k=0;k<32;k+=16){
                const auto *p=w.data()+(4*g+j)*306+b*34+2+k;
                const auto *a=x+b*34+2+k;
                memcpy(&u.weight[0],p,16);
                memcpy(&u.activation[0],a,16);
                u.previous[0]=s;
                for(int l=1;l<4;l++)u.previous[l]=0;
                for(int i=0;i<16;i++)s+=int(p[i])*a[i];
                u.fire=1;cycle();u.fire=0;cycle();
                if(int32_t(u.result[0])!=s){fprintf(stderr,"mismatch %d %d %d %d %d %d\n",g,b,j,k,int32_t(u.result[0]),s);return 2;}
                count++;
            }
        }
    }
    trace.close();u.final();
    printf("exact groups=%d issues=%d ticks=%u\n",argc-2,count,tick);
}
