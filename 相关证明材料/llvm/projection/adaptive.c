#include "projection.h"

struct costs {
    uint32_t cold;
    uint32_t hot;
};

#include "phase_profile.h"

struct shaped_kernels {
    void (*pack_rvv)(const qkv_q8_block *, qkv_rvv_block *);
    void (*rvv)(const qkv_rvv_block *, const qkv_q8_block *, float *, size_t);
    void (*dot16)(const qkv_q8_block *, const qkv_q8_block *, float *, size_t);
    void (*pack4)(const qkv_q8_block *, q8_outer4_block *);
    void (*ready4)(const q8_outer4_block *, const qkv_q8_block *, float *, size_t);
    void (*raw4)(const qkv_q8_block *, const qkv_q8_block *, float *, size_t);
};

extern void qkv_pack_rvv_ffn(const qkv_q8_block *, qkv_rvv_block *);
extern void qkv_project_rvv_ffn(const qkv_rvv_block *, const qkv_q8_block *, float *, size_t);
extern void qkv_project_dot16_ffn(const qkv_q8_block *, const qkv_q8_block *, float *, size_t);
extern void q8_outer4_pack_ffn(const qkv_q8_block *, q8_outer4_block *);
extern void q8_outer4_project_ffn(const q8_outer4_block *, const qkv_q8_block *, float *, size_t);
extern void q8_outer4_project_ggml_ffn(const qkv_q8_block *, const qkv_q8_block *, float *, size_t);

static const struct shaped_kernels kernels[] = {
    {qkv_pack_rvv, qkv_project_rvv, qkv_project_dot16,
     q8_outer4_pack, q8_outer4_project, q8_outer4_project_ggml},
    {qkv_pack_rvv_ffn, qkv_project_rvv_ffn, qkv_project_dot16_ffn,
     q8_outer4_pack_ffn, q8_outer4_project_ffn, q8_outer4_project_ggml_ffn},
};

static int shape_index(size_t rows, size_t columns)
{
    if (columns == 288) {
        if (rows == 864)
            return 0;
        if (rows == 768)
            return 1;
    }
    return -1;
}

static void consider(q8_method candidate, const struct costs *cost,
                     bool hot, uint32_t later_cost,
                     uint64_t later_calls, q8_method *best, uint64_t *least)
{
    const uint32_t first = hot ? cost->hot : cost->cold;
    if (first && (later_cost || !later_calls)) {
        const uint64_t predicted = first + later_calls * later_cost;
        if (predicted < *least) {
            *least = predicted;
            *best = candidate;
        }
    }
}

q8_method q8_choose_adaptive(size_t rows, size_t columns, size_t tokens,
                             q8_capability capability, const q8_weight_state *state,
                             size_t expected_calls)
{
    const bool dot16 = capability >= Q8_DOT16 && columns >= QKV_BLOCK_SIZE;
    const bool dot8 = capability == Q8_DOT8 && columns >= QKV_BLOCK_SIZE;
    q8_method best = dot16 ? Q8_USE_DOT16 : dot8 ? Q8_USE_DOT8 : Q8_RVV_INNER;
    const int shape = shape_index(rows, columns);
    if (shape < 0 || !tokens || tokens > QKV_MAX_TOKENS || dot8)
        return best;

    const struct costs *cost = phase_profile[shape][tokens];
    const bool hot = state && state->hot;
    const bool reuse_hot = state && state->reuse_hot;
    const uint64_t calls = expected_calls > UINT32_MAX ? UINT32_MAX : expected_calls;
    const uint64_t later = calls ? calls - 1 : 0;
    uint64_t least = UINT64_MAX;
#define CONSIDER(method, steady, current_hot) \
    consider(method, &cost[method], current_hot, reuse_hot ? cost[steady].hot : cost[steady].cold, \
             later, &best, &least)
    CONSIDER(best, best, hot);
    if (dot16) {
        CONSIDER(Q8_RVV_INNER, Q8_RVV_INNER, hot);
        CONSIDER(Q8_HAND_DOT16, Q8_HAND_DOT16, hot);
    }
    if (capability == Q8_DOT16_OUTER4)
        CONSIDER(Q8_OUTER4_RAW, Q8_OUTER4_RAW, hot);
    if (state && state->rvv) {
        const q8_method method = state->rvv_ready ? Q8_RVV_OUTER : Q8_PACK_AND_OUTER;
        CONSIDER(method, Q8_RVV_OUTER, state->rvv_ready && hot);
    }
    if (state && state->outer4 && capability == Q8_DOT16_OUTER4) {
        const q8_method method = state->outer4_ready ? Q8_OUTER4_READY : Q8_OUTER4_PACK;
        CONSIDER(method, Q8_OUTER4_READY, state->outer4_ready && hot);
    }
#undef CONSIDER
    return best;
}

q8_method q8_project_adaptive(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                              float *output, size_t rows, size_t columns, size_t tokens,
                              q8_capability capability, q8_weight_state *state,
                              size_t expected_calls)
{
    const q8_method method = q8_choose_adaptive(rows, columns, tokens, capability, state, expected_calls);
    const int shape = shape_index(rows, columns);
    switch (method) {
    case Q8_PACK_AND_OUTER:
        kernels[shape].pack_rvv(weights, state->rvv);
        state->rvv_ready = true;
        /* fall through */
    case Q8_RVV_OUTER:
        kernels[shape].rvv(state->rvv, inputs, output, tokens);
        break;
    case Q8_OUTER4_PACK:
        kernels[shape].pack4(weights, state->outer4);
        state->outer4_ready = true;
        /* fall through */
    case Q8_OUTER4_READY:
        kernels[shape].ready4(state->outer4, inputs, output, tokens);
        break;
    case Q8_OUTER4_RAW:
        kernels[shape].raw4(weights, inputs, output, tokens);
        break;
    case Q8_HAND_DOT16:
        kernels[shape].dot16(weights, inputs, output, tokens);
        break;
    case Q8_USE_DOT16:
        q8_project_dot16(weights, inputs, output, rows, columns, tokens);
        break;
    case Q8_USE_DOT8:
        q8_project_dot8(weights, inputs, output, rows, columns, tokens);
        break;
    case Q8_RVV_INNER:
        q8_project_rvv(weights, inputs, output, rows, columns, tokens);
        break;
    }
    return method;
}
