#ifndef GEMWHU_Q8_OUTER4_H
#define GEMWHU_Q8_OUTER4_H

#include "../qkv.h"

enum {
    Q8_OUTER4_ROWS = 4,
    Q8_OUTER4_K = 4,
    Q8_OUTER4_STEPS = QKV_BLOCK_SIZE / Q8_OUTER4_K,
    Q8_OUTER4_BLOCKS = ((QKV_ROWS + Q8_OUTER4_ROWS - 1) / Q8_OUTER4_ROWS) * QKV_BLOCKS,
};

typedef struct {
    int8_t weights[Q8_OUTER4_STEPS][Q8_OUTER4_ROWS][Q8_OUTER4_K];
    float scales[Q8_OUTER4_ROWS];
} q8_outer4_block;

void q8_outer4_pack(const qkv_q8_block *weights, q8_outer4_block *packed);
void q8_outer4_project(const q8_outer4_block *packed, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens);
void q8_outer4_project_ggml(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                            float *outputs, size_t tokens);

#endif
