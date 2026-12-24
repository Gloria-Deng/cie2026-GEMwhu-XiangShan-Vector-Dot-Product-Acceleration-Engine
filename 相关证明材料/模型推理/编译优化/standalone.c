/* A standalone GGML projection comparison. Supply a binary output filename. */
#include "ggml.h"
#include "ggml-cpu.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint32_t state = 1234567;
static void fill(struct ggml_tensor * t) {
    int64_t count = ggml_nelements(t);
    float * src = malloc((size_t)count*sizeof(float));
    for (int64_t i = 0; i < count; ++i) {
        state = state*1664525u + 1013904223u;
        src[i] = ((int)(state >> 16) - 32768)/65536.0f;
    }
    if (t->type == GGML_TYPE_F32) {
        memcpy(t->data,src,ggml_nbytes(t));
    } else {
        ggml_quantize_chunk(t->type, src, t->data, 0, t->ne[1], t->ne[0], NULL);
    }
    free(src);
}

static int project(FILE * out, int cols, int rows, int batch, enum ggml_type type, int threads) {
    struct ggml_context * ctx = ggml_init((struct ggml_init_params){16u << 20,NULL,false});
    struct ggml_tensor * w = ggml_new_tensor_2d(ctx,GGML_TYPE_Q8_0,cols,rows);
    struct ggml_tensor * x = ggml_new_tensor_2d(ctx,type,cols,batch);
    fill(w);
    fill(x);
    struct ggml_tensor * y = ggml_mul_mat(ctx,w,x);
    struct ggml_cgraph * graph = ggml_new_graph_custom(ctx,32,false);
    ggml_build_forward_expand(graph,y);
    if (ggml_graph_compute_with_ctx(ctx,graph,threads) != GGML_STATUS_SUCCESS) return 1;
    const size_t n = ggml_nbytes(y);
    if (fwrite(y->data,1,n,out) != n) return 1;
    fprintf(stderr,"%d,%d,%d,%s,%d,%zu\n",cols,rows,batch,ggml_type_name(type),threads,n/4);
    ggml_free(ctx);
    return 0;
}

int main(int argc,char **argv) {
    if (argc != 2) return 1;
    FILE * out = fopen(argv[1],"wb");
    if (!out) return 1;
    ggml_cpu_init();
    for (int threads = 1; threads <= 2; threads++) {
        state = 1234567;
        if (project(out,288,67,3,GGML_TYPE_Q8_0,threads) ||
            project(out,576,1025,1,GGML_TYPE_F32,threads) ||
            project(out,768,288,4,GGML_TYPE_F32,threads) ||
            project(out,4096,512,16,GGML_TYPE_F32,threads)) return 1;
    }
    return fclose(out) != 0;
}
