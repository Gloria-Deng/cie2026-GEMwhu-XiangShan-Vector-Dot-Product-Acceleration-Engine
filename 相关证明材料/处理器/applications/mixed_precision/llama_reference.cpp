#include "llama.h"

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <iterator>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

int main(int argc, char **argv) {
    const bool tokenize = argc == 4 && std::string_view(argv[2]) == "--tokenize";
    if (!tokenize && argc < 5) {
        std::fprintf(stderr, "Usage: %s MODEL CONTEXT NEW TOKEN [TOKEN ...]\n"
                             "       %s MODEL --tokenize CORPUS\n", argv[0], argv[0]);
        return 1;
    }

    llama_backend_init();
    auto model_params = llama_model_default_params();
    model_params.n_gpu_layers = 0;
    model_params.vocab_only = tokenize;
    std::unique_ptr<llama_model, decltype(&llama_model_free)> model(
        llama_model_load_from_file(argv[1], model_params), llama_model_free);
    if (!model) {
        return 1;
    }
    const auto *vocab = llama_model_get_vocab(model.get());
    if (tokenize) {
        std::ifstream input(argv[3], std::ios::binary);
        if (!input) {
            std::perror(argv[3]);
            return 1;
        }
        const std::string text((std::istreambuf_iterator<char>(input)), std::istreambuf_iterator<char>());
        const int needed = -llama_tokenize(vocab, text.data(), text.size(), nullptr, 0, true, false);
        std::vector<llama_token> tokens(needed);
        const int size = llama_tokenize(vocab, text.data(), text.size(), tokens.data(), needed, true, false);
        const llama_token window_bos = llama_vocab_get_add_bos(vocab) ? llama_vocab_bos(vocab) : LLAMA_TOKEN_NULL;
        if (size != needed || std::fwrite(&window_bos, sizeof(window_bos), 1, stdout) != 1) {
            return 1;
        }
        return std::fwrite(tokens.data(), sizeof(llama_token), tokens.size(), stdout) != tokens.size();
    }

    auto params = llama_context_default_params();
    params.n_ctx = std::atoi(argv[2]);
    params.n_batch = 1;
    params.n_ubatch = 1;
    params.n_threads = 1;
    params.n_threads_batch = 1;
    params.type_k = GGML_TYPE_F32;
    params.type_v = GGML_TYPE_F32;
    params.flash_attn_type = LLAMA_FLASH_ATTN_TYPE_DISABLED;
    std::unique_ptr<llama_context, decltype(&llama_free)> context(
        llama_init_from_model(model.get(), params), llama_free);
    if (!context) {
        return 1;
    }

    std::unique_ptr<llama_batch_ext, decltype(&llama_batch_ext_free)> batch(
        llama_batch_ext_init(context.get()), llama_batch_ext_free);
    const int vocab_size = llama_vocab_n_tokens(vocab);
    llama_pos position = 0;
    auto next_logits = [&](llama_token token) -> const float * {
        llama_batch_ext_clear(batch.get());
        const int slot = llama_batch_ext_add_token(batch.get(), 0, token);
        llama_batch_ext_set_pos(batch.get(), slot, &position);
        llama_batch_ext_set_output_logits(batch.get(), slot, true);
        if (llama_process(context.get(), LLAMA_PROCESS_TYPE_DECODE, batch.get()) != 0) {
            return nullptr;
        }
        ++position;
        return llama_get_logits_ith(context.get(), -1);
    };

    const float *logits = nullptr;
    for (int i = 4; i < argc; ++i) {
        logits = next_logits(std::atoi(argv[i]));
        if (!logits || std::fwrite(logits, sizeof(float), vocab_size, stdout) != size_t(vocab_size)) {
            return 1;
        }
    }

    const int new_tokens = std::atoi(argv[3]);
    for (int i = 0; i < new_tokens; ++i) {
        const llama_token token = std::max_element(logits, logits + vocab_size) - logits;
        if (std::fwrite(&token, sizeof(token), 1, stdout) != 1) {
            return 1;
        }
        if (token == llama_vocab_eos(vocab) || i + 1 == new_tokens) {
            break;
        }
        logits = next_logits(token);
        if (!logits) {
            return 1;
        }
    }
    return 0;
}
