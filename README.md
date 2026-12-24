# 香山向量点积加速引擎（GEMwhu）

在国产开源高性能 RISC-V 处理器 **香山（昆明湖 V2）** 的向量执行通路中实现自定义向量点积指令 `vdot.vv`，并在参考模拟器 **NEMU** 中补齐一致语义、通过 **DiffTest** 完成整核协同仿真与延迟加速分析。

在赛题核心固定八路有符号 INT8 点积指令之外，进一步扩展实现了 **共享 8/16 项累加 `vdotacc.vv`**、**原生 `Q4_0` / `IQ4_NL` 低比特直读**、**`4×4` 外积复用（`outer4`）**、**`Zvdot4a8i 0.7` 分组点积**，以及 **发射级三步微架构优化（提前唤醒 / 简单译码双发射 / 末级旧目标前递）**、**LLVM 23.1.6 自动选指与自适应调度** 和 **`Stories15M` / `SmolLM2` 端到端量化推理**。

---

## 基本信息

| 项目 | 说明 |
| --- | --- |
| 所属赛道 | 全国 RISC-V 高水平创新及应用大赛 · CIE-香山社区应用创新赛道（第 36 题） |
| 赛题名称 | 面向边缘 AI 大语言模型推理的 RISC-V 自定义 vdot 指令设计——基于香山昆明湖 V2 |
| 参赛团队 | 等一个棋迹（`GEMwhu`） |
| 参赛单位 | 武汉大学集成电路学院 |
| 参赛队员 | GEMwhu（陈思远） |
| 指导老师 | 刘文娟 |
| 官方提交 | `OpenXiangShan/XiangShanLab PR #128`（已合并） |
| 上游基线 | 香山昆明湖 V2 `42f87803` · NEMU `3d9f9fb8`（完整子模块版本见 `相关证明材料/处理器/source_revisions.csv`） |

> 本 GitHub 仓库仅同步清理重组后的核心工程目录 `相关证明材料/`（代码、RTL/Chisel、补丁、测试、汇总表与说明）；三阶段正式报告、答辩 PPT、演示视频以及超算原始 VCD 波形、布线数据库、离线工具包和模型权重均留在本机，不随公开仓库上传。

---

## 系统全栈架构

从上层大模型推理与检索应用到底层香山昆明湖 V2 向量执行单元的映射关系如下：

```mermaid
flowchart LR
    subgraph App["边缘推理与应用层"]
        Query["主题查询 / INT8 检索卡片"]
        Prompt["输入前缀与共享 Q8_0 / Q4 权重"]
        Draft["前五层筛选候选并试猜"]
        Verify["全词表验证与投影"]
    end

    subgraph Compiler["编译与调度层"]
        LLVM["LLVM 23.1.6 自动选指<br/>(xvdotv.td / 自适应相图调度)"]
        GGML["GGML / llama.cpp 量化内核"]
    end

    subgraph ISA["自定义指令族"]
        Dot8["vdot.vv<br/>(固定 8 项 INT8 点积)"]
        Dot16["vdotacc.vv / Q4 / IQ4<br/>(8/16 项累加与低比特直读)"]
        Outer["4x4 outer4 / Zvdot4a8i<br/>(多词元外积与分组点积)"]
    end

    subgraph HW["香山昆明湖 V2 向量后端"]
        Issue["发射级优化<br/>(提前唤醒 / 双发射 / 末级前递)"]
        VDotU["VDotU / VDotAccUnit<br/>(VFEX0 / VFEX2 两级流水)"]
        Diff["NEMU / Spike / Sail<br/>DiffTest 协同验证"]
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

## 核心结果总览

下表区分 **整核实测**（昆明湖 V2 RTL + NEMU DiffTest 仿真或评估程序实际读数）与 **综合/建模**（Nangate45 typical 工艺库、OpenSTA 10 ns 时钟与活动率估算），并标明对照基线。

| 维度 | 关键数据与结论 | 类型 | 基线与条件 | 工程路径 |
| --- | --- | --- | --- | --- |
| **基础点积吞吐** | 16 个独立点积：**4.001008 → 1.064012** 周期/点积（**3.760303×**）<br>依赖链：**20.991935 → 7.008065** 周期/点积（**2.995397×**） | 实测 | 昆明湖 V2 整核 348 次 DiffTest；输入常驻寄存器并计循环开销，对照当组最快 RVV | `相关证明材料/处理器/experiments/throughput/measured_20261103/` |
| **INT8 GEMM** | 十六项累加 `vdotacc.vv` + 四列打包在 `3×5×13`、`16³`、`32³`、`7×23×37` 含准备全胜最快 RVV；`32³` 由 **16,408 → 8,504** 周期（**-48.17%**） | 实测 | 324 次整核 DiffTest，逐项核对 244,608 个元素（早期 72 次固定八项对照由 RVV 外积领先，分开记录） | `相关证明材料/处理器/applications/gemm/measured_20261128/` |
| **`Stories15M` Q8_0 推理** | 首层七投影全换：**1,018,345 → 584,635** 周期（**-42.59%，1.74×**）<br>完整 6 层 + 32,000 词表：**15,957,527 → 8,604,797** 周期（**-46.08%，1.85×**） | 实测 | 昆明湖 V2 整核 DiffTest（位置 0 BOS 输入），32,000 个 FP32 词表分数逐位一致，均生成 `Once` | `相关证明材料/处理器/applications/q8_gemv/transformer_layer/` |
| **低比特硬件直读** | `Q4_0` 864×288 QKV：RVV **227,096** → 逐行直读 **134,383** → 四行复用 + `vdotq4init` **59,493** 周期（较逐行 **-55.73%**）<br>`IQ4_NL` 864×288 QKV：RVV **535,930** → 软解 **215,919** → 硬件直读 **136,259** 周期（较软解 **-36.89%**） | 实测 | 整核 DiffTest，864 行 FP32 逐位一致；128 词元上下文 `IQ4_NL` PPL 较同体积 `Q4_0` 从 3.8065 降至 **3.5477** | `相关证明材料/处理器/applications/q4_gemv/` · `iq4_gemv/` |
| **4×4 外积与分组点积** | 4 词元 Q8_0 QKV（`outer4`）：首次含重排 **764,487 → 218,058**，复用预排 **459,752 → 130,212** 周期<br>`Zvdot4a8i 0.7`（`32×288`）：直接字读写降重排 92.24%，含重排相对同加载 RVV 达 **2.37–2.40×** | 实测 / 综合 | `outer4` 核对 587,520 个 FP32 输出，`XSCore` 总面积增 **0.0237%**；`Zvdot4a8i` 经 Spike/NEMU/整核 50 用例 316 字一致 | `相关证明材料/处理器/applications/q8_gemv/qkv_batch/outer4/` · `verification/grouped_dot/` |
| **发射级微架构与 PPA** | 提前唤醒：依赖链 **7 → 3 拍**；简单译码双发射：独立点积 **2 条/拍**；末级前递：累加依赖链 **3 → 1 拍**，Q4_0 QKV **63,503 → 53,858**（**-15.19%**） | 实测 / 综合 | Dadda 乘法版降模块面积 **16.94%**；独立 `TQ2_0` 旁路省面积 **18.71%**、能量 **-12.41%**；`XSCore` 布局前总面积 12.236 → 12.245 mm²（**+0.0704%**） | `相关证明材料/处理器/experiments/vdot_issue/` · `synth/` |
| **编译栈与系统优化** | LLVM 23.1.6 自动选指：单源码 5 目标，单词元 QKV **113,921** 周期；自适应调度 **672/672** 选到最优<br>长度 64 Q8 KV 省 **64.58%**；`mix_30` 体积减 **18.83%**、首步仅增 **1.93%** | 实测 | 量化注意力组合较 FP32 KV 仅多 0.14%（ΔPPL +0.00437）；`mix_30` 在 118,440 留出词元 ΔPPL **+0.029614** | `相关证明材料/处理器/llvm/projection/` · `applications/mixed_precision/` |
| **协同与形式化验证** | 基础 **939** 组、RTL/C/Python **3,408** 次比对（41 种故障全检出）；VDotBench（ACT4+Sail+NEMU+整核）**142** 用例 / **31** 规则；Yosys **84** 项证明 | 实测 / 形式化 | 含 NEMU/RTL 故障注入、Q4_0 同条件重发修复、通用编码 `mtval` 修复与 `MinimalConfig` 复测 | `相关证明材料/处理器/verification/` |

---

## 赛题交付项逐条对照

对应官方赛题三阶段要求（编号 `1.1`–`3.3`）：

| 官方编号 | 赛题要求 | 工程源码与实测材料位置 |
| --- | --- | --- |
| `1.1` | 环境部署验证（输出 `hello xiangshan, I am GEMwhu, IP address`） | `相关证明材料/处理器/environment/` · `environment/measured_20261102/`（任务 3950525 三层原文） |
| `1.2` | 完整环境部署与操作日志 | `相关证明材料/处理器/cluster/` · `recorded_operations/`（含 10 月 23 日重部署全过程） |
| `1.3` | 向量加法执行过程分析 | `相关证明材料/处理器/waveforms/vadd.fst` · `results/vector_add/`（11 条 `vadd.vv` 逐拍分析） |
| `2.1` | `vdot.vv` 设计文档与参考定义 | `相关证明材料/处理器/rtl/` · `reference/`（正式 PDF 报告保存在本机 `技术文档/`） |
| `2.2` | `vdot.vv` RTL / Chisel 实现 | `相关证明材料/处理器/rtl/chisel/vdot/` · `rtl/xiangshan-patch/` · `gen/chisel/` |
| `2.3.1` | 正数点积测试 | `相关证明材料/处理器/tests/cases_pos.txt`（46 组） · `programs/basic_pos.S` |
| `2.3.2` | 负数点积测试 | `相关证明材料/处理器/tests/cases_neg.txt`（48 组） · `programs/basic_neg.S` |
| `2.3.3` | 边界值测试 | `相关证明材料/处理器/tests/cases_bound.txt`（45 组，连同随机共 939 组） · `programs/basic_bound.S` |
| `3.1.1` | NEMU 指令扩展 | `相关证明材料/处理器/nemu/` · `sources/NEMU/` |
| `3.1.2` | 协同仿真验证 | `相关证明材料/处理器/results/cluster/20261019/` · `results/vdot_full_core_20261102/` · `waveforms/整核波形4127407/` · `verification/` |
| `3.2` | 标准 RVV 向量指令基线实现 | `相关证明材料/处理器/programs/bench_*baseline*.S` · `experiments/throughput/` |
| `3.3` | 延迟加速分析与对比测量 | `相关证明材料/处理器/experiments/throughput/measured_20261103/` · `applications/gemm/` · `performance/` |

---

## 指令编码与两级流水数据通路

### 1. 指令语义与编码对照

| 属性 | 赛题核心版（`vdot.vv`） | 通用共存版（`custom-0` 扩展族） |
| --- | --- | --- |
| `opcode / funct3` | `0x57`（`OP-V`） / `010`（`OPMVV`） | `0x0b`（`custom-0`） / `010` |
| `funct6` | `101100` | `000101`（固定八项）、`000110`（8/16 项累加）、`000000..000100`（`Q4_0` / `IQ4_NL` / `vdotq4init`） |
| 合法配置 | `e8`、`m1`、`vm=1`、`vstart=0`、`vill=0` | 同左；累加类指令另检有效 `vl`（`8/16` 或 `16`），非法配置触发 `mcause=2` |
| 计算与写回 | 固定取两源寄存器低 8 个有符号 `int8`（不随 `vl` 截短，见 `programs/scope_*.S`），乘积累加写低 32 位，高 96 位清零 | 支持累加旧 `vd[31:0]`（模 $2^{32}$ 回绕）、`Q4_0`/`IQ4_NL` 硬件解包直读与 `4×4` 外积复用 |

> **编码兼容性说明**：赛题指定的 `OP-V` 编码位与 RISC-V 草案 `Zvdot4a8i`（`vdot4a.vv`）重叠。工程保留赛题 `OP-V` 版本，同时通过 `相关证明材料/处理器/verification/encoding/select_encoding.py` 提供 `custom-0` 切换方案，并在 `verification/grouped_dot/` 中独立验证了 `Zvdot4a8i 0.7` 的 7 种 `VV`/`VX` 形式。

### 2. `VDotU` / `VDotAccUnit` 两级流水结构

```mermaid
flowchart LR
    S["源向量 vs1 / vs2<br/>(INT8 / Q4_0 / IQ4_NL 选择)"] --> M["16 路有符号乘法阵列<br/>(支持 Baugh-Wooley / Dadda)"]
    M --> P["前移两两求和<br/>(级间寄存器 321 -> 201 位)"]
    P --> R["Stage 1 级间寄存器"]
    O["旧目的 vd[31:0]<br/>(随 Stage 1 锁存或末级前递直入)"] --> C
    R --> C["Stage 2 进位保留归约树 (CSA)<br/>(32 位模 2^32 加法)"]
    C --> W["结果写回<br/>低 32 位结果 · 高 96 位清零"]
```

- `VDotU` 继承香山 `VecPipedFuncUnit`，初始挂载于 `VFEX0` 通道，声明 **2 周期** 执行延迟；`VDotAccUnit` 让固定 8 项、8/16 项累加、`Q4_0`/`IQ4_NL` 直读和 `4×4` 外积共用一套乘法与归约电路。
- 两两求和前移 + CSA 归约使级间寄存器减少 **120 位**，Nangate45 组合延迟估计下降 **21.51%**。
- 发射级三步演进中，简单译码双发射使独立点积达到 **2 条/拍**，叠加末级旧目标前递后累加依赖链压缩到 **1 拍**。

---

## `Stories15M` 量化投影与整步推理对照

以下数据均通过香山昆明湖 V2 整核 DiffTest，与独立参考逐位核对全部 FP32 输出：

| 精度与工作负载 | 标准 RVV 基线 | 固定八项 / 软解 | 最终优化实现 | 主要收益 |
| --- | ---: | ---: | ---: | --- |
| `Q8_0` 16×256 定点双行 | 3,760–3,775 | 3,248–3,263 | **2,208–2,223**（16 项累加） | **1.69–1.71×** |
| `Q8_0` 32×768 定点双行 | 21,600–21,615 | 18,400–18,415 | **11,840–11,855**（16 项累加） | **1.82–1.83×** |
| `Q8_0` 首层 32×288 查询切片（定点 / GGML） | 8,336–8,351 / 8,464–8,479 | 7,200–7,215 / 6,720–6,735 | **4,656–4,671 / 5,040–5,055** | 约 **1.79× / 1.68×** |
| `Q8_0` 864×288 完整 QKV（单词元） | 244,384–244,399 | 179,072–179,087 | **134,944–134,959** | 约 **1.81×** |
| `Q8_0` 完整首层（仅换 QKV / 全换七投影） | 1,018,345 | — | **907,403** / **584,635** | **-10.89% / -42.59%（1.74×）** |
| `Q8_0` 完整 6 层 + 32,000 词表首词 | 15,957,527 | — | **8,604,797** | **-46.08%（1.85×）** |
| `Q8_0` 4 词元 QKV `4×4 outer4`（首次 / 预排重复） | 764,487 / 459,752 | — | **218,058** / **130,212** | `XSCore` 面积仅 **+0.0237%** |
| `Q4_0` 864×288 QKV（硬件直读 / 四行+init） | 227,096 | 150,064（软拆包+16 项） | **134,383 → 59,493** | 较逐行硬件直读 **-55.73%** |
| `IQ4_NL` 864×288 QKV | 535,930 | 215,919（软解+16 项） | **136,259**（硬件直读） | 较软解 **-36.89%** |
| `Zvdot4a8i 0.7` 32×288 投影（含一次重排） | 11,035–11,163 | — | **4,648–4,653** | 含重排 **2.37–2.40×** |

---

## 仓库目录结构

| 目录 | 同步状态 | 说明 |
| --- | --- | --- |
| `相关证明材料/处理器/` | GitHub 已同步 | 香山昆明湖 V2 与 NEMU 源码、Chisel/SV 实现、补丁、939 组测试、汇编程序、综合与实测汇总 |
| `相关证明材料/模型推理/` | GitHub 已同步（不含权重/原输入） | 词表筛选、推测解码、权重共读、设备选型、指令计时、功耗分析、多模型对比、编译优化、量化与混合精度、算子扩展、模型与长上下文、技术说明 |
| `相关证明材料/运行程序/` | GitHub 已同步（不含大二进制） | `六层选词`、`三十层共读`、`RV64GCV_Linux` 三个可运行示例 |
| `相关证明材料/编译扩展/` | GitHub 已同步 | LLVM（Dot48 / Outer4）与 GGML 各选词/点积扩展包 |
| `相关证明材料/交互演示/` | GitHub 已同步 | 静态网页演示，浏览器打开 `索引.html` 查看 |
| `相关证明材料/物理设计/` | 仅本机保留 | 四词元 QKV 原始波形（`.vcd.gz`）、OpenROAD 布线库（`.odb.zst`）与布局时序波形 |
| `相关证明材料/工具/` | 仅本机保留 | 离线 Mill、firtool、sv2v、Maven jar 与 Python wheel |
| `相关证明材料/环境构建/` | 仅本机保留 | 集群构建作业脚本与远程环境日志 |

---

## 构建与运行

### 1. 运行已展开的推理示例

```bash
# 六层选词（Windows 下需安装 WSL）：进入 相关证明材料/运行程序/六层选词，运行 现场复现.cmd

# 三十层共读（Linux 或 WSL，GCC + Python 3.10+）
cd 相关证明材料/运行程序/三十层共读
python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive

# RV64GCV_Linux（RVV 1.0 设备或 QEMU 用户态，二进制包本地保留）
cd 相关证明材料/运行程序/RV64GCV_Linux
chmod +x gemwhu-rvv
./gemwhu-rvv "Once upon a time" 4
```

### 2. 完整香山整核构建（Linux）

需要 Java 17、Verilator、GNU 编译工具和 `riscv64-unknown-elf` 工具链，`RUN_ROOT` 指向工程外新目录（更多说明见 `相关证明材料/处理器/README.md`）：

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
