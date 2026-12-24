#ifndef GEMWHU_QKV_BATCH_H
#define GEMWHU_QKV_BATCH_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

#ifndef QKV_CONFIG_ROWS
#define QKV_CONFIG_ROWS 864
#endif
#ifndef QKV_CONFIG_BLOCKS
#define QKV_CONFIG_BLOCKS 9
#endif

enum {
    QKV_ROWS = QKV_CONFIG_ROWS,
    QKV_BLOCKS = QKV_CONFIG_BLOCKS,
    QKV_BLOCK_SIZE = 32,
    QKV_MAX_TOKENS = 16,
    QKV_TILE_ROWS = 8,
    QKV_RVV_BLOCKS = ((QKV_ROWS + QKV_TILE_ROWS - 1) / QKV_TILE_ROWS) * QKV_BLOCKS,
};

typedef struct {
    uint16_t scale;
    int8_t values[QKV_BLOCK_SIZE];
} qkv_q8_block;

typedef struct {
    int8_t weights[QKV_BLOCK_SIZE][QKV_TILE_ROWS];
    float scales[QKV_TILE_ROWS];
} qkv_rvv_block;

typedef enum {
    QKV_DOT16,
    QKV_RVV_OUTER,
} qkv_backend;

extern const float qkv_scale[1 << 16];

void qkv_pack_rvv(const qkv_q8_block *weights, qkv_rvv_block *packed);
void qkv_project_rvv(const qkv_rvv_block *packed, const qkv_q8_block *inputs,
                     float *outputs, size_t tokens);
void qkv_project_dot16(const qkv_q8_block *weights, const qkv_q8_block *inputs,
                       float *outputs, size_t tokens);
qkv_backend qkv_select_backend(size_t tokens, bool weights_ready, size_t expected_calls);
qkv_backend qkv_project_auto(const qkv_q8_block *weights, const qkv_rvv_block *ready_weights,
                             const qkv_q8_block *inputs, float *outputs, size_t tokens);

#endif
