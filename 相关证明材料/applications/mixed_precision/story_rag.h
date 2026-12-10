#ifndef GEMWHU_STORY_RAG_H
#define GEMWHU_STORY_RAG_H

struct {
    uint64_t cycles;
    uint32_t cards[RAG_TOP_K];
    int32_t scores[RAG_TOP_K];
    uint32_t count[GENERATE];
    uint32_t next[GENERATE];
    uint32_t ids[GENERATE][LEGAL_CAPACITY];
} rag_result;
static uint16_t rag_lexical[LEGAL_CAPACITY];
static uint16_t rag_rows[LEGAL_CAPACITY];
static uint8_t rag_seen[VOCAB];
static int rag_count;

static int32_t rag_dot(const int8_t *key, const int8_t *query)
{
    int32_t score;
    __asm__ volatile(
        "vsetivli zero, 8, e8, m1, ta, ma\n\t"
        "vle8.v v0, (%[query])\n\t"
        "vle8.v v4, (%[key])\n\t"
        ".word 0xb2402457\n\t" // vdot.vv v8, v4, v0
        "vsetivli zero, 1, e32, m1, ta, ma\n\t"
        "vmv.x.s %[score], v8"
        : [score] "=r"(score)
        : [key] "r"(key), [query] "r"(query)
        : "v0", "v4", "v8", "memory");
    return score;
}

static void rag_retrieve(void)
{
    const uint64_t start = cycle();
    for (int i = 0; i < RAG_TOP_K; ++i) {
        rag_result.scores[i] = INT32_MIN;
    }
    for (int card = 0; card < RAG_CARDS; ++card) {
        const int32_t score = rag_dot(rag_card_keys + card * 8, rag_query);
        for (int slot = 0; slot < RAG_TOP_K; ++slot) {
            if (score > rag_result.scores[slot]) {
                for (int j = RAG_TOP_K - 1; j > slot; --j) {
                    rag_result.scores[j] = rag_result.scores[j - 1];
                    rag_result.cards[j] = rag_result.cards[j - 1];
                }
                rag_result.scores[slot] = score;
                rag_result.cards[slot] = card;
                break;
            }
        }
    }
    for (int i = 0; i < RAG_COMMON; ++i) {
        rag_seen[rag_common[i]] = 1;
    }
    for (int i = 0; i < RAG_TOP_K; ++i) {
        const int card = rag_result.cards[i];
        for (int row = rag_offsets[card]; row < rag_offsets[card + 1]; ++row) {
            rag_seen[rag_card_tokens[row]] = 1;
        }
    }
    for (int id = 0; id < VOCAB; ++id) {
        if (rag_seen[id]) {
            rag_lexical[rag_count++] = id;
        }
    }
    rag_result.cycles = cycle() - start;
}

static int story_vocabulary(int position, const uint16_t **rows)
{
    *rows = rag_rows;
    const int token = prompt_tokens[position];
    int count = rag_count;
    memcpy(rag_rows, rag_lexical, rag_count * sizeof(*rag_rows));
    if (token == rag_punctuation[1]) {
        rag_rows[count++] = EOS_TOKEN;
    } else if (token != prompt_tokens[0] && token != rag_punctuation[0]) {
        rag_rows[count++] = rag_punctuation[0];
        rag_rows[count++] = rag_punctuation[1];
    }
    // Preserve argmax tie-breaking by ascending token ID after adding punctuation.
    for (int i = rag_count; i < count; ++i) {
        const uint16_t token_id = rag_rows[i];
        int j = i;
        while (j > 0 && rag_rows[j - 1] > token_id) {
            rag_rows[j] = rag_rows[j - 1];
            --j;
        }
        rag_rows[j] = token_id;
    }
    return count;
}

#endif
