#include "graph48.h"
#include "project48.h"
#include <stddef.h>

void choose48(size_t,size_t,const packed48 *,const void *,float *,float *);

struct ggml_tensor * ggml_dot48_pack(struct ggml_context *model,const struct ggml_tensor *q4){
    size_t blocks=q4->ne[0]/32,rows=q4->ne[1];
    struct ggml_tensor *p=ggml_new_tensor_2d(model,GGML_TYPE_I8,sizeof(packed48)*blocks,(rows+3)/4);
    pack48(rows,blocks,q4->data,(packed48 *)p->data);
    return p;
}
static void multiply(struct ggml_tensor *dst,int ith,int nth,void *unused){
    (void)unused;
    const struct ggml_tensor *p=dst->src[0],*x=dst->src[1];
    struct ggml_tensor *tmp=dst->src[2];
    size_t blocks=x->ne[0]/32;
    for(int64_t i=ith;i<x->ne[1];i+=nth){
        const unsigned char *v=(const unsigned char *)x->data+i*x->nb[1];
        float *result=(float *)((unsigned char *)dst->data+i*dst->nb[1]);
        choose48(dst->ne[0],blocks,(const packed48 *)p->data,v,result,(float *)tmp->data+i*blocks);
    }
}
struct ggml_tensor * ggml_dot48(struct ggml_context *ctx,struct ggml_tensor *weights,
                                struct ggml_tensor *q8,int64_t rows){
    struct ggml_tensor *tmp=ggml_new_tensor_2d(ctx,GGML_TYPE_F32,q8->ne[0]/32,q8->ne[1]);
    struct ggml_tensor *args[]={weights,q8,tmp};
    return ggml_custom_4d(ctx,GGML_TYPE_F32,rows,q8->ne[1],1,1,args,3,multiply,GGML_N_TASKS_MAX,NULL);
}
