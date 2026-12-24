// Recover ordinary GGUF rows directly from a single copy of the target weights.
#include <sys/mman.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#if defined(__AVXVNNI__) && defined(__AVX2__)
#define FAST_Q4
#endif
#define HOST
#define main file_input_main
#include "decoder.c"
#undef main
#include "positions.h"

static uint16_t halfbits(float value) {
    return (union { _Float16 f; uint16_t bits; }){.f=(_Float16)value}.bits;
}
static void unpack_rows(const uint8_t *data,const uint8_t *vocab) {
    const uint8_t *code=data+OFF_matrix4;
    const uint16_t *index=(const void *)(data+OFF_index4);
    const float *scale=(const void *)(data+OFF_scales4);
    norms=(const void *)(data+OFF_norms);
    row4 *body=malloc(((OFF_index4-OFF_matrix4)/16)*sizeof(row4));
    block *head=malloc(V*(D/32)*sizeof(block));
    matrices=body;
    embed=head;
    const int m[]={D,K,K,D,H,H,D}, n[]={D,D,D,D,D,D,H};
#ifdef OFF_tile32
    const int rows=32;
#elif defined(OFF_sixteen)
    const int rows=16;
#elif defined(OFF_eight)
    const int rows=8;
#else
    const int rows=4;
#endif
    for(int layer=0;layer<L;layer++)for(int op=0;op<7;op++) {
        int b=n[op]/32;
        for(int g=0;g<m[op];g+=rows) {
            for(int j=0;j<b;j++){
                for(int r=0;r<rows;r++){
                    row4 *w=body+r*b+j;
#ifdef OFF_dot48
                    
                    w->d=index[r];
                    const uint8_t *lane=code+(r/4)*64+(r%4)*4;
                    for(int t=0;t<4;t++)for(int i=0;i<4;i++){
                        int k=(t/2)*16+i,shift=(t%2)*4;
                        w->q[t*4+i]=((lane[k]>>shift)&15)|((lane[k+32]>>shift)<<4);
                    }
#else
                    for(int t=0;t<4;t++)memcpy(w->q+t*4,code+(r/4)*64+t*16+(r%4)*4,4);
#ifdef OFF_fp16pair
                    w->d=halfbits(half(index[r])*16.f);
                    for(int t=0;t<16;t++)w->q[t]^=0x88;
#else
                    w->d=halfbits(scale[index[r]/4]);
#endif
#endif
                }
                index+=rows;
                code+=rows*16;
            }
            body+=rows*b;
        }
    }
    const uint8_t *q8q=vocab+OFF_q8q;
    const float *q8d=(const void *)(vocab+OFF_q8d);
    for(int g=0;g<V;g+=4)for(int j=0;j<D/32;j++){
        for(int r=0;r<4;r++){
            block *w=head+(g+r)*(D/32)+j;
            w->d=halfbits(q8d[r]);
            for(int t=0;t<8;t++)memcpy(w->q+t*4,q8q+t*16+r*4,4);
        }
        q8q+=128;
        q8d+=4;
    }
}

int main(int argc,char **argv){
    if(argc!=4)return 2;
    int fd=open(argv[1],O_RDONLY);
    struct stat st;
    if(fd<0 || fstat(fd,&st)!=0)return 3;
    const uint8_t *data=mmap(NULL,st.st_size,PROT_READ,MAP_PRIVATE,fd,0);
    close(fd);
    if(data==MAP_FAILED)return 4;
    for(unsigned i=0;i<65536;i++)decoded[i]=(float)((union {uint16_t u;_Float16 f;}){.u=i}).f;
    angles=read_data(argv[2]);
    uint8_t *vocab=read_data(argv[3]);
    unpack_rows(data,vocab);
    free(vocab);
#ifdef KV_REPLAY
    format=block64;
#endif
    int prefix,count,word,pos=0;
    if(scanf("%d %d",&prefix,&count)!=2 || prefix<1 || count<1 || prefix+count-1>NS)return 5;
    for(int i=0;i<prefix;i++) {
        if(scanf("%d",&word)!=1 || word<0 || word>=V)return 6;
        forward(word,pos++);
    }
    for(int i=0;i<count;i++) {
        choice top=lookup();
        printf("%u %u\n",top.id,top.bits);
        if(!top.id || i+1==count)break;
        forward(top.id,pos++);
    }
    return 0;
}
