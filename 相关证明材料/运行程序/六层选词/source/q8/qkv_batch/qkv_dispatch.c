#include "qkv.h"
#include "qkv_profile.h"

qkv_backend qkv_select_backend(size_t tokens, bool weights_ready, size_t expected_calls)
{
    if (tokens > QKV_MAX_TOKENS) {
        return QKV_DOT16;
    }
    const uint32_t min_calls = qkv_rvv_min_calls[tokens];
    return min_calls && (weights_ready || expected_calls >= min_calls) ? QKV_RVV_OUTER : QKV_DOT16;
}

qkv_backend qkv_project_auto(const qkv_q8_block *weights, const qkv_rvv_block *ready_weights,
                             const qkv_q8_block *inputs, float *outputs, size_t tokens)
{
    const qkv_backend backend = qkv_select_backend(tokens, ready_weights != NULL, 0);
    if (backend == QKV_RVV_OUTER) {
        qkv_project_rvv(ready_weights, inputs, outputs, tokens);
    } else {
        qkv_project_dot16(weights, inputs, outputs, tokens);
    }
    return backend;
}
