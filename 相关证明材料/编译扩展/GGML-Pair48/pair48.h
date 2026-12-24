#pragma once
#include "project48.h"
typedef struct { int8_t q[4][16];float scale[2]; } pair48_input;
void pair48(size_t rows,size_t blocks,const packed48 *weights,const void *query_a,const void *query_b,
            float *out_a,float *out_b,pair48_input *scratch);
