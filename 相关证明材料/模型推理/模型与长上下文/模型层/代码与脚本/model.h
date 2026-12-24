#define DIM 288
#define HIDDEN 768
#define HEADS 6
#define HEAD_DIM 48
#define RMS_EPSILON 0x1.4f8b580000000p-17
#define ATTENTION_SCALE 0x1.279a74590331dp-3f
extern const float embedding[];
extern const float expected_qkv[];
extern const float expected_layer[];
extern float ggml_table_f32_f16[];
extern const float layer0_attn_norm[];
extern const float layer0_ffn_norm[];
extern const block_q8_0 layer0_qkv[];
extern const block_q8_0 layer0_attn_output[];
extern const block_q8_0 layer0_ffn_gate[];
extern const block_q8_0 layer0_ffn_up[];
extern const block_q8_0 layer0_ffn_down[];
static const struct layer layers[] = {{
    .attn_norm = layer0_attn_norm,
    .ffn_norm = layer0_ffn_norm,
    .qkv = layer0_qkv,
    .attn_output = layer0_attn_output,
    .ffn_gate = layer0_ffn_gate,
    .ffn_up = layer0_ffn_up,
    .ffn_down = layer0_ffn_down,
}};
