// The serial instance supplies NEMU writeback. A second instance can consume
#include "VDecoder48.h"
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <cstdint>

static void compare(bool ok,const char* name,uint32_t inst) {
    if (!ok) {
        std::fprintf(stderr,"decoder48 mismatch %s instruction=%08x\n",name,inst);
        std::abort();
    }
}
static unsigned operation(unsigned f) {
    return f>=35 ? 0x133+(f-35) : f>=29 ? 0x130+(f-29)%3 : 0x100+f-8;
}
static bool reads_old(unsigned f) {
    return f!=12 && f!=16 && f!=24 && f!=27 && f!=29 && f!=32 && f!=35;
}
struct Pipe {
    VDecoder48 top;
    uint32_t last=0,ref[4]{};
    bool fault=false;
    void edge() {
        top.clock=0; top.eval();
        top.clock=1; top.eval();
    }
    Pipe() {
        top.reset=1;top.io_valid=0;edge();edge();
        top.reset=0;
    }
    ~Pipe(){ top.final(); }
    void push(uint32_t inst=0,const uint32_t *w=nullptr,const uint32_t *a=nullptr,
              const uint32_t *vd=nullptr,const uint32_t *expected=nullptr,unsigned mode=0) {
        top.io_valid=!!inst;
        top.io_instr=inst;
        top.io_vl=mode==1 ? 8:16;
        top.io_vtype_vsew=mode==2;
        top.io_vtype_vlmul=mode==3;
        top.io_vstart=mode==4;
        top.io_vtype_illegal=mode==5;
        if(mode==6) top.io_instr&=~(1u<<25);
        if(inst)for(unsigned i=0;i<4;i++){
            top.io_src_0[i]=w[i];
            top.io_src_1[i]=a[i];
            top.io_src_2[i]=vd[i];
        }
        edge();
        if(inst) {
            const unsigned f=inst>>26;
            const bool read=reads_old(f);
            compare(top.io_accepted && top.io_op==operation(f),"opcode",inst);
            compare(top.io_readOld==read && top.io_depends==read && !top.io_partial,"old_vd",inst);
            compare(top.io_badDecode==(mode>=2),"decode exception",inst);
        }
        compare(top.io_outValid==!!last,"valid",last);
        if(last){
            compare(top.io_rd==((last>>7)&31),"rd",last);
            compare(top.io_illegal==fault,"execution exception",last);
            if(!fault)for(unsigned j=0;j<4;j++)compare(top.io_result[j]==ref[j],"writeback",last);
        }
        last=inst;
        fault=mode!=0;
        if(inst)std::memcpy(ref,expected,16);
    }
};
struct DecodeUnit {
    Pipe core,stream;
    const char *path=std::getenv("GEMWHU_DOTS");
    std::FILE *data=path ? std::fopen(path,"wb") : nullptr;
    bool replay=std::getenv("GEMWHU_STREAM")!=nullptr;
    unsigned long count[37]{},w_alias[37]{},x_alias[37]{};
    void run(uint32_t inst,uint32_t *w,uint32_t *a,uint32_t *old,uint32_t *sums) {
        unsigned f=inst>>26, rd=inst>>7&31;
        w_alias[f]+=rd==(inst>>15&31);
        x_alias[f]+=rd==(inst>>20&31);
        if(replay){
            if(!count[f])for(unsigned state=1;state<=6;state++)
                stream.push(inst,w,a,old,sums,state);
            stream.push(inst,w,a,old,sums);
        }
        count[f]++;
        core.push(inst,w,a,old,sums);
        core.push();
        for(unsigned j=0;j<4;j++)sums[j]=core.top.io_result[j];
        if(data) {
            uint32_t op=operation(f);
            std::fwrite(&op,4,1,data);
            for(auto words:{w,a,old,sums})std::fwrite(words,4,4,data);
        }
    }
    ~DecodeUnit() {
        if(data)std::fclose(data);
        if(replay)stream.push();
        auto name=std::getenv("GEMWHU_WORDS");
        auto file=std::fopen(name,"w");
        std::fputs("op,instructions,words,same_as_rs1,same_as_rs2,depends_old,continuous,configuration_errors\n",file);
        for(unsigned f=8;f<37;f++)if(count[f])
            std::fprintf(file,"0x%03x,%lu,%lu,%lu,%lu,%lu,%lu,%u\n",operation(f),count[f],4*count[f],
               w_alias[f],x_alias[f],reads_old(f)?count[f]:0ul,replay?count[f]:0ul,replay?6:0);
        std::fclose(file);
        std::puts("RTL decoder");
    }
};
extern "C" __attribute__((visibility("default"))) void run_four24(
    uint32_t inst,uint32_t *w,uint32_t *a,uint32_t *old,uint32_t *sums) {
    static DecodeUnit decoder;
    decoder.run(inst,w,a,old,sums);
}
