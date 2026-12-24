// Use the exact GGUF tokenizer used by metric_data.cpp, including the start token.
#include "llama.h"
#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <vector>

int main(int argc, char **argv) {
    llama_backend_init();
    auto params = llama_model_default_params();
    params.vocab_only = true;
    params.n_gpu_layers = 0;
    llama_model *model = llama_model_load_from_file(argv[1], params);
    auto vocab = llama_model_get_vocab(model);
    uint32_t h[2];
    while (fread(h, 4, 2, stdin) == 2) {
        std::vector<char> text(h[1]);
        if (fread(text.data(), 1, h[1], stdin) != h[1]) return 2;
        std::vector<llama_token> ids(text.size() + 4);
        int n = llama_tokenize(vocab, text.data(), text.size(), ids.data(), ids.size(), true, false);
        if (n < 0) return 3;
        printf("%u,%d", h[0], n);
        for (int i = 0; i < std::min(n, 64); ++i) printf(",%d", ids[i]);
        putchar('\n');
    }
    llama_model_free(model);
    llama_backend_free();
}
