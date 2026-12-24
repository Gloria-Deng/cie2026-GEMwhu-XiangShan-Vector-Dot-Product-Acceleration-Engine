#include "graph48.h"
#include "ggml-cpu.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "shape48.h"

static void load(const char *name,struct ggml_tensor *a){
    FILE *f=fopen(name,"rb");
    if(!f || fread(a->data,1,ggml_nbytes(a),f)!=ggml_nbytes(a))exit(2);
    fclose(f);
}
static void compare(struct ggml_tensor *a,struct ggml_tensor *b,const char *stage){
    float *x=a->data,*y=b->data;
    int n=ggml_nelements(a),same=0;
    float error=0;
    for(int i=0;i<n;i++){
        if(memcmp(x+i,y+i,4)==0)same++;
        error=fmaxf(error,fabsf(x[i]-y[i]));
    }
    printf("%s,%d,%d,%.9g,%zu\n",stage,n,same,error,ggml_nbytes(a));
}
static struct ggml_tensor *rotate(struct ggml_context *ctx,struct ggml_tensor *x,struct ggml_tensor *positions){
    return ggml_rope_ext(ctx,ggml_reshape_3d(ctx,x,64,3,STEPS),positions,NULL,
                         64,GGML_ROPE_TYPE_NORMAL,2048,100000,1,0,1,0,0);
}
int main(void){
    ggml_cpu_init();
    struct ggml_context *ctx=ggml_init((struct ggml_init_params){.mem_size=4*1024*1024});
    struct ggml_tensor *w=ggml_new_tensor_2d(ctx,GGML_TYPE_Q4_0,BLOCKS*32,ROWS);
    struct ggml_tensor *x=ggml_new_tensor_2d(ctx,GGML_TYPE_Q8_0,BLOCKS*32,STEPS);
    struct ggml_tensor *expected=ggml_new_tensor_2d(ctx,GGML_TYPE_F32,ROWS,STEPS);
    load("original.data",w);
    load("queries.data",x);
    load("expected.data",expected);
    struct ggml_tensor *packed=ggml_dot48_pack(ctx,w);
    struct ggml_tensor *ref=ggml_mul_mat(ctx,w,x);
#ifdef GGML_PAIR48
    struct ggml_tensor *ours=ggml_pair48(ctx,packed,x,ROWS);
#else
    struct ggml_tensor *ours=ggml_dot48(ctx,packed,x,ROWS);
#endif
    struct ggml_tensor *angle=NULL,*rotated=NULL,*target=NULL;
    struct ggml_cgraph *g=ggml_new_graph(ctx);
    if(ROWS==192){
        struct ggml_tensor *pos=ggml_new_tensor_1d(ctx,GGML_TYPE_I32,STEPS);
        for(int i=0;i<STEPS;i++)((int32_t *)pos->data)[i]=i+2;
        angle=rotate(ctx,ref,pos);
        rotated=rotate(ctx,ours,pos);
        target=rotate(ctx,expected,pos);
        ggml_build_forward_expand(g,angle);
        ggml_build_forward_expand(g,rotated);
        ggml_build_forward_expand(g,target);
    }else{
        ggml_build_forward_expand(g,ref);
        ggml_build_forward_expand(g,ours);
    }
    if(ggml_graph_compute_with_ctx(ctx,g,2)!=GGML_STATUS_SUCCESS)return 3;
    printf("stage,values,same,max_abs,bytes\n");
    compare(ours,expected,"custom_vs_row");
    compare(ours,ref,"custom_vs_native");
    int diff=memcmp(ours->data,expected->data,ggml_nbytes(expected));
    if(rotated){
        compare(rotated,target,"rope_vs_row");
        compare(rotated,angle,"rope_vs_native");
        diff|=memcmp(rotated->data,target->data,ggml_nbytes(target));
    }
    ggml_free(ctx);
    return diff!=0;
}
