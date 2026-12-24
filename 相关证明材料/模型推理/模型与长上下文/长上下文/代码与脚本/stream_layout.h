// Each key tile packs the same component of 16 consecutive positions.
_Static_assert(NS%16==0 && A==64 && K==3*A,"SmolLM2 attention shape");
typedef struct {
    int8_t key[L][3][NS/16][A][16];
    float kd[L][3][NS];
    int8_t value[L][3][NS][A];
    float vd[L][3][NS];
} tiled_history;
_Static_assert(sizeof(tiled_history)==NS*12240,"resident bytes");
