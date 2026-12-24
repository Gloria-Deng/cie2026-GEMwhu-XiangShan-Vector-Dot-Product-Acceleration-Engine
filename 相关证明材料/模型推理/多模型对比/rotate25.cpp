#include "block_head.hpp"
extern "C" void refine25(int rows,const float *v,uint8_t *packed,float *restored) {
    using namespace dual17;
    ggml_cpu_init();
    auto restore=ggml_get_type_traits(GGML_TYPE_Q4_0)->to_float;
    for(int j=0;j<rows;++j) {
        auto *data=packed+18*blocks*j;
        for(int b=0;b<blocks;++b)
            BlockHead::improve4(v+j*dim+b*32,data+18*b);
        restore(data,restored+j*dim,dim);
    }
}
