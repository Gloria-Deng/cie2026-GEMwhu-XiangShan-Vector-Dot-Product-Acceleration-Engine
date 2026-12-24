// Count original Verilator changes by FST signal number. Save VDot ports after all changes of each timestamp.
#pragma once
#include <vector>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <algorithm>
#include "ports25.h"
namespace activity25 {
struct Entry {
    uint64_t value=0,events=0,flips=0;
    unsigned width=0,owner=0,offset=0;
};
static std::vector<Entry> signals;
static std::vector<uint32_t> wide;
static unsigned clockRoot;
static FILE *stream;
static bool started;
static uint64_t start,last,steps;
static void init(){
    FILE *f=std::fopen(std::getenv("GEMWHU_MAP"),"rb");
    unsigned n;
    if(!f || std::fread(&n,4,1,f)!=1 || std::fread(&clockRoot,4,1,f)!=1)std::abort();
    signals.resize(n+1);
    unsigned words=0;
    for(unsigned id=1;id<=n;id++){
        auto &s=signals[id];
        if(std::fread(&s.width,4,1,f)!=1 || std::fread(&s.owner,4,1,f)!=1)std::abort();
        if(s.width>64){s.offset=words;words+=(s.width+31)>>5;}
    }
    std::fclose(f);
    wide.resize(words);
    stream=std::fopen("dot-ports.bin","wb");
    if(!stream)std::abort();
    std::setvbuf(stream,nullptr,_IOFBF,1<<20);
}
static inline void scalar(uint32_t id,uint64_t value){
    Entry &s=signals[id];
    if(s.width<64)value&=(uint64_t(1)<<s.width)-1;
    if(s.events++)s.flips+=__builtin_popcountll(s.value^value);
    s.value=value;
}
static inline void vector(uint32_t id,const uint32_t *words){
    Entry &s=signals[id];
    auto *p=wide.data()+s.offset;
    unsigned n=(s.width+31)>>5,tail=s.width&31;
    unsigned mask=tail?(uint32_t(1)<<tail)-1:~0u;
    unsigned diff=0;
    for(unsigned i=0;i<n;i++){
        const uint32_t v=i==n-1?words[i]&mask:words[i];
        diff+=__builtin_popcount(p[i]^v);
        p[i]=v;
    }
    if(s.events++)s.flips+=diff;
}
struct Sample {
    uint64_t tick;
    uint32_t flags,op;
    uint32_t w[4],x[4],prior[4],out[4];
};
static void finish_tick(){
    Sample x{};
    x.tick=last;
    auto get=[](unsigned id){return uint32_t(signals[id].value);};
    x.flags=get(clockRoot) | (get(port25::clock)<<1) | (get(port25::reset)<<2) |
            (get(port25::io_in_valid)<<3) | (get(port25::io_in_ready)<<4) | (get(port25::io_out_valid)<<5) |
            (get(port25::io_in_bits_data_src_4)<<8);
    x.op=get(port25::io_in_bits_ctrl_fuOpType);
    auto copy=[](unsigned id,uint32_t *a){std::memcpy(a,wide.data()+signals[id].offset,16);};
    copy(port25::io_in_bits_data_src_0,x.w);
    copy(port25::io_in_bits_data_src_1,x.x);
    copy(port25::io_in_bits_data_src_2,x.prior);
    copy(port25::io_out_bits_res_data,x.out);
    std::fwrite(&x,sizeof(x),1,stream);
    if((++steps&131071)==0)std::fflush(stream);
}
static inline void tick(uint64_t now){
    if(!started){start=now;started=true;}
    else if(now!=last)finish_tick();
    last=now;
}
static void finish(){
    if(!stream)return;
    if(started)finish_tick();
    std::fclose(stream);
    stream=nullptr;
    const char *names[]={"other","frontend","backend_other","dataPath","vfExuBlock","vfScheduler","memBlock_other","dcache","l2cache"};
    uint64_t seen=0,active=0,bits=0,events=0,toggles=0,count[9]={},changes[9]={},flips[9]={};
    for(auto &s:signals)if(s.events){
        seen++;active+=s.flips!=0;bits+=s.width;events+=s.events-1;toggles+=s.flips;
        count[s.owner]++;changes[s.owner]+=s.events-1;flips[s.owner]+=s.flips;
    }
    FILE *total=std::fopen("total.csv","w");
    std::fprintf(total,"start,end,handles,seen,active,bits,events,bit_flips,clock_edges,samples\n");
    std::fprintf(total,"%lu,%lu,%zu,%lu,%lu,%lu,%lu,%lu,%lu,%lu\n",start,last,signals.size()-1,seen,active,bits,events,toggles,signals[clockRoot].flips,steps);
    std::fclose(total);
    if(std::getenv("GEMWHU_EVENTS")){
        FILE *file=std::fopen("counts.bin","wb");
        for(unsigned i=1;i<signals.size();i++){
            uint64_t data[2]={signals[i].events-1,signals[i].flips};
            std::fwrite(data,sizeof(data),1,file);
        }
        std::fclose(file);
    }
    FILE *out=std::fopen("scope.csv","w");
    std::fprintf(out,"scope,signals,events,flips\n");
    for(int i=0;i<9;i++)std::fprintf(out,"%s,%lu,%lu,%lu\n",names[i],count[i],changes[i],flips[i]);
    std::fclose(out);
}
}
