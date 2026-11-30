#include "projection.h"

void qkv_project_dot16(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens)
{
    q8_project(weights, inputs, outputs, QKV_ROWS, 288, tokens);
}
