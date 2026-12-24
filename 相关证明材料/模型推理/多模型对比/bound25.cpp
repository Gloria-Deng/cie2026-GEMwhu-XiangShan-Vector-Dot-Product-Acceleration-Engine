// Score the same block-Q8 weights and queries through the linked GGML implementation.
#include "ggml-cpu.h"
#include <cstdint>
extern "C" void score25(const uint8_t *rows,const uint8_t *queries,float *scores,
                        int dim,int n,int count) {
    ggml_cpu_init();
    const auto vec=ggml_get_type_traits_cpu(GGML_TYPE_Q8_0)->vec_dot;
    int bytes=dim/32*34;
    for(int j=0;j<count;++j)
        for(int i=0;i<n;++i)
            vec(dim,scores+j*n+i,0,rows+i*bytes,0,queries+j*bytes,0,1);
}
