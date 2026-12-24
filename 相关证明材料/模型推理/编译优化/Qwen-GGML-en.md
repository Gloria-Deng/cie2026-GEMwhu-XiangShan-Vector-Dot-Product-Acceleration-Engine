# Full-vocabulary selection for Qwen2.5-0.5B on CPU

[中文](Qwen-GGML.md)

This example adds an optional final-hidden-state path to llama.cpp. A blockwise four-bit table screens the 151,936 vocabulary entries. The original GGML Q8_0 dot product recomputes the remaining scores. The implementation preserves the original vocabulary IDs, breaks ties by smaller ID and uses llama.cpp temperature and categorical samplers on the ordered top K. The normal dense output path remains available.

## Build and compare

Use Linux or WSL, x86-64, a C++17 compiler, CMake, Ninja, Git, zlib development files and Python 3. Save [this llama.cpp source archive](https://github.com/ggml-org/llama.cpp/archive/77026f6e6184730c060727c52dd0fe306cd77f2e.tar.gz) as llama.tar.gz and the [official Qwen2.5-0.5B-Instruct Q8_0 model](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF/blob/main/qwen2.5-0.5b-instruct-q8_0.gguf) as model.gguf. Use a new output directory for this build. The default uses one compiler job and one inference thread.

    bash qwen_build.sh llama.tar.gz out
    python3 qwen_demo.py center model.gguf
    python3 qwen_demo.py chat model.gguf --k 1 --steps 16 --prompt "What is a dot product?"
    python3 qwen_demo.py compare model.gguf --k 1 5 20 --steps 16

The first step after compilation creates a 76,880,592-byte centered table. It needs no training text. The comparison uses a resident model with two independent contexts. It resets history before each request, checks the entire generated sequence and times prompt processing through detokenization. Supply --questions prompts.txt for one prompt per line and --save timings.csv for individual timings. Both methods use the model chat template, temperature 0.8 and seed 49152.

## Calibrated transform and held-out Chinese documents

Install NumPy, PyYAML, tqdm, requests and PyArrow. The reader comes from the pinned gguf-py sources. Download the [WikiText-2 raw validation split](https://huggingface.co/datasets/EleutherAI/wikitext_document_level/resolve/647234772b9554e208af6c826f23b99e3cac88c8/wikitext-2-raw-v1/wikitext-2-raw-v1-validation.parquet) as validation.parquet and the 3,541,681-byte development file from [CMRC 2018](https://github.com/ymcui/cmrc2018/tree/c0eb1b6ba219847457e6af3180da722bbeb656af/data) as dev.txt.

    python3 qwen_corpus.py wiki validation.parquet wiki.bin
    python3 qwen_demo.py features model.gguf --input wiki.bin --positions 64 --save out/english.x
    python3 qwen_demo.py fit model.gguf --input out/english.x --index out/rotated.idx
    python3 qwen_demo.py compare model.gguf --index out/rotated.idx --k 1 5 20 --repeat 2
    python3 qwen_corpus.py cmrc dev.txt cmrc.bin
    python3 qwen_demo.py features model.gguf --input cmrc.bin --positions 32 --save out/held.x
    python3 qwen_demo.py bench model.gguf --input out/held.x --index out/rotated.idx --save out/scores.csv

The export inverts the actual Q8 coordinates, then stores Q4_0 rows and upward-rounded weight and residual norms. The additional table is 78,037,464 bytes. For local data use qwen_corpus.py text my.txt local.bin, with one long UTF-8 passage per line. The first 16 tokens provide context.

The feature extractor compares every score against the original GGML graph. The benchmark checks ordered IDs, score bits, sampling probabilities and selected tokens for K equal to 1, 5 and 20. It checks every upper bound after timing. On 4,096 Chinese positions the greedy search revisited 923 rows on average and used 54.56% of dense logical weight reads. In 72 paired resident requests across six questions, elapsed time fell by 5.16% overall. Process startup can outweigh that benefit for a single short request. Use the benchmark to measure your own build and CPU.

## Integration

The two patches expose the final normalized vector in the [Qwen2 graph](https://github.com/ggml-org/llama.cpp/blob/77026f6e6184730c060727c52dd0fe306cd77f2e/src/models/qwen2.cpp). Build the program and library together. See block_head.hpp for selection, dual_top.cpp for sampling, resident25.hpp for interleaved requests and qwen_export.py for calibration. For direct use, set GEMWHU_BLOCK_INDEX to the selected file.

    out/qwen-top model.gguf plain 1 16 0.8 49152 "What is a dot product?"
    GEMWHU_BLOCK_INDEX=out/rotated.idx out/qwen-top model.gguf dual 1 16 0.8 49152 "What is a dot product?"

This source archive contains no model weights or passages. See [llama.cpp](https://github.com/ggml-org/llama.cpp), [Qwen](https://huggingface.co/Qwen/Qwen2.5-0.5B-Instruct-GGUF), [WikiText](https://huggingface.co/datasets/EleutherAI/wikitext_document_level) and the [CMRC 2018 paper](https://aclanthology.org/D19-1600/) for upstream projects and attribution.
