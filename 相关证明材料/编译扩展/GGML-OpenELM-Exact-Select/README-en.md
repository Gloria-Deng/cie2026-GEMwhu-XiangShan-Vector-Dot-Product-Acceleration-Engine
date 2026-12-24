# Exact top-K selection with OpenELM-270M on a CPU

The standalone example compares the original Q8_0 head with a screened head on the same 16-layer model, using a 1,280-dimensional hidden vector and 32,000 vocabulary entries. The four-bit index supplies upper bounds. Selected scores come from the original Q8_0 rows.

## Generate a continuation

Use x86-64 Linux or WSL, a C++17 compiler, CMake, Ninja, Git, zlib development files and Python 3. Save the [fixed llama.cpp source](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz) as `llama.tar.gz` and the [OpenELM-270M Q8_0 model](https://huggingface.co/mradermacher/OpenELM-270M-GGUF/resolve/a7c55ba8e1c93d4b1cea941650721dd70f3735d0/OpenELM-270M.Q8_0.gguf) as `openelm.gguf`. In the extracted directory, run the commands below. Compilation and inference default to one worker.

    bash openelm_build.sh llama.tar.gz out
    export GEMWHU_BLOCK_INDEX="$PWD/center4.idx"
    out/openelm-top openelm.gguf pack center4
    python3 openelm_requests.py openelm.gguf center4.idx --prompt "Once upon a time" --steps 8
    out/openelm-top openelm.gguf dual 1 8 0.8 49152 "Once upon a time"

The 23,105,384-byte centered index needs no calibration. The Python example compares both output paths for K of 1, 5 and 20 and prints the generated text after comparing the token sequences. The final command prints the continuation and token IDs. Replace `dual` with `plain` to use the full output head. The prompt and generated inputs share a 512-token context.

## Rebuild the rotated index and repeat the evaluation

Install NumPy, PyYAML, tqdm, requests and PyArrow. Save [WikiText-2 raw validation](https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-validation.parquet) as `wiki.parquet` and [ARC-Challenge validation](https://huggingface.co/datasets/allenai/ai2_arc/resolve/210d026faf9955653af8916fad021475a3f00453/ARC-Challenge/validation-00000-of-00001.parquet) as `arc.parquet`.

    export OPENBLAS_NUM_THREADS=1
    python3 elm_corpus.py wiki wiki.parquet wiki.bin
    out/openelm-features openelm.gguf wiki.bin train.x 64 > train.csv
    python3 elm_export.py out openelm.gguf train.x rotate4.idx
    export GEMWHU_BLOCK_INDEX="$PWD/rotate4.idx"
    python3 elm_corpus.py arc arc.parquet arc.bin
    out/openelm-features openelm.gguf arc.bin arc.x 32 > arc.csv
    out/openelm-top openelm.gguf bench arc.x > scores.csv
    python3 openelm_requests.py openelm.gguf rotate4.idx --repeat 4 --steps 16 --save live.csv

The first 16 eligible WikiText documents supply 64 positions each for calibration. The first 128 ARC-Challenge validation questions supply 32 positions each for testing. The benchmark checks ordering, scores and sampled tokens for three K values. This evaluates the head on model activations, without grading question answers. All 12,288 comparisons matched after a fresh build.

In the full request test, all 1,536 output tokens matched across 96 pairs. Full logits took 67.241 s in aggregate and screening took 66.466 s. This version requests every prompt embedding. It preserves the earlier behavior for comparison with the single-output implementation.

The archive contains source code and example prompts. Obtain model weights from the linked distribution and refer to the [OpenELM model card](https://huggingface.co/apple/OpenELM-270M) and [llama.cpp](https://github.com/ggml-org/llama.cpp) for upstream details.
