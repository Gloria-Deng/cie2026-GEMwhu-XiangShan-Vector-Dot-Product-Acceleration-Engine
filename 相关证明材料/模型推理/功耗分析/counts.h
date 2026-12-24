// Count each Verilator signal once. All declared net and pin aliases share its data.
#include <cstdint>
#include <string>
#include <vector>
#include <cstdio>
namespace dot_stats {
struct Bit {
    uint32_t state=0, changes=0;
    uint64_t previous=0, high=0;
    inline void set(uint32_t x,uint64_t tick){
        if(state==x)return;
        if(state)high+=tick-previous;
        state=x;
        previous=tick;
        changes+=tick!=0;
    }
};
struct Signal { uint32_t code; int msb,lsb; std::string name; };
struct Counters {
    uint64_t tick=0;
    std::vector<Signal> labels;
    std::vector<int> start;
    std::vector<Bit> bits;
    void add(uint32_t code,const std::string &name,bool bus,int msb,int lsb){
        if(start.size()<=code)start.resize(code+1,-1);
        if(start[code]<0){
            start[code]=int(bits.size());
            bits.resize(bits.size()+1+std::abs(msb-lsb));
        }
        labels.push_back({code,bus?msb:-1,bus?lsb:-1,name});
    }
    inline Bit *address(uint32_t code){return bits.data()+start[code];}
    inline void word(uint32_t code,uint64_t value,int width){
        Bit *b=address(code);
        for(int i=0;i<width;i++)b[i].set((value>>i)&1,tick);
    }
    inline void wide(uint32_t code,const uint32_t *value,int width){
        Bit *b=address(code);
        for(int i=0;i<width;i++)b[i].set((value[i/32]>>(i%32))&1,tick);
    }
    ~Counters(){
        if(!tick)return;
        auto *out=std::fopen("activity.tsv","w");
        std::fprintf(out,"%llu\n",(unsigned long long)tick);
        for(const auto &sig:labels){
            Bit *values=address(sig.code);
            for(int j=0;j<=std::abs(sig.msb-sig.lsb);j++){
                auto &bit=values[j];
                uint64_t high=bit.high+(bit.state?tick-bit.previous:0);
                int idx=sig.lsb+j*(sig.msb>=sig.lsb?1:-1);
                std::fprintf(out,"%s\t%d\t%llu\t%u\n",sig.name.c_str(),idx,
                              (unsigned long long)high,bit.changes);
            }
        }
        std::fclose(out);
    }
};
static Counters totals;
}
