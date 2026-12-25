<p align="right">
  <a href="README_zh.md">
    <img src="https://img.shields.io/badge/Language-%E4%B8%AD%E6%96%87-blue?style=for-the-badge" alt="Switch to Chinese">
  </a>
</p>

# XiangShan Vector Dot-Product Acceleration Engine (GEMwhu)

Implements the custom vector dot-product instruction `vdot.vv` inside the vector execution pipeline of the open-source high-performance RISC-V processor **XiangShan (Kunminghu V2)**, adds matching reference semantics in **NEMU**, and completes full-core co-simulation and latency-speedup evaluation via **DiffTest**.

Beyond the competition's core fixed 8-lane signed INT8 dot-product instruction, this work extends the architecture with **shared 8/16-term accumulating `vdotacc.vv`**, **native hardware `Q4_0` / `IQ4_NL` low-bit direct unpack**, **`4×4` outer-product reuse (`outer4`)**, **`Zvdot4a8i 0.7` grouped dot products**, **three-step issue-stage microarchitectural optimizations (early wakeup / simple-decode dual issue / late-stage old-destination forwarding)**, **LLVM 23.1.6 automatic instruction selection with adaptive scheduling**, and **end-to-end quantized inference for `Stories15M` / `SmolLM2`**.

---

## Project Information

| Item | Details |
| --- | --- |
| Competition Track | National RISC-V Innovation and Application Competition · CIE-XiangShan Community Application Innovation Track (Problem #36) |
| Problem Title | Custom RISC-V `vdot` Instruction Design for Edge AI LLM Inference — Based on XiangShan Kunminghu V2 |
| Team | Dengyige Qiji (`GEMwhu`) |
| Institution | School of Integrated Circuits, Wuhan University |
| Team Member | GEMwhu (Siyuan Chen) |
| Advisor | Wenjuan Liu |
| Official Submission | `OpenXiangShan/XiangShanLab PR #128` (merged) |
| Upstream Baseline | XiangShan Kunminghu V2 `42f87803` · NEMU `3d9f9fb8` (full submodule revisions in `相关证明材料/处理器/source_revisions.csv`) |

> This GitHub repository syncs only the cleaned and reorganized core engineering directory `相关证明材料/` (source code, RTL/Chisel, patches, tests, summary tables, and notes). Formal three-stage reports, defense slides, demo videos, raw HPC VCD waveforms, place-and-route databases, offline toolchains, and model weights remain stored locally and are excluded from the public repository.

---

## Full-Stack System Architecture

End-to-end mapping from upper-level LLM inference and retrieval workloads down to the XiangShan Kunminghu V2 vector execution backend:

```mermaid
flowchart LR
    subgraph App["Edge Inference & Application Layer"]
        Query["Topic Query / INT8 Retrieval Cards"]
        Prompt["Input Prefix & Shared Q8_0 / Q4 Weights"]
        Draft["First-5-Layer Candidate Filtering & Speculation"]
        Verify["Full-Vocabulary Verification & Projection"]
    end

    subgraph Compiler["Compilation & Scheduling Layer"]
        LLVM["LLVM 23.1.6 Auto-Selection (xvdotv.td / Adaptive Phase Scheduling)"]
        GGML["GGML / llama.cpp Quantized Kernels"]
    end

    subgraph ISA["Custom Instruction Family"]
        Dot8["vdot.vv (Fixed 8-Lane INT8 Dot Product)"]
        Dot16["vdotacc.vv / Q4 / IQ4 (8/16-Term Accumulate & Low-Bit Direct Read)"]
        Outer["4x4 outer4 / Zvdot4a8i (Multi-Token Outer Product & Grouped Dot)"]
    end

    subgraph HW["XiangShan Kunminghu V2 Vector Backend"]
        Issue["Issue-Stage Optimizations (Early Wakeup / Dual Issue / Late Forwarding)"]
        VDotU["VDotU / VDotAccUnit (VFEX0 / VFEX2 2-Stage Pipeline)"]
        Diff["NEMU / Spike / Sail DiffTest Co-Verification"]
    end

    Query --> Dot8
    Prompt --> LLVM --> Dot16
    Prompt --> GGML --> Dot16
    Draft --> Dot16
    Verify --> Outer
    Dot8 --> Issue
    Dot16 --> Issue
    Outer --> Issue
    Issue --> VDotU
    VDotU --- Diff
```

---

## Core Results Overview

The table below distinguishes **full-core measurements** (Kunminghu V2 RTL + NEMU DiffTest simulations or actual evaluation runs) from **synthesis/modeling** (Nangate45 typical library, OpenSTA 10 ns clock, and activity-rate estimation), together with each comparison baseline.

| Dimension | Key Data & Conclusions | Type | Baseline & Conditions | Engineering Path |
| --- | --- | --- | --- | --- |
| **Basic Dot-Product Throughput** | 16 independent dot products: **4.001008 → 1.064012** cycles/dot (**3.760303×**)<br>Dependency chain: **20.991935 → 7.008065** cycles/dot (**2.995397×**) | Measured | 348 Kunminghu V2 full-core DiffTest runs; register-resident inputs with loop overhead included, vs. fastest RVV in each group | `相关证明材料/处理器/experiments/throughput/measured_20261103/` |
| **INT8 GEMM** | 16-term accumulating `vdotacc.vv` + 4-column packing beats fastest RVV including prep on `3×5×13`, `16³`, `32³`, `7×23×37`; `32³` drops **16,408 → 8,504** cycles (**-48.17%**) | Measured | 324 full-core DiffTest runs verifying 244,608 elements bit-for-bit (earlier 72 fixed-8-lane comparisons where RVV outer product led are recorded separately) | `相关证明材料/处理器/applications/gemm/measured_20261128/` |
| **`Stories15M` Q8_0 Inference** | Layer-0 all 7 projections replaced: **1,018,345 → 584,635** cycles (**-42.59%, 1.74×**)<br>Full 6 layers + 32,000-vocab LM head: **15,957,527 → 8,604,797** cycles (**-46.08%, 1.85×**) | Measured | Kunminghu V2 full-core DiffTest (position-0 BOS input); all 32,000 FP32 logits match bit-for-bit, both generating `Once` | `相关证明材料/处理器/applications/q8_gemv/transformer_layer/` |
| **Low-Bit Hardware Direct Read** | `Q4_0` 864×288 QKV: RVV **227,096** → row-wise direct read **134,383** → 4-row reuse + `vdotq4init` **59,493** cycles (**-55.73%** vs. row-wise)<br>`IQ4_NL` 864×288 QKV: RVV **535,930** → SW unpack **215,919** → HW direct read **136,259** cycles (**-36.89%** vs. SW unpack) | Measured | Full-core DiffTest with bit-exact 864-row FP32 outputs; 128-token context `IQ4_NL` PPL improves from 3.8065 (`Q4_0` at same size) to **3.5477** | `相关证明材料/处理器/applications/q4_gemv/` · `iq4_gemv/` |
| **4×4 Outer Product & Grouped Dot** | 4-token Q8_0 QKV (`outer4`): first call with repack **764,487 → 218,058**, reused pre-packed **459,752 → 130,212** cycles<br>`Zvdot4a8i 0.7` (`32×288`): direct word access cuts repack by 92.24%, reaching **2.37–2.40×** vs. matched-load RVV including repack | Measured / Synth | `outer4` verifies 587,520 FP32 outputs with only **+0.0237%** `XSCore` total area; `Zvdot4a8i` matches across Spike/NEMU/full-core on 50 tests (316 words) | `相关证明材料/处理器/applications/q8_gemv/qkv_batch/outer4/` · `verification/grouped_dot/` |
| **Issue-Stage Microarch & PPA** | Early wakeup: dependency chain **7 → 3 cycles**; simple-decode dual issue: **2 dots/cycle**; late-stage forwarding: accumulate chain **3 → 1 cycle**, Q4_0 QKV **63,503 → 53,858** (**-15.19%**) | Measured / Synth | Dadda multiplier cuts module area **16.94%**; standalone `TQ2_0` bypass saves **18.71%** area and **-12.41%** energy; pre-layout `XSCore` area 12.236 → 12.245 mm² (**+0.0704%**) | `相关证明材料/处理器/experiments/vdot_issue/` · `synth/` |
| **Compiler Stack & System Opts** | LLVM 23.1.6 auto-selection: single source for 5 targets, single-token QKV **113,921** cycles; adaptive scheduler picks optimal in **672/672** cases<br>Length-64 Q8 KV saves **64.58%**; `mix_30` cuts size **18.83%** with only **+1.93%** first-step overhead | Measured | Quantized attention adds only 0.14% over FP32 KV (ΔPPL +0.00437); `mix_30` ΔPPL is **+0.029614** on 118,440 held-out tokens | `相关证明材料/处理器/llvm/projection/` · `applications/mixed_precision/` |
| **Co-Verification & Formal Proofs** | **939** basic cases, **3,408** RTL/C/Python cross-checks (41/41 injected faults caught); VDotBench (ACT4+Sail+NEMU+full-core) **142** cases / **31** rules; **84** Yosys formal proofs | Measured / Formal | Includes NEMU/RTL fault injection, Q4_0 same-condition replay fix, custom-encoding `mtval` fix, and `MinimalConfig` re-verification | `相关证明材料/处理器/verification/` |

---

## Competition Deliverables Mapping

Mapping to the official three-stage competition deliverables (`1.1`–`3.3`):

| Official ID | Requirement | Engineering Source & Measurement Path |
| --- | --- | --- |
| `1.1` | Environment deployment check (`hello xiangshan, I am GEMwhu, IP address`) | `相关证明材料/处理器/environment/` · `environment/measured_20261102/` (raw 3-layer logs of job 3950525) |
| `1.2` | Complete environment setup and operation logs | `相关证明材料/处理器/cluster/` · `recorded_operations/` (including full Oct 23 redeployment) |
| `1.3` | Vector addition execution trace analysis | `相关证明材料/处理器/waveforms/vadd.fst` · `results/vector_add/` (cycle-by-cycle analysis of 11 `vadd.vv` instructions) |
| `2.1` | `vdot.vv` design specification and reference model | `相关证明材料/处理器/rtl/` · `reference/` (formal PDF report stored locally under `技术文档/`) |
| `2.2` | `vdot.vv` RTL / Chisel implementation | `相关证明材料/处理器/rtl/chisel/vdot/` · `rtl/xiangshan-patch/` · `gen/chisel/` |
| `2.3.1` | Positive dot-product tests | `相关证明材料/处理器/tests/cases_pos.txt` (46 cases) · `programs/basic_pos.S` |
| `2.3.2` | Negative dot-product tests | `相关证明材料/处理器/tests/cases_neg.txt` (48 cases) · `programs/basic_neg.S` |
| `2.3.3` | Boundary-value tests | `相关证明材料/处理器/tests/cases_bound.txt` (45 cases; 939 total including random) · `programs/basic_bound.S` |
| `3.1.1` | NEMU instruction extension | `相关证明材料/处理器/nemu/` · `sources/NEMU/` |
| `3.1.2` | Co-simulation verification | `相关证明材料/处理器/results/cluster/20261019/` · `results/vdot_full_core_20261102/` · `waveforms/整核波形4127407/` · `verification/` |
| `3.2` | Standard RVV baseline implementation | `相关证明材料/处理器/programs/bench_*baseline*.S` · `experiments/throughput/` |
| `3.3` | Latency speedup analysis & comparative measurements | `相关证明材料/处理器/experiments/throughput/measured_20261103/` · `applications/gemm/` · `performance/` |

---

## Instruction Encoding & Two-Stage Pipeline Datapath

### 1. Instruction Semantics & Encoding Comparison

| Property | Competition Core (`vdot.vv`) | Coexistence Custom-0 Family (`custom-0`) |
| --- | --- | --- |
| `opcode / funct3` | `0x57` (`OP-V`) / `010` (`OPMVV`) | `0x0b` (`custom-0`) / `010` |
| `funct6` | `101100` | `000101` (fixed 8-lane), `000110` (8/16-term accumulate), `000000..000100` (`Q4_0` / `IQ4_NL` / `vdotq4init`) |
| Legal Configuration | `e8`, `m1`, `vm=1`, `vstart=0`, `vill=0` | Same as left; accumulating ops also check legal `vl` (`8/16` or `16`); illegal configs trap with `mcause=2` |
| Computation & Writeback | Always reads the low 8 signed `int8` lanes of both source registers (independent of `vl`, see `programs/scope_*.S`), writes the accumulated sum to low 32 bits, and zero-extends the upper 96 bits | Supports accumulating prior `vd[31:0]` (modulo $2^{32}$ wrap-around), hardware `Q4_0`/`IQ4_NL` unpack, and `4×4` outer-product reuse |

> **Encoding Compatibility Note**: The competition-specified `OP-V` encoding overlaps with the draft RISC-V `Zvdot4a8i` (`vdot4a.vv`) encoding. The codebase preserves the competition `OP-V` variant while providing a `custom-0` switch via `相关证明材料/处理器/verification/encoding/select_encoding.py`, and independently verifies all 7 `VV`/`VX` forms of `Zvdot4a8i 0.7` in `verification/grouped_dot/`.

### 2. `VDotU` / `VDotAccUnit` Two-Stage Pipeline

```mermaid
flowchart LR
    S["Source Vectors vs1 / vs2 (INT8 / Q4_0 / IQ4_NL Select)"] --> M["16-Lane Signed Multiplier Array (Baugh-Wooley / Dadda)"]
    M --> P["Hoisted Pairwise Summation (Pipeline Reg 321 -> 201 bits)"]
    P --> R["Stage 1 Pipeline Registers"]
    O["Old Dest vd[31:0] (Latched in Stage 1 or Late Forwarded)"] --> C
    R --> C["Stage 2 Carry-Save Reduction Tree (CSA) · 32-Bit Mod-2^32 Add"]
    C --> W["Writeback · Low 32-Bit Result · Upper 96 Bits Cleared"]
```

- `VDotU` subclasses XiangShan's `VecPipedFuncUnit`, initially attaches to the `VFEX0` execution lane with a declared **2-cycle** latency; `VDotAccUnit` unifies fixed 8-lane, 8/16-term accumulate, `Q4_0`/`IQ4_NL` direct read, and `4×4` outer product onto a single shared multiplier and reduction array.
- Hoisting pairwise additions before the Stage 1 register plus CSA reduction trims **120** pipeline register bits and cuts estimated Nangate45 combinational delay by **21.51%**.
- Across the three issue-stage optimizations, simple-decode dual issue sustains **2 independent dot products/cycle**, and adding late-stage old-destination forwarding compresses the accumulate dependency chain to **1 cycle**.

---

## `Stories15M` Quantized Projections & Full-Step Inference Comparison

All results below passed XiangShan Kunminghu V2 full-core DiffTest with bit-exact FP32 verification against an independent reference:

| Precision & Workload | Standard RVV Baseline | Fixed-8 / SW Unpack | Final Optimized | Key Gain |
| --- | ---: | ---: | ---: | --- |
| `Q8_0` 16×256 Fixed-Point Dual-Row | 3,760–3,775 | 3,248–3,263 | **2,208–2,223** (16-term acc) | **1.69–1.71×** |
| `Q8_0` 32×768 Fixed-Point Dual-Row | 21,600–21,615 | 18,400–18,415 | **11,840–11,855** (16-term acc) | **1.82–1.83×** |
| `Q8_0` Layer-0 32×288 Q Slice (Fixed / GGML) | 8,336–8,351 / 8,464–8,479 | 7,200–7,215 / 6,720–6,735 | **4,656–4,671 / 5,040–5,055** | ~**1.79× / 1.68×** |
| `Q8_0` 864×288 Full QKV (Single Token) | 244,384–244,399 | 179,072–179,087 | **134,944–134,959** | ~**1.81×** |
| `Q8_0` Full Layer-0 (QKV Only / All 7 Projs) | 1,018,345 | — | **907,403** / **584,635** | **-10.89% / -42.59% (1.74×)** |
| `Q8_0` Full 6 Layers + 32,000-Vocab First Token | 15,957,527 | — | **8,604,797** | **-46.08% (1.85×)** |
| `Q8_0` 4-Token QKV `4×4 outer4` (First / Reused) | 764,487 / 459,752 | — | **218,058** / **130,212** | `XSCore` area **+0.0237%** |
| `Q4_0` 864×288 QKV (Direct Read / 4-Row+init) | 227,096 | 150,064 (SW unpack+16-term) | **134,383 → 59,493** | **-55.73%** vs. row-wise direct |
| `IQ4_NL` 864×288 QKV | 535,930 | 215,919 (SW unpack+16-term) | **136,259** (HW direct read) | **-36.89%** vs. SW unpack |
| `Zvdot4a8i 0.7` 32×288 Projection (incl. 1 repack) | 11,035–11,163 | — | **4,648–4,653** | **2.37–2.40×** incl. repack |

---

## Repository Directory Layout

| Directory | Sync Status | Contents |
| --- | --- | --- |
| `相关证明材料/处理器/` | Synced to GitHub | XiangShan Kunminghu V2 & NEMU sources, Chisel/SV implementation, patches, 939 test cases, assembly programs, synthesis & measured summaries |
| `相关证明材料/模型推理/` | Synced to GitHub (no weights/raw inputs) | Vocabulary filtering, speculative decoding, shared weight streaming, device selection, instruction timing, power analysis, multi-model comparisons, compiler opts, quantization & mixed precision, operator extensions, long-context & technical notes |
| `相关证明材料/运行程序/` | Synced to GitHub (no large binaries) | Three runnable demos: `六层选词`, `三十层共读`, and `RV64GCV_Linux` |
| `相关证明材料/编译扩展/` | Synced to GitHub | LLVM (Dot48 / Outer4) and GGML vocabulary/dot-product extension bundles |
| `相关证明材料/交互演示/` | Synced to GitHub | Static web demo — open `索引.html` in a browser |
| `相关证明材料/物理设计/` | Local only | Raw 4-token QKV waveforms (`.vcd.gz`), OpenROAD routing DBs (`.odb.zst`), and post-layout timing waveforms |
| `相关证明材料/工具/` | Local only | Offline Mill, firtool, sv2v, Maven jars, and Python wheels |
| `相关证明材料/环境构建/` | Local only | Cluster build job scripts and remote environment logs |

---

## Build & Run

### 1. Run the Unpacked Inference Demos

```bash
# 6-layer vocabulary selection (requires WSL on Windows): enter 相关证明材料/运行程序/六层选词 and run 现场复现.cmd

# 30-layer shared-weight decoding (Linux or WSL, GCC + Python 3.10+)
cd 相关证明材料/运行程序/三十层共读
python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive

# RV64GCV_Linux (RVV 1.0 hardware or QEMU user-mode; binary bundle kept locally)
cd 相关证明材料/运行程序/RV64GCV_Linux
chmod +x gemwhu-rvv
./gemwhu-rvv "Once upon a time" 4
```

### 2. Full XiangShan Core Build (Linux)

Requires Java 17, Verilator, GNU build tools, and the `riscv64-unknown-elf` toolchain. Point `RUN_ROOT` to a fresh directory outside the repo (see `相关证明材料/处理器/README.md` for details):

```bash
cd 相关证明材料/处理器
chmod +x ../工具/bin/mill ../工具/firtool/bin/firtool
source scripts/env.sh
export RUN_ROOT="$HOME/vdot-work/full-new"
export BUILD_JOBS=2
export EMU_COMPILE_JOBS=2

python3 -B run_latency.py build --work "$RUN_ROOT" --jobs 2 --java-heap 64G
python3 -B scripts/run_full.py --run-root "$RUN_ROOT" --workers 4 --repeat 3
```
