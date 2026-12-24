// Run successive RV64 calls inside one NEMU memory. Each call starts with the boot registers.
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dlfcn.h>
#include "cosim_layout.h"
static uint64_t u(const char *s){return strtoull(s,0,0);}
int main(int argc,char **argv){
    if(argc<12)return 2;
    void *h=dlopen(argv[1],RTLD_NOW|RTLD_GLOBAL);
    if(!h){fprintf(stderr,"%s\n",dlerror());return 2;}
    void (*init)(unsigned)=dlsym(h,"difftest_init_v2");
    void (*boot)(void)=dlsym(h,"difftest_init");
    void (*size)(size_t)=dlsym(h,"difftest_set_ramsize");
    void (*copy)(uint64_t,void*,size_t,int)=dlsym(h,"difftest_memcpy");
    void (*reg)(void*,int)=dlsym(h,"difftest_regcpy");
    void (*step)(uint64_t)=dlsym(h,"difftest_exec");
    unsigned *sz=dlsym(h,"DIFFTEST_REG_SIZE");
    if(!sz || *sz!=OFF_END || (!init&&!boot)||!copy||!reg||!step)return 3;
    if(size)size(128u<<20);
    if(init)init(OFF_END);else boot();
    uint64_t start=0x80000000,at=start;
    const uint64_t ok=u(argv[2]),bad=u(argv[3]),query=u(argv[4]);
    const uint64_t request=start+u(argv[5]),response=u(argv[6]),state=u(argv[7]),kv=u(argv[8]);
    const unsigned cap=u(argv[9]),per=u(argv[10]);
    uint8_t *page=malloc(1<<20);
    for(int a=11;a<argc;a++){
        FILE *in=fopen(argv[a],"rb");
        if(!in){perror(argv[a]);return 4;}
        size_t n;
        while((n=fread(page,1,1<<20,in))){copy(at,page,n,1);at+=n;}
        fclose(in);
    }
    const uint8_t *cpu=dlsym(h,"cpu");
    uint8_t initial[OFF_END],tmp[OFF_END];
    reg(initial,0);
    memset(initial+OFF_GPR,0,32*8);
    uint64_t m=3,fs=3ULL<<9;
    memcpy(initial+OFF_PC,&start,8);
    memcpy(initial+OFF_MODE,&m,8);
    memcpy(initial+OFF_MSTATUS,&fs,8);
    unsigned in[cap+3],out[3*cap+1],meta[2];
    const char *dump=getenv("GEMWHU_SESSION_KV");
    FILE *states=fopen("states.bin","wb");
    unsigned turn=0;
    printf("SESSION %llu\n",(unsigned long long)(at-start));fflush(stdout);
    while(scanf("%u %u %u",in,in+1,in+2)==3){
        if(!in[0]||!in[1]||in[0]>cap||in[1]>cap-in[0]+1)return 5;
        for(unsigned j=0;j<in[0];j++){
            if(scanf("%u",in+3+j)!=1 || in[3+j]>=49152)return 5;
        }
        
        copy(request,in,(3+in[0])*4,1);
        memcpy(tmp,initial,OFF_END);
        reg(tmp,1);
        uint64_t pc=start,first=0,instructions=0;
        const uint64_t n=in[0]+in[1]-1,limit=n*(50000000+20000*n);
        while(pc!=ok && pc!=bad && instructions<limit){
            step(1);
            instructions++;
            if(!cpu)reg(tmp,0);
            memcpy(&pc,(cpu?cpu:tmp)+OFF_PC,8);
            if(pc==2147581976ULL){
                uint64_t addr;
                memcpy(&addr,(cpu?cpu:tmp)+OFF_GPR+10*8,8);
                addr-=2304;
                copy(addr,page,2304,0);
                fwrite(&instructions,8,1,states);
                fwrite(&addr,8,1,states);
                fwrite(page,1,2304,states);
            }
            if(pc==query && !first)first=instructions;
        }
        if(pc!=ok){fprintf(stderr,"RV64 stopped at 0x%lx\n",(unsigned long)pc);return 6;}
        copy(2266274752ULL,page,612,0);fwrite(page,1,612,states);fclose(states);
        copy(response,out,(1+3*in[1])*4,0);
        copy(state,meta,sizeof(meta),0);
        if(!out[0]||out[0]>in[1]||meta[1]!=in[0]+out[0]-1)return 7;
        if(dump){
            char file[4096];
            snprintf(file,sizeof(file),"%s/%u.kv",dump,turn);
            FILE *f=fopen(file,"wb");
            if(!f){perror(file);return 8;}
            size_t total=(per==46080?meta[1]:cap)*per;
            for(size_t i=0;i<total;i+=1<<20){
                size_t bytes=total-i;
                if(bytes>1<<20)bytes=1<<20;
                copy(kv+i,page,bytes,0);
                if(fwrite(page,1,bytes,f)!=bytes)return 8;
            }
            fclose(f);
        }
        printf("ANSWER %u %u %u %lu %lu %u",turn++,meta[0],meta[1],(unsigned long)(first?first:instructions),
               (unsigned long)instructions,out[0]);
        for(unsigned j=1;j<=out[0]*3;j++)printf(" %u",out[j]);
        putchar('\n');fflush(stdout);
    }
    free(page);
    return 0;
}
