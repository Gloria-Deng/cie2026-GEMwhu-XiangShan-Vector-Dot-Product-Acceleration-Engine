#include "../projection.h"

_Static_assert(sizeof(qkv_q8_block) == 34, "GGML Q8_0 block size");

void q8_workgroup(const uint8_t *weights, size_t weight_offset, const uint8_t *input,
                  size_t input_offset, float *output, size_t output_offset, size_t id)
{
    const size_t row = id * 4;
    const qkv_q8_block *w = (const qkv_q8_block *)(weights + weight_offset);
    const qkv_q8_block *x = (const qkv_q8_block *)(input + input_offset);
    q8_project(w + row, x, output + output_offset + row, 4, QKV_BLOCK_SIZE, 1);
}
