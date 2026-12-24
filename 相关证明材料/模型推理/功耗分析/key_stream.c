// Collect only the packed K matrix of layer 14. Leave NEMU's reference writeback unchanged.
#include <stdint.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
enum { segments = 192*576/32 };
static uint32_t target[segments][4];
static uint16_t chain[segments+1],slot[65536];
static FILE *stream;
static unsigned long long calls,selected;
static void close_stream(void){
    fclose(stream);
    FILE *f=fopen(getenv("KEY_COUNTS"),"w");
    fprintf(f,"%llu %llu\n",calls,selected);
    fclose(f);
}
static void open_stream(void){
    FILE *src=fopen(getenv("KEY_MATRIX"),"rb");
    if(!src || fread(target,16,segments,src)!=segments)exit(3);
    fclose(src);
    for(unsigned i=1;i<=segments;i++){
        unsigned b=target[i-1][0]&65535;
        chain[i]=slot[b];
        slot[b]=i;
    }
    stream=fopen(getenv("KEY_PORTS"),"wb");
    if(!stream)exit(4);
    atexit(close_stream);
}
void run_four24(uint32_t inst,uint32_t *w,uint32_t *a,uint32_t *old,uint32_t *out){
    if(!calls++)open_stream();
    uint32_t op=0x100u+(inst>>26)-8;
    for(unsigned i=slot[w[0]&65535];i;i=chain[i]){
        if(memcmp(target[i-1],w,16)==0){
            fwrite(&op,4,1,stream);
            fwrite(w,16,1,stream);
            fwrite(a,16,1,stream);
            fwrite(old,16,1,stream);
            fwrite(out,16,1,stream);
            ++selected;
            return;
        }
    }
}
