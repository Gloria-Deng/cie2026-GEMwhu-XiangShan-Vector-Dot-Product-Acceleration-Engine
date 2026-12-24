# Last-position exact top-K on two llama.cpp models

Use one CPU build for OpenELM-270M Q8_0 continuation and Qwen2.5-0.5B-Instruct Q8_0 chat. The selected head takes one hidden vector from the original model. It uses a four-bit index for upper bounds and scores surviving rows with their original Q8_0 weights. Vocabulary IDs break ties.

## Get started

Use x86-64 Linux or WSL with C++17, CMake, Ninja, Git, zlib development headers and Python 3.10 or newer. In the extracted directory save the [fixed llama.cpp source](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz) as `llama.tar.gz`. Choose [OpenELM Q8_0](https://huggingface.co/mradermacher/OpenELM-270M-GGUF/resolve/a7c55ba8e1c93d4b1cea941650721dd70f3735d0/OpenELM-270M.Q8_0.gguf) as `openelm.gguf`, [Qwen Q8_0](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF/blob/main/qwen2.5-0.5b-instruct-q8_0.gguf) as `qwen.gguf`, or both. Run the build and the command for the model you have.

    bash selected_build.sh llama.tar.gz out
    python3 generate.py openelm openelm.gguf "Once upon a time" --steps 8 --check
    python3 generate.py qwen qwen.gguf "23 加 19 等于多少？只写结果。" --steps 16 --check

The first invocation builds a centered index from the weights. The next invocation reuses it. With `--check`, the program runs the full output head and compares every ranked token and its FP32 score bit for bit before checking sampled tokens and text. Use `--scores scores.csv` to save each list in rank order. Each entry contains the original token ID and the score’s FP32 bit pattern. Use `--plain` to run the original path alone. The default K is 1. For K of 5 or 20, the sampler uses temperature 0.8 and seed 49152 by default. The prompt including template and generated inputs share a 512-token context.

## Run on RV64GCV Linux

The cross-build uses Clang 18, LLD, CMake, Ninja, Git, and Python 3.10 or newer on x86-64 Ubuntu 24.04. It targets Linux LP64D with standard RVV 1.0. Set `RV_SYSROOT` to a directory containing `usr/riscv64-linux-gnu` and `usr/lib/gcc-cross/riscv64-linux-gnu/13`. To prepare one from Ubuntu packages, run

    mkdir -p rv-root/debs
    (
        cd rv-root/debs
        apt download libc6-riscv64-cross libc6-dev-riscv64-cross linux-libc-dev-riscv64-cross \
            libgcc-13-dev-riscv64-cross libgcc-s1-riscv64-cross libatomic1-riscv64-cross \
            libstdc++-13-dev-riscv64-cross libstdc++6-riscv64-cross
        for p in *.deb; do dpkg-deb -x "$p" ..; done
    )
    export RV_SYSROOT="$PWD/rv-root"
    export PATH=/usr/lib/llvm-18/bin:$PATH

Use the same `llama.tar.gz` and save the [zlib 1.3.1 source](https://github.com/madler/zlib/archive/refs/tags/v1.3.1.tar.gz) as `zlib-1.3.1.tar.gz`. Only the CRC code is compiled to check that the index matches the output weights. Use a separate output directory for the RISC-V build.

    bash selected_rvv.sh llama.tar.gz zlib-1.3.1.tar.gz out-rvv

For user-mode emulation with 128-bit vectors, run these commands. The RV64 executable handles tokenization, all model layers, output selection, and sampling. Host Python starts each process and compares the results.

    runner="qemu-riscv64 -L $RV_SYSROOT/usr/riscv64-linux-gnu -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0"
    python3 generate.py openelm openelm.gguf "Once upon a time" --steps 8 --build out-rvv --runner "$runner" --scores elm.csv --tokens
    python3 generate.py qwen qwen.gguf "23 加 19 等于多少？只写结果。" --steps 16 --build out-rvv --runner "$runner" --scores qw.csv --tokens

On a compatible Linux device, omit `--runner "$runner"`. Keep `generate.py`, the model file, the executable under `out-rvv`, and its shared libraries under `out-rvv/build/bin`. For the rotated indices below, add `--index elm.idx --k 5` or `--index qw.idx --k 5`. Use `--plain` to generate with the original output head.

## Move an inference build

The executables find their libraries relative to their own location. For OpenELM on x86-64, copy the executable and the shared libraries into a fresh directory. Keep the model file and the Python script accessible.

    mkdir -p demo/build/bin
    cp out/openelm-top demo/
    cp -L out/build/bin/*.so.1 demo/build/bin/
    python3 generate.py openelm openelm.gguf "Once upon a time" --build demo --steps 8 --scores demo/words.csv

For Qwen, copy `qwen-top`. For RV64GCV, copy from `out-rvv` to a separate directory and include `--runner` when using QEMU. The native build uses the build machine’s CPU features. Use a compatible CPU and system libraries or recompile on the destination. Both builds were tested from fresh directories on the original host, rebuilding the centered indices and running the four example requests.

## Check the recorded outputs

`results/selected-rank-runs.csv` lists the four prompts and responses for each platform. `results/selected-rank-steps.csv` records the token IDs and FP32 bit patterns in rank order before sampling. On each platform, the filtered head matched the full head for all 59 output tokens and 251 ranked scores. `full_match` refers to the full head on the same build. `original_text_match` compares the output tokens and text with the x86-64 examples. With 128-bit RVV under QEMU, the arithmetic answer and the boat story matched x86-64. The other two continuations first differed at generated tokens 2 and 6. Use the full head on the target build as the reference. QEMU wall time includes emulation and does not measure hardware performance.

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
