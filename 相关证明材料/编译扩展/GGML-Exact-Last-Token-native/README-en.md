# Last-position exact top-K on two llama.cpp models

Use one CPU build for OpenELM-270M Q8_0 continuation and Qwen2.5-0.5B-Instruct Q8_0 chat. The selected head takes one hidden vector from the original model. It uses a four-bit index for upper bounds and scores surviving rows with their original Q8_0 weights. Vocabulary IDs break ties.

## Get started

Use x86-64 Linux or WSL with C++17, CMake, Ninja, Git, zlib development headers and Python 3. In the extracted directory save the [fixed llama.cpp source](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz) as `llama.tar.gz`. Choose [OpenELM Q8_0](https://huggingface.co/mradermacher/OpenELM-270M-GGUF/resolve/a7c55ba8e1c93d4b1cea941650721dd70f3735d0/OpenELM-270M.Q8_0.gguf) as `openelm.gguf`, [Qwen Q8_0](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF/blob/main/qwen2.5-0.5b-instruct-q8_0.gguf) as `qwen.gguf`, or both. Run the build and the command for the model you have.

    bash selected_build.sh llama.tar.gz out
    python3 generate.py openelm openelm.gguf "Once upon a time" --steps 8 --check
    python3 generate.py qwen qwen.gguf "23 加 19 等于多少？只写结果。" --steps 16 --check

The first invocation builds a centered index from the weights. The next invocation reuses it. The check option also computes full logits and compares every token and the displayed text. Use `--plain` to run the original path alone. The default K is 1. For K of 5 or 20, the sampler uses temperature 0.8 and seed 49152 by default. The prompt including template and generated inputs share a 512-token context.

## Reproduce the rotated indices and timings

Install NumPy, PyYAML, tqdm, requests and PyArrow. Save [WikiText-2 raw validation](https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-validation.parquet) as `wiki.parquet`. The same 16 documents supply 64 positions each. The fitted indices occupy 24,910,192 and 78,037,464 bytes respectively.

    export OPENBLAS_NUM_THREADS=1
    python3 openelm/elm_corpus.py wiki wiki.parquet wiki.bin
    out/openelm-features openelm.gguf wiki.bin elm.x 64 > elm-features.csv
    python3 openelm/elm_export.py out openelm.gguf elm.x elm.idx
    out/qwen-features qwen.gguf wiki.bin qw.x 64 > qw-features.csv
    python3 qwen/qwen_export.py out qwen.gguf qw.x qw.idx

    python3 selected_requests.py openelm openelm.gguf elm.idx --debug --steps 1
    python3 selected_requests.py qwen qwen.gguf qw.idx --debug --steps 1
    python3 generate.py qwen qwen.gguf "简述向量点积的用途。" --index qw.idx --k 5 --check --tokens

    python3 selected_requests.py openelm openelm.gguf elm.idx --save elm-short.csv
    python3 selected_requests.py qwen qwen.gguf qw.idx --save qw-short.csv
    python3 selected_requests.py openelm openelm.gguf elm.idx --group long --k 1 --steps 4 --save elm-long.csv
    python3 selected_requests.py qwen qwen.gguf qw.idx --group long --k 1 --steps 4 --save qw-long.csv
    python3 selected_requests.py summary elm-short.csv qw-short.csv elm-long.csv qw-long.csv

Three contexts share the same model. Each request starts with an empty cache. Plain returns full logits, dual reproduces the old all-position embedding path in stream mode and last returns only the final hidden row. Single-request generation uses that final row by default. The [upstream batch code](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/src/llama-context.cpp#L2174) normally requests all positions for embeddings. The change applies to a causal, single-output, unpooled hidden-only request. General embedding use is unchanged.

The short test uses K of 1, 5 and 20, up to 16 output tokens and all six method orders. Each of the three longer prompts per model uses K of 1 with up to four outputs. Aggregate request time includes reset, tokenization, model execution, selection and text decoding with the model already loaded. Each method produced the same 3,750 tokens over 288 triples. The results folder contains the recorded comparisons. Resampling entire prompts yielded the following reductions in elapsed request time relative to full logits.

|Model|Prompt type|Triples|Time saved|95% interval|
|---|---|---:|---:|---:|
|OpenELM|short|144|3.24%|2.01% to 4.35%|
|Qwen|short|108|7.07%|5.68% to 8.45%|
|OpenELM|long|18|2.21%|−0.77% to 4.49%|
|Qwen|long|18|4.33%|1.91% to 7.33%|

These are measurements on an x86-64 CPU. The six longer prompts are included in the distribution. See [llama.cpp](https://github.com/ggml-org/llama.cpp), [Apple OpenELM](https://huggingface.co/apple/OpenELM-270M) and [Qwen](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF) for upstream code and model details.
