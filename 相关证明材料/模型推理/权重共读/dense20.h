/* Use the same four-row Q8 kernel as the independent projection comparison. */
#pragma push_macro("METHOD")
#undef METHOD
#define METHOD 11
#include "../17/split.h"
#include "vdot_q4.h"
typedef struct { int token; float score; int groups; } result17;
#ifdef VOCAB_UNROLL
#pragma GCC push_options
#pragma GCC optimize("O3","no-tree-vectorize","fp-contract=off")
#endif
#include "../17/q8four.h"
#ifdef VOCAB_UNROLL
#pragma GCC pop_options
#endif
#pragma pop_macro("METHOD")

static const full_layout17 *const dense20=(const void *)embeddings;
static void dense_embed20(float *out,int token) {
    int g=token/4,j=token%4;
    for (int b=0;b<BLOCKS;++b)
        for (int i=0;i<32;++i)
            out[32*b+i]=dense20->q[g][b][j][i]*dense20->scale[g][b][j];
}
