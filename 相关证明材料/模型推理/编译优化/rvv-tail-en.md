# RISC-V CPU · Handle an odd number of Q8_0 dot product blocks

The RVV kernels for MXFP4 and IQ4_NL consume two 32-element blocks per iteration. Before this change, a final unpaired block contributes zero. That drops 32 dimensions of a 288-wide projection. The reproducer calls the public CPU type traits and computes a scalar reference directly from the two codebooks and known integer inputs. It requires no model or network access.

The report originated in [llama.cpp issue 29131](https://github.com/ggml-org/llama.cpp/issues/29131). This package targets [the revision used for these experiments](https://github.com/ggml-org/llama.cpp/tree/77026f6e6184730c060727c52dd0fe306cd77f2e). It includes a test, a local patch, and paired model measurements.

## Reproduce on a Linux RVV machine

Set SRC to a clean checkout and OLD to the directory containing the original shared libraries. Run these commands from the extracted package. A mismatched dot product makes the first test exit with status 1.

    bash odd_check.sh "$SRC" "$OLD" ./check-original
    git -C "$SRC" apply --check "$PWD/rvv-odd-blocks.patch"
    git -C "$SRC" apply "$PWD/rvv-odd-blocks.patch"
    cmake -S "$SRC" -B build-fixed -DBUILD_SHARED_LIBS=ON -DGGML_NATIVE=OFF -DGGML_RVV=ON -DGGML_OPENMP=OFF -DGGML_CPU_REPACK=OFF
    cmake --build build-fixed --target ggml-cpu -j2
    bash odd_check.sh "$SRC" build-fixed/bin ./check-fixed

The fix preserves both paired loops and calls the matching generic routine once when one block remains. The separate Clang 18 compatibility patch makes the vector tail and mask policies explicit for older assemblers. Apply it only when required by your toolchain. The reproducer accepts CC, CFLAGS and LDFLAGS. For emulation also set QEMU_RISCV64, RISCV_SYSROOT and VLEN.

## Measurements

The test uses 32 deterministic inputs for each of 1, 2, 3, 8 and 9 blocks per format. Scales are powers of two and the expected results are exactly representable. Under QEMU with VLEN 128, 256 and 512, the original shared library failed 576 of 960 comparisons. A build with only the MXFP4 fix failed 288. The two-format fix passed all 960 comparisons. An x86 build passed 320 comparisons. See [RVV](odd-blocks.csv) and [x86](odd-host.csv).

We also checked [real MXFP4 weight rows](mx-tail.csv) from two Stories15M GGUF variants and [teacher-forced predictions](../22/rv-ppl-summary.csv) at 4,096 positions per model. The table uses fixed for the MXFP4-only change and both for the two-format change. Perplexity for the mixed model with unmodified block exponents fell from 5.32449 to 5.16550, compared with 5.14399 for Q8. Model weights are not required to run the supplied C test.

## Model reproduction

The same paired RV64 evaluation also ran on four-bit models. MXFP4 perplexity went from 18.82304 to 6.18056, with 1,987 changed winners out of 4,096. IQ4_NL went from 16.01885 to 5.48610, with 1,980 changed winners. These are teacher-forced results on 64 [TinyStories validation](https://huggingface.co/datasets/roneneldan/TinyStories) windows. Each document begins with BOS. The next 64 tokens are scored against all 32,000 logits one position at a time. Model files and a compiler are required only for this optional experiment.

Use the [original FP32 Stories15M GGUF](https://huggingface.co/ggml-org/tiny-llamas/blob/99dd1a73db5a37100bd4ae633f4cfce6560e1567/stories15M.gguf) as FP32. Run from this directory with Python 3.10 or newer, NumPy and the gguf module. Use a host compiler for odd_models.py. It encodes all 32-element blocks with the reference routines from SRC. The tied input and output embeddings share a single tensor. The two attn2 files change the four attention projections of layer 2 only. The tuned version examines the two adjacent block exponents as well as the original.

    python3 odd_models.py "$SRC" "$FP32" ./models
    python3 odd_quality.py "$SRC" "$OLD" ./models/stories15M-mxfp4.gguf before.csv
    python3 odd_quality.py "$SRC" "$NEW" ./models/stories15M-mxfp4.gguf after.csv

OLD and NEW refer to the corresponding library directories including libllama. If only the CPU backend was rebuilt, pass the new bin directory followed by a colon and the original bin directory. For cross compilation set CXX, CXXFLAGS, LDFLAGS, QEMU_RISCV64 and RISCV_SYSROOT. VLEN defaults to 128. To run only the first document add --docs 1. Each output table contains document ID, mean negative log probability and all 64 greedy winners. Compare with the matching file in predictions. In the summary, changes_fixed counts the changed winners relative to the repaired library for the same model. The low and high columns describe the difference in perplexity relative to Q8 over 20,000 paired samples of complete documents.

## Second source revision

The same patch applies to [26c4f74c](https://github.com/ggml-org/llama.cpp/tree/26c4f74c721af944961d61e71f27a9ad41021027). The [new results](odd-upstream-26c4f74c.csv) cover the C reproducer. The QEMU builds use Clang 18, RV64GCV, CPU repacking disabled, one compilation job, and explicit tu,mu policies in both builds. Each format had 288 mismatches in 480 outputs before the fix, all from the 1, 3 and 9 block cases. Both corrected kernels matched every output. The model measurements above use the earlier revision.

Use this command with the source directory and the two library directories. Set QEMU_RISCV64 and RISCV_SYSROOT to run all three vector lengths with a cross compiler. With a native compiler and these two variables unset, it runs at the processor's vector length. The exit status describes the corrected build. The CSV includes both builds.

    python3 odd_compare.py "$SRC" "$OLD" "$NEW" observed.csv

