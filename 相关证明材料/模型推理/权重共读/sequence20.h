#include "batch.h"
#include "vdot_q4.h"
static workspace20 scratch20;
static answers20 answers;
static const weights20 *const vocab20=(const void *)embeddings;

static void embed20(float *dst,int token) {
    int g=token/4,j=token%4;
    for (int b=0;b<9;++b) {
        const uint8_t *hi=vocab20->hi[g][b]+16*j;
        const uint8_t *lo=vocab20->lo[g][b]+16*j;
        float d=vocab20->scale[g][b][j];
        for (int i=0;i<32;++i)
            dst[32*b+i]=(16*(digit17(hi,i)-8)+digit17(lo,i))*d;
    }
}

static inline int offset20(const block_q8_0 *x) {
    int s=0;
    for (int i=0;i<32;++i) s+=x->qs[i];
    return s*8;
}

static inline float part20(int token,int b,const block_q8_0 *a,int offset) {
    int g=token/4,j=token%4;
    int h=gemwhu_q4_dot_packed(vocab20->hi[g][b]+16*j,a[b].qs);
    int l=gemwhu_q4_dot_packed(vocab20->lo[g][b]+16*j,a[b].qs);
    return (16*h+l+offset)*(vocab20->scale[g][b][j]*ggml_table_f32_f16[a[b].d]);
}

static int grouped20(const void *input,int n) {
    batch20(vocab20,input,ggml_table_f32_f16,n,&scratch20,&answers);
    return answers.pick[0].token;
}

static int capture20(const block_q8_0 *a,float *scores) {
    int best=0;
    for (int g=0;g<GROUPS;++g) {
        restore20(vocab20,g,scratch20.scratch);
        for (int j=0;j<4;++j) {
            float y=0;
            for (int b=0;b<9;++b) {
                int d=vdotacc_dot(scratch20.scratch[b][j],a[b].qs);
                y+=d*(vocab20->scale[g][b][j]*ggml_table_f32_f16[a[b].d]);
            }
            scores[4*g+j]=y;
            if (y>scores[best]) best=4*g+j;
        }
    }
    return best;
}
