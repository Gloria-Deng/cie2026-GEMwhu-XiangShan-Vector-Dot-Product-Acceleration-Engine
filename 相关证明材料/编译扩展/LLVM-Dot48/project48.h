#pragma once
#include <stdint.h>
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct { uint8_t q[4][4][4]; float scale[4]; } packed48;
void pack48(size_t rows,size_t blocks,const void *q4,packed48 *out);
void project48(size_t rows,size_t blocks,const packed48 *matrix,const void *q8,float *out);
void reuse48(size_t rows,size_t blocks,const packed48 *matrix,const void *q8,float *out,float *scratch);
#ifdef __cplusplus
}
#endif
