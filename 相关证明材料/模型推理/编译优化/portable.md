# GGML Q8_0 four-row projection on standard RVV

The patch shares the activation block and its scale across four output rows in the RISC-V CPU backend. The existing single-row code handles remaining rows. The GGML tensor layout and full score interface stay unchanged. The sample generates its inputs locally and requires no model download or custom instructions.

## Build on RV64 Linux with V

Start in the unpacked directory. Use a compiler with RVV intrinsics, CMake, Ninja, Git, patch, and Python 3. Use two clean source directories. The commands pin [llama.cpp](https://github.com/ggml-org/llama.cpp/tree/77026f6e6184730c060727c52dd0fe306cd77f2e) and apply the same assembly policy spelling to both builds for Clang 18.

    git clone https://github.com/ggml-org/llama.cpp.git original
    git -C original checkout --detach 77026f6e6184730c060727c52dd0fe306cd77f2e
    git clone --local original shared
    git -C shared checkout --detach 77026f6e6184730c060727c52dd0fe306cd77f2e
    patch -d original -p1 -F0 < clang-policy.patch
    patch -d shared -p1 -F0 < rvv-four.patch
    patch -d shared -p1 -F0 < clang-policy.patch
    for tree in original shared; do
        cmake -S "$tree" -B "$tree-build" -G Ninja -DCMAKE_BUILD_TYPE=Release \
            -DBUILD_SHARED_LIBS=ON -DGGML_NATIVE=OFF -DGGML_RVV=ON -DGGML_OPENMP=OFF \
            -DGGML_RV_ZVFH=OFF -DGGML_RV_ZFH=OFF -DGGML_RV_ZICBOP=OFF -DGGML_RV_ZIHINTPAUSE=OFF \
            -DGGML_LLAMAFILE=OFF -DGGML_CPU_REPACK=OFF -DLLAMA_BUILD_COMMON=OFF \
            -DLLAMA_BUILD_TESTS=OFF -DLLAMA_BUILD_TOOLS=OFF -DLLAMA_BUILD_EXAMPLES=OFF -DLLAMA_BUILD_SERVER=OFF \
            -DCMAKE_C_FLAGS="-march=rv64gcv -ffp-contract=off" -DCMAKE_CXX_FLAGS="-march=rv64gcv -ffp-contract=off"
        cmake --build "$tree-build" --target ggml -j 2
    done
    cc -O2 -Ioriginal/ggml/include standalone.c -Loriginal-build/bin -lggml -lggml-cpu -lggml-base -o standalone
    python3 compare_rvv.py standalone original-build/bin shared-build/bin

## Run with existing cross builds

Use a RISC-V Linux executable and the two directories containing the corresponding shared libraries. Pass the QEMU binary and the target root directory containing lib/ld-linux-riscv64-lp64d.so.1.

    python3 compare_rvv.py standalone original-build/bin shared-build/bin \
        --qemu /usr/bin/qemu-riscv64-static --sysroot /usr/riscv64-linux-gnu

The comparison writes each library's FP32 results and a comparison.csv file under comparison/. The same four projections run on one and two threads. Each vector length produces 21,140 scores for each library. The program checks identical bytes between libraries and between thread counts.

The included independent.csv records a cross build with Clang 18 and QEMU 8.2.2, VLEN 128, 256 and 512. The inputs exercise a 67-row tail, F32 activation quantization, and batches of 1, 3, 4 and 16. QEMU validates results. Separate XiangShan timing for the 256 × 288 projection on a model input was 100,137 cycles for single rows and 95,945 for four rows. That timing covers the projection only.

## Optional read prefetch for 288-column Q8_0 weights

Apply rvv-prefetch.patch to the four-row source after rvv-four.patch. This change targets machines with Zicbop. It keeps the original block layout and hints the next four rows only when they are contiguous, have 306 bytes per row, and fit in the current work range. The base four-row patch works without this extension.

    patch -d shared -p1 -F0 < rvv-prefetch.patch
    cmake -S shared -B shared-build -DGGML_RV_ZICBOP=ON
    cmake --build shared-build --target ggml
    python3 compare_rvv.py standalone original-build/bin shared-build/bin --out with-prefetch

The Clang 18 cross build used rv64gcv_zicbop for ggml-cpu.c. The linked object contains 20 prefetch.r instructions for this loop. See hint-independent.csv for generated inputs, hint-graph.csv for three real activation vectors and hint-story.csv for three continuations. These checks compare the RISC-V versions. The host_token_matches column separately counts matches to the x86 output.

The four_hint entry in timed256.csv measures the bare-metal caller in library.c, linked to the GGML four-row function. Its 82,688 cycles cover a 256-row projection, including read hints. The Linux graph splits work into smaller chunks and skips hints at each chunk boundary. Its cycle count remains unmeasured.

## Schedule four independent products together

After rvv-four.patch, apply rvv-group.patch to the RISC-V kernels. This patch does not require Zicbop. To reproduce the combined version, also enable the optional prefetch above.

    patch -d shared -p1 -F0 < rvv-group.patch
    cmake --build shared-build --target ggml
    python3 compare_rvv.py standalone original-build/bin shared-build/bin --out grouped

The kernel computes four widening products, then four reductions, then extracts the four scalars. Each row still adds the floating-point blocks in their original order. In the Clang 18 bare-metal build the function has 5 vector configuration instructions compared with 14 before grouping. With identical read hints, XiangShan used 57,250 cycles compared with 82,688 for 256 rows. See timed256.csv for the caller interval and total cycles. The three Linux prompts in group-story.csv compare scores against the original RISC-V implementation. The host comparison counts token matches against a separate x86 build.

Without prefetch, the grouped RVV kernel took 65,481 cycles in the same 256-row test, 34.61% fewer than the original single-row path. Scheduling two products at a time with prefetch took 67,088 cycles. The full group plus prefetch took 57,250 cycles. All three matched the 256 reference values.

For the grouped four-row function alone, Clang 18 with `-fno-slp-vectorize` retained the explicit RVV intrinsics and left the four floating-point accumulators scalar. Use a separate translation unit for that function to avoid changing unrelated kernels. See rvv-counts.csv and timed256.csv. Within the timed region instructions increased from 39,874 to 42,690 while cycles fell from 57,250 to 52,299. All 256 outputs matched. The Linux graph and generation results above use the default grouped build.

## Compile the four-row function separately with Clang

Run these commands once on the grouped source above with the optional prefetch patch applied. The Python script moves the function into arch/riscv/q8-four.c and adds a Clang option on this source in CMake. Use a fresh copy of the source to repeat the split.

    python3 split_rvv.py shared
    cmake -S shared -B shared-build -DGGML_RV_ZICBOP=ON
    cmake --build shared-build --target ggml -j 4
    python3 compare_rvv.py standalone original-build/bin shared-build/bin --out grouped-scalar

In the separate CMake build, 63,420 synthetic scores matched across three vector lengths. For each vector length the graph also reproduced all 96,201 scores for 67 and 32,000 rows with three real inputs. Across three 32-step continuations all 3,072,000 scores matched the original RVV implementation. The separate x86 build matched 61 of the 96 selected IDs. See the three cmake-*.csv files.

On 64 rows of the same model input the single-row, four-row with prefetch, grouped with prefetch, and grouped scalar accumulation with prefetch variants took 25,781, 22,228, 15,188 and 14,272 projection cycles. All matched the 64 expected outputs. See timed64.csv and rvv-counts64.csv.
