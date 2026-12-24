#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include "ggml.h"
#include "ggml-cpu.h"

static void load(const char *path, void *data, size_t size) {
    FILE *f=fopen(path,"rb");
    if (!f || fread(data,1,size,f)!=size) exit(2);
    fclose(f);
}

int main(int argc,char **argv) {
    if (argc!=5) return 2;
    ggml_cpu_init();
    struct ggml_context *ctx=ggml_init((struct ggml_init_params){16u<<20,NULL,false});
    const int rows=atoi(argv[3]);
    struct ggml_tensor *w=ggml_new_tensor_2d(ctx,GGML_TYPE_Q8_0,288,rows);
    struct ggml_tensor *x=ggml_new_tensor_2d(ctx,GGML_TYPE_Q8_0,288,3);
    load(argv[1],w->data,ggml_nbytes(w));
    load(argv[2],x->data,ggml_nbytes(x));
    struct ggml_tensor *y=ggml_mul_mat(ctx,w,x);
    struct ggml_cgraph *g=ggml_new_graph_custom(ctx,32,false);
    ggml_build_forward_expand(g,y);
    if (ggml_graph_compute_with_ctx(ctx,g,1)!=GGML_STATUS_SUCCESS) return 3;
    FILE *f=fopen(argv[4],"wb");
    if (!f || fwrite(y->data,1,ggml_nbytes(y),f)!=ggml_nbytes(y)) return 4;
    fclose(f);
    ggml_free(ctx);
}
