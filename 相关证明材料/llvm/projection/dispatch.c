#include "projection.h"

// Measured on Stories15M layer-0 QKV. See results/xiangshan-qkv-cycles.csv.
static const bool dot16_faster_than_ready_rvv[] = {
    [1] = true,
    [3] = true,
    [4] = true,
};

q8_method q8_choose(size_t rows, size_t columns, size_t tokens, q8_capability capability,
                    bool ready, bool can_pack, size_t expected_calls)
{
    if (tokens && rows == QKV_ROWS && columns == QKV_BLOCKS * QKV_BLOCK_SIZE) {
        if (capability == Q8_DOT16 &&
            tokens < sizeof(dot16_faster_than_ready_rvv) / sizeof(*dot16_faster_than_ready_rvv) &&
            dot16_faster_than_ready_rvv[tokens])
            return Q8_USE_DOT16;

        if (ready && (capability == Q8_RVV_ONLY ||
                      qkv_select_backend(tokens, true, 0) == QKV_RVV_OUTER))
            return Q8_RVV_OUTER;
        if (!ready && can_pack &&
            qkv_select_backend(tokens, false, expected_calls) == QKV_RVV_OUTER)
            return Q8_PACK_AND_OUTER;
    }

    if (columns < QKV_BLOCK_SIZE || capability == Q8_RVV_ONLY)
        return Q8_RVV_INNER;
    return capability >= Q8_DOT16 ? Q8_USE_DOT16 : Q8_USE_DOT8;
}

q8_method q8_project_auto(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                          float *output, size_t rows, size_t columns, size_t tokens,
                          q8_capability capability, const qkv_rvv_block *ready,
                          qkv_rvv_block *pack_buffer, size_t expected_calls)
{
    q8_method method = q8_choose(rows, columns, tokens, capability, ready != NULL,
                                 pack_buffer != NULL, expected_calls);
    switch (method) {
    case Q8_PACK_AND_OUTER:
        qkv_pack_rvv(weights, pack_buffer);
        qkv_project_rvv(pack_buffer, inputs, output, tokens);
        break;
    case Q8_RVV_OUTER:
        qkv_project_rvv(ready, inputs, output, tokens);
        break;
    case Q8_USE_DOT8:
        q8_project_dot8(weights, inputs, output, rows, columns, tokens);
        break;
    case Q8_USE_DOT16:
        q8_project_dot16(weights, inputs, output, rows, columns, tokens);
        break;
    case Q8_RVV_INNER:
        q8_project_rvv(weights, inputs, output, rows, columns, tokens);
        break;
    default:
        break;
    }
    return method;
}
