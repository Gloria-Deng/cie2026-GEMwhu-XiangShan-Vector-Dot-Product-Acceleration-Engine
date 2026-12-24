// Feed one real instruction and all three old register values to the two-stage unit.
#include "VDotWord.h"
#include <cstdint>
#include <cstdio>
#include <initializer_list>
#include <cstdlib>

class ExecuteFour {
    VDotWord top;
    std::FILE *history=nullptr;
    unsigned long stats[32]={},alias1[32]={},alias2[32]={};
    void tick() {
        top.clock=0;
        top.eval();
        top.clock=1;
        top.eval();
    }
public:
    ExecuteFour() {
        if(auto path=std::getenv("GEMWHU_DOTS"))history=std::fopen(path,"wb");
        top.reset=1;top.fire=0;tick();tick();
        top.reset=0;
    }
    void run(uint32_t inst,const uint32_t *w,const uint32_t *a,const uint32_t *old,uint32_t *sums) {
        top.instr=inst;
        for(int j=0;j<4;j++){
            top.weight[j]=w[j];
            top.activation[j]=a[j];
            top.previous[j]=old[j];
        }
        top.fire=1;tick();
        top.fire=0;tick();
        unsigned op=top.op;
        if(op<0x100||op>0x112){std::fprintf(stderr,"missing decode %08x\n",inst);std::abort();}
        if(history){
            std::fwrite(&op,4,1,history);
            for(auto words:{w,a,old,static_cast<const uint32_t*>(sums)})std::fwrite(words,4,4,history);
        }
        unsigned i=op-0x100,rd=inst>>7&31;
        stats[i]++;
        alias1[i]+=rd==(inst>>15&31);
        alias2[i]+=rd==(inst>>20&31);
        for(unsigned j=0;j<4;j++){
            if(top.result[j]!=sums[j]){
                std::fprintf(stderr,"word=%08x op=%03x count=%lu lane=%d rtl=%08x ref=%08x\n",
                    inst,op,stats[i],j,top.result[j],sums[j]);
                std::abort();
            }
            sums[j]=top.result[j];
        }
    }
    ~ExecuteFour(){
        top.final();
#ifdef WIDE_NAME
        std::puts("RTL " WIDE_NAME);
#endif
#ifdef FOLDTABLE_24
        std::puts("RTL foldtable");
#endif
        if(history)std::fclose(history);
        auto name=std::getenv("GEMWHU_WORDS");
        if(!name)return;
        auto f=std::fopen(name,"w");
        if(!f){std::perror(name);std::abort();}
        std::fputs("op,instructions,words,same_as_rs1,same_as_rs2\n",f);
        for(int j=0;j<32;j++)if(stats[j])
            std::fprintf(f,"0x%03x,%lu,%lu,%lu,%lu\n",j+0x100,stats[j],stats[j]*4,alias1[j],alias2[j]);
        std::fclose(f);
    }
};
extern "C" __attribute__((visibility("default"))) void run_four24(
    uint32_t inst,uint32_t *w,uint32_t *a,uint32_t *old,uint32_t *sums) {
    static ExecuteFour core;
    core.run(inst,w,a,old,sums);
}
