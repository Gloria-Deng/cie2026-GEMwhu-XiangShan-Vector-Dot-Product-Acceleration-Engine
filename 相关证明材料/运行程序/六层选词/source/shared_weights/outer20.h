#ifdef IDENTICAL17
#define ROW_OF17(token) token_to_row17[token]
#define ID_OF17(row) row_to_token17[row]
#else
#define ROW_OF17(token) (token)
#define ID_OF17(row) (row)
#endif
#if defined(RADIUS17) && (defined(PAIRS18) || defined(CLIENTS20))
#include "../selection/radius.h"
#elif defined(RADIUS17)
#include "../selection/radius_solo.h"
#elif defined(VOCAB16_20)
#include "compact_vocab.h"
#else
#include "batch.h"
static const weights20 *const dense20=(const void *)embeddings;
static void dense_embed20(float *out,int token) {
    token=ROW_OF17(token);
    int g=token/4,j=token%4;
    for (int b=0;b<BLOCKS;++b)
        for (int i=0;i<32;++i)
            out[32*b+i]=(int8_t)dense20->hi[g][b][(i/4)*16+j*4+i%4]*dense20->scale[g][b][j];
}
#ifdef PAIRS18
static workspace20 pair_workspace18;
static answers20 pair_answers18;
static int outer20(const void *activation) {
    batch20(dense20,activation,ggml_table_f32_f16,1,&pair_workspace18,&pair_answers18);
    return pair_answers18.pick[0].token;
}
#else
static int outer20(const void *activation) {
    static workspace20 scratch;
    static answers20 scores;
    batch20(dense20,activation,ggml_table_f32_f16,1,&scratch,&scores);
    return scores.pick[0].token;
}
#endif

#endif
