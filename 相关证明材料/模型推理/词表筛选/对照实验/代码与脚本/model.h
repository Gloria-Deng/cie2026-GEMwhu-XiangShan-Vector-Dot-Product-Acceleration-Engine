#define DIM 288
#define HEADS 6
#define HEAD_DIM 48
#define HIDDEN 768
#define LAYER_COUNT 6
#define CONTEXT 21
#define RMS_EPSILON 0x1.4f8b580000000p-17
#define ATTENTION_SCALE 0x1.279a740000000p-3f
#define CHECK_COUNT 0
#define VOCAB 32000
#define EOS_TOKEN 2
#define PROMPT_COUNT 7
#define LEGAL_CAPACITY 116
#define RAG_CARDS 8
#define RAG_TOP_K 2
#define RAG_COMMON 69
extern const block_q8_0 embedding_data[];
extern const float layer0_attn_norm[];
extern const float layer0_ffn_norm[];
extern const block_q8_0 layer0_attn_q[];
extern const block_q8_0 layer0_attn_k[];
extern const block_q8_0 layer0_attn_v[];
extern const block_q8_0 layer0_attn_output[];
extern const block_q8_0 layer0_ffn_gate[];
extern const block_q8_0 layer0_ffn_up[];
extern const block_q8_0 layer0_ffn_down[];
extern const float layer1_attn_norm[];
extern const float layer1_ffn_norm[];
extern const block_q8_0 layer1_attn_q[];
extern const block_q8_0 layer1_attn_k[];
extern const block_q8_0 layer1_attn_v[];
extern const block_q8_0 layer1_attn_output[];
extern const block_q8_0 layer1_ffn_gate[];
extern const block_q8_0 layer1_ffn_up[];
extern const block_q8_0 layer1_ffn_down[];
extern const float layer2_attn_norm[];
extern const float layer2_ffn_norm[];
extern const block_q8_0 layer2_attn_q[];
extern const block_q8_0 layer2_attn_k[];
extern const block_q8_0 layer2_attn_v[];
extern const block_q8_0 layer2_attn_output[];
extern const block_q8_0 layer2_ffn_gate[];
extern const block_q8_0 layer2_ffn_up[];
extern const block_q8_0 layer2_ffn_down[];
extern const float layer3_attn_norm[];
extern const float layer3_ffn_norm[];
extern const block_q8_0 layer3_attn_q[];
extern const block_q8_0 layer3_attn_k[];
extern const block_q8_0 layer3_attn_v[];
extern const block_q8_0 layer3_attn_output[];
extern const block_q8_0 layer3_ffn_gate[];
extern const block_q8_0 layer3_ffn_up[];
extern const block_q8_0 layer3_ffn_down[];
extern const float layer4_attn_norm[];
extern const float layer4_ffn_norm[];
extern const block_q8_0 layer4_attn_q[];
extern const block_q8_0 layer4_attn_k[];
extern const block_q8_0 layer4_attn_v[];
extern const block_q8_0 layer4_attn_output[];
extern const block_q8_0 layer4_ffn_gate[];
extern const block_q8_0 layer4_ffn_up[];
extern const block_q8_0 layer4_ffn_down[];
extern const float layer5_attn_norm[];
extern const float layer5_ffn_norm[];
extern const block_q8_0 layer5_attn_q[];
extern const block_q8_0 layer5_attn_k[];
extern const block_q8_0 layer5_attn_v[];
extern const block_q8_0 layer5_attn_output[];
extern const block_q8_0 layer5_ffn_gate[];
extern const block_q8_0 layer5_ffn_up[];
extern const block_q8_0 layer5_ffn_down[];
extern const int prompt_tokens[];
extern const int check_positions[];
extern const float rope_table[];
extern const float output_norm[];
extern const int8_t rag_query[];
extern const int8_t rag_card_keys[];
extern const uint16_t rag_common[];
extern const uint16_t rag_card_tokens[];
extern const uint16_t rag_offsets[];
extern const uint16_t rag_punctuation[];
extern const float seed_key[];
extern const float seed_value[];
extern float ggml_table_f32_f16[];
static const struct mixed_matrix embeddings = { embedding_data, MIXED_Q8 };
static const struct mixed_matrix classifier = { embedding_data, MIXED_Q8 };
static const struct layer layers[] = {
    { .attn_norm = layer0_attn_norm,
      .ffn_norm = layer0_ffn_norm,
      .qkv = { { layer0_attn_q, MIXED_Q8 }, { layer0_attn_k, MIXED_Q8 }, { layer0_attn_v, MIXED_Q8 } },
      .attn_output = { layer0_attn_output, MIXED_Q8 },
      .ffn_gate = { layer0_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer0_ffn_up, MIXED_Q8 },
      .ffn_down = { layer0_ffn_down, MIXED_Q8 } },
    { .attn_norm = layer1_attn_norm,
      .ffn_norm = layer1_ffn_norm,
      .qkv = { { layer1_attn_q, MIXED_Q8 }, { layer1_attn_k, MIXED_Q8 }, { layer1_attn_v, MIXED_Q8 } },
      .attn_output = { layer1_attn_output, MIXED_Q8 },
      .ffn_gate = { layer1_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer1_ffn_up, MIXED_Q8 },
      .ffn_down = { layer1_ffn_down, MIXED_Q8 } },
    { .attn_norm = layer2_attn_norm,
      .ffn_norm = layer2_ffn_norm,
      .qkv = { { layer2_attn_q, MIXED_Q8 }, { layer2_attn_k, MIXED_Q8 }, { layer2_attn_v, MIXED_Q8 } },
      .attn_output = { layer2_attn_output, MIXED_Q8 },
      .ffn_gate = { layer2_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer2_ffn_up, MIXED_Q8 },
      .ffn_down = { layer2_ffn_down, MIXED_Q8 } },
    { .attn_norm = layer3_attn_norm,
      .ffn_norm = layer3_ffn_norm,
      .qkv = { { layer3_attn_q, MIXED_Q8 }, { layer3_attn_k, MIXED_Q8 }, { layer3_attn_v, MIXED_Q8 } },
      .attn_output = { layer3_attn_output, MIXED_Q8 },
      .ffn_gate = { layer3_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer3_ffn_up, MIXED_Q8 },
      .ffn_down = { layer3_ffn_down, MIXED_Q8 } },
    { .attn_norm = layer4_attn_norm,
      .ffn_norm = layer4_ffn_norm,
      .qkv = { { layer4_attn_q, MIXED_Q8 }, { layer4_attn_k, MIXED_Q8 }, { layer4_attn_v, MIXED_Q8 } },
      .attn_output = { layer4_attn_output, MIXED_Q8 },
      .ffn_gate = { layer4_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer4_ffn_up, MIXED_Q8 },
      .ffn_down = { layer4_ffn_down, MIXED_Q8 } },
    { .attn_norm = layer5_attn_norm,
      .ffn_norm = layer5_ffn_norm,
      .qkv = { { layer5_attn_q, MIXED_Q8 }, { layer5_attn_k, MIXED_Q8 }, { layer5_attn_v, MIXED_Q8 } },
      .attn_output = { layer5_attn_output, MIXED_Q8 },
      .ffn_gate = { layer5_ffn_gate, MIXED_Q8 },
      .ffn_up = { layer5_ffn_up, MIXED_Q8 },
      .ffn_down = { layer5_ffn_down, MIXED_Q8 } },
};
