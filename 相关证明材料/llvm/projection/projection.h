#ifndef GEMWHU_LLVM_PROJECTION_H
#define GEMWHU_LLVM_PROJECTION_H

#include "../../applications/q8_gemv/qkv_batch/qkv.h"
#include "../../applications/q8_gemv/qkv_batch/outer4/q8_outer4.h"

typedef void q8_projection(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                           float *output, size_t rows, size_t columns, size_t tokens);

q8_projection q8_project;
q8_projection q8_project_rvv;
q8_projection q8_project_dot8;
q8_projection q8_project_dot16;

typedef enum { Q8_RVV_ONLY, Q8_DOT8, Q8_DOT16, Q8_DOT16_OUTER4 } q8_capability;
typedef enum { Q8_RVV_INNER, Q8_RVV_OUTER, Q8_PACK_AND_OUTER, Q8_USE_DOT8,
               Q8_USE_DOT16, Q8_HAND_DOT16, Q8_OUTER4_RAW, Q8_OUTER4_READY,
               Q8_OUTER4_PACK } q8_method;

typedef struct {
    // Each buffer holds the packed blocks for the same weights and shape.
    qkv_rvv_block *rvv;
    q8_outer4_block *outer4;
    bool rvv_ready;
    bool outer4_ready;
    bool hot;
    bool reuse_hot;
} q8_weight_state;

// expected_calls includes this call. Zero uses the cost of the current call alone.
q8_method q8_choose_adaptive(size_t rows, size_t columns, size_t tokens,
                             q8_capability capability, const q8_weight_state *state,
                             size_t expected_calls);
q8_method q8_project_adaptive(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                              float *output, size_t rows, size_t columns, size_t tokens,
                              q8_capability capability, q8_weight_state *state,
                              size_t expected_calls);

q8_method q8_choose(size_t rows, size_t columns, size_t tokens, q8_capability capability,
                    bool ready, bool can_pack, size_t expected_calls);

q8_method q8_project_auto(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                          float *output, size_t rows, size_t columns, size_t tokens,
                          q8_capability capability, const qkv_rvv_block *ready,
                          qkv_rvv_block *pack_buffer, size_t expected_calls);

#endif
