#include "graph48.h"
#include "pair48.h"

static void paired_multiply(struct ggml_tensor *dst,int ith,int nth,void *unused){
    (void)unused;
    const struct ggml_tensor *w=dst->src[0],*x=dst->src[1];
    struct ggml_tensor *tmp=dst->src[2];
    size_t blocks=x->ne[0]/32;
    for(int64_t i=2*ith;i<x->ne[1];i+=2*nth){
        const uint8_t *a=(const uint8_t *)x->data+i*x->nb[1];
        float *first=(float *)((uint8_t *)dst->data+i*dst->nb[1]);
        uint8_t *scratch=(uint8_t *)tmp->data+(i/2)*tmp->nb[1];
        if(i+1<x->ne[1]){
            float *second=(float *)((uint8_t *)first+dst->nb[1]);
            pair48(dst->ne[0],blocks,w->data,a,a+x->nb[1],first,second,(pair48_input *)scratch);
        }else{
            reuse48(dst->ne[0],blocks,w->data,a,first,(float *)scratch);
        }
    }
}

struct ggml_tensor * ggml_pair48(struct ggml_context *ctx,struct ggml_tensor *weights,
                                 struct ggml_tensor *q8,int64_t rows){
    int64_t n=q8->ne[1];
    struct ggml_tensor *tmp=ggml_new_tensor_2d(ctx,GGML_TYPE_I8,sizeof(pair48_input)*(q8->ne[0]/32),(n+1)/2);
    struct ggml_tensor *args[]={weights,q8,tmp};
    return ggml_custom_4d(ctx,GGML_TYPE_F32,rows,n,1,1,args,3,paired_multiply,GGML_N_TASKS_MAX,NULL);
}
