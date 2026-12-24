#include "scale20.h"
typedef struct {
    uint16_t offset[8000][9][4];
    int8_t q[8000][9][128];
} compact_vocab20;
static const compact_vocab20 *const compact20=(const void *)embeddings;
static void dense_embed20(float *out,int token){
    int g=token/4,j=token%4;
    for(int b=0;b<9;b++){
        float d=SCALE20(compact20->offset[g][b][j]>>2);
        for(int i=0;i<32;i++)out[b*32+i]=d*compact20->q[g][b][i/4*16+4*j+i%4];
    }
}
extern void stream20(const void *,const void *,const void *,const void *,void *,const float *);
static int outer20(const void *activation){
    const block_q8_0 *x=activation;
    float scales[9];
    struct {float score[4];int group[4];} best;
    for(int i=0;i<9;i++) scales[i]=SCALE20(x[i].d);
    stream20(compact20->q,x,compact20->offset,scales,&best,ggml_table_f32_f16);
    int k=0;
    for(int j=1;j<4;j++)
        if(best.score[j]>best.score[k] || (best.score[j]==best.score[k] && best.group[j]<best.group[k])) k=j;
    return 4*best.group[k]+k;
}
