// Generate valid prior states by executing the whole prefix. Check the packed representation.
#define HOST
#define KV_REPLAY
#define main ordinary
#include "../20/smol/decoder.c"
#undef main
#include "stream_layout.h"
static tiled_history cache;

static float pack_head(const float *src,int8_t *where,int stride) {
    float peak=0.f;
    for(int j=0;j<A;j++)if(__builtin_fabsf(src[j])>peak)peak=__builtin_fabsf(src[j]);
    float d=half(encode(peak/127.f));
    for(int j=0;j<A;j++) {
        int value=d?nearest(src[j]/d):0;
        if(value*d!=src[j] || value< -127 || value>127)exit(11);
        where[j*stride]=(int8_t)value;
    }
    return d;
}
static void capture(int p) {
    for(int l=0;l<L;l++)for(int h=0;h<3;h++){
        cache.kd[l][h][p]=pack_head(report20.kv[p][l][0]+h*A,&cache.key[l][h][p/16][0][p%16],16);
        cache.vd[l][h][p]=pack_head(report20.kv[p][l][1]+h*A,cache.value[l][h][p],1);
    }
}
int main(int argc,char **argv){
    if(argc!=5)return 2;
    int prefix=atoi(argv[1]),extra=atoi(argv[2]);
    if(prefix<1 || extra<1 || prefix+extra-1>NS)return 3;
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    matrices=read_data("row.bin");
    norms=read_data("norm.bin");
    angles=read_data("../long-phase.bin");
    embed=read_data("../embedding.bin");
    format=block64;
    int word;
    for(int p=0;p<prefix-1;p++){
        if(scanf("%d",&word)!=1)return 4;
        forward(word,p);
        capture(p);
    }
    FILE *out=fopen(argv[3],"wb");
    if(!out || fwrite(&cache,sizeof(cache),1,out)!=1 || fclose(out))return 5;
    if(scanf("%d",&word)!=1)return 4;
    for(int i=0;i<extra;i++){
        int pos=prefix-1+i;
        step(pos,word);
        capture(pos);
        word=report20.step[pos].best.id;
        printf("%d %u %u\n",pos,word,report20.step[pos].best.bits);
    }
    out=fopen(argv[4],"wb");
    if(!out || fwrite(&cache,sizeof(cache),1,out)!=1 ||
       fwrite(report20.step+prefix-1,sizeof(record),extra,out)!=(size_t)extra)return 6;
    return fclose(out);
}
