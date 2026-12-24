#ifndef GEMWHU_LLVM_PROJECTION_H
#define GEMWHU_LLVM_PROJECTION_H

#include "../../applications/q8_gemv/qkv_batch/qkv.h"

typedef void q8_projection(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                           float *output, size_t rows, size_t columns, size_t tokens);

q8_projection q8_project;
q8_projection q8_project_rvv;
q8_projection q8_project_dot8;
q8_projection q8_project_dot16;

typedef enum { Q8_RVV_ONLY, Q8_DOT8, Q8_DOT16 } q8_capability;
typedef enum { Q8_RVV_INNER, Q8_RVV_OUTER, Q8_PACK_AND_OUTER, Q8_USE_DOT8,
               Q8_USE_DOT16 } q8_method;

q8_method q8_choose(size_t rows, size_t columns, size_t tokens, q8_capability capability,
                    bool ready, bool can_pack, size_t expected_calls);

q8_method q8_project_auto(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                          float *output, size_t rows, size_t columns, size_t tokens,
                          q8_capability capability, const qkv_rvv_block *ready,
                          qkv_rvv_block *pack_buffer, size_t expected_calls);

#endif
