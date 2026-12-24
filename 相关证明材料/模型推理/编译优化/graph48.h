#pragma once
#include "ggml.h"
#ifdef __cplusplus
extern "C" {
#endif
struct ggml_tensor * ggml_dot48_pack(struct ggml_context *model,const struct ggml_tensor *q4);
struct ggml_tensor * ggml_dot48(struct ggml_context *ctx,struct ggml_tensor *weights,
                                struct ggml_tensor *q8,int64_t rows);
#ifdef GGML_PAIR48
struct ggml_tensor * ggml_pair48(struct ggml_context *ctx,struct ggml_tensor *weights,
                                 struct ggml_tensor *q8,int64_t rows);
#endif
#ifdef __cplusplus
}
#endif
