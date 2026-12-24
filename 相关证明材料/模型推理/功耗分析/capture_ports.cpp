// Observe both execution units immediately after each original half-cycle evaluation.
#include "VSimTop.h"
#include "VSimTop___024root.h"
#include <cstdio>
#include <cstdlib>
#include <cstdint>
#include <cstring>
struct Sample {
    uint64_t phase;
    uint32_t flags,op;
    uint32_t w[4],x[4],prior[4],out[4];
};
#include "read_dot.hpp"
extern "C" void __real__ZN7VSimTop9eval_stepEv(VSimTop*);
extern "C" void __wrap__ZN7VSimTop9eval_stepEv(VSimTop* top){
    __real__ZN7VSimTop9eval_stepEv(top);
    static FILE *f=[](){
        const char *file=std::getenv("GEMWHU_PORTS");
        if(!file)return (FILE*)nullptr;
        FILE *out=std::fopen(file,"wb");
        if(!out)std::abort();
        std::setvbuf(out,nullptr,_IOFBF,1<<20);
        return out;
    }();
    if(!f)return;
    static uint64_t phase=0;
    Sample data[2];
    data[0].phase=data[1].phase=phase++;
    read0(*top->rootp,data[0],top->clock);
    read1(*top->rootp,data[1],top->clock);
    if(std::fwrite(data,sizeof(data),1,f)!=1)std::abort();
    if((phase&131071)==0)std::fflush(f);
}
