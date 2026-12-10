# 香山向量点积加速引擎（GEMwhu）

在国产开源高性能 RISC-V 处理器 **香山（昆明湖 V2）** 的向量执行路径中设计并实现了面向边缘 AI 与大语言模型推理的自定义向量点积加速引擎。项目从赛题规定的固定八路有符号 INT8 点积指令 `vdot.vv` 出发，构建了涵盖 **共享 8/16 项累加、原生 `Q4_0` / `IQ4_NL` 低比特直读、`4×4` 外积复用、`Zvdot4a8i 0.7` 分组点积、发射级微架构优化、LLVM 23.1.6 自动选指与自适应调度、以及 `Stories15M` 端到端量化推理** 的全栈软硬件实现与验证体系。

## 从应用到香山向量后端

```mermaid
flowchart LR
    Query["主题查询"] --> Cards["INT8 卡片 Top-2"]
    Cards --> Candidate["检索得到的候选词表"]
    Prompt["输入前缀和共享 Q8_0 权重"] --> Decode["Stories15M 推理"]
    Prompt --> RagDecode["检索辅助下一词元"]
    Candidate --> RagDecode
    RagDecode --> Dot16
    Decode --> Draft["前五层筛出 256 个候选并试猜"]
    Draft --> Verify["剩余层全词表验证"]
    Cards --> Dot["vdot.vv"]
    Decode --> Dot16["vdotacc.vv"]
    Verify --> Outer["4×4 outer4"]
    Dot --> XS["昆明湖 V2 向量执行通路"]
    Dot16 --> XS
    Outer --> XS
```

在检索演示中，模型从卡片派生的词表里选下一词元。自投机先用少量权重试猜，再用 `outer4` 对 32,000 个词元完成验证。三组共生成 32 个词元，逐个匹配逐词 Q8_0 输出，最大连续 RAM 预留 19.53 MB。[向量检索与词表](相关证明材料/applications/mixed_precision/README.md#从-int8-知识卡检索词表) · [自投机解码](相关证明材料/applications/q8_gemv/transformer_layer/sequence/README.md#逐词生成中的-44-验证)

## 12 月更新

| 运行条件 | 更新结果 |
| --- | --- |
| 22 MB 连续 RAM，Stories15M，上下文容量为 21 个词元 | 共享词嵌入与词表投影后，Q8_0 需要 **16,936,064 B** 连续 RAM，昆明湖 V2 整核首步用 **5,483,048 周期**，选出词元 `Once`。 [容量选型](相关证明材料/applications/mixed_precision/results/shared-story-20261203/comparison/22mb-selection.csv) · [首步读数](相关证明材料/applications/mixed_precision/results/shared-story-20261203/comparison/first-step.csv) · [共享权重导出](相关证明材料/applications/mixed_precision/share_weights.py) |
| Stories15M 首层 864×288 QKV，4 词元，复用已预排的权重 | 标准 RVV 与 4×4 指令分别用 **459,752** 和 **130,212 周期**。同按 100 MHz 计时，整核全局布线功耗估算对应单批 **7.870 → 2.196 mJ**，减少 **72.10%**。 [整核全局布线估算](相关证明材料/applications/q8_gemv/qkv_batch/outer4/results/physical-wuzhen-20261201/global-estimate/repeat.csv) |
| 同一故事前缀，查询池塘或教室 | 裸机用 `vdot.vv` 在 8 张 INT8 卡片中取前两张，由卡片词元与常用词得到 **91** 或 **95** 个候选。 [裸机检索与逐项核对](相关证明材料/applications/mixed_precision/results/rag-20261210/) |
| 同一 Q8_0 模型，比较逐词与自投机解码 | 三组生成共 **32** 个相同词元，**1,152,000** 项全词表分数逐位一致，三组投机镜像均低于 **22 MB**。 [解码结果](相关证明材料/applications/q8_gemv/transformer_layer/sequence/results/speculative-20261210/exit5/) |
| Nangate45 typical，10 ns，两个模块独立布线 | 两模块走线违规均为零。含 `outer4` 的 `VDotU` 布线后面积是 `VIMacU` 的 **26.09%**，最差建立余量分别为 **+7.70 ns** 与 **+2.31 ns**。 [配对详细布线与 OpenSTA 结果](相关证明材料/synth/README.md#含-outer4-的模块详细布线) |

## 基本信息

| 项目 | 说明 |
| --- | --- |
| 赛题名称 | 面向边缘 AI 大语言模型推理的 RISC-V 自定义 vdot 指令设计（基于香山昆明湖 V2） |
| 参赛团队 | 等一个棋迹 |
| 参赛单位 | 武汉大学集成电路学院 |
| 参赛队员 | GEMwhu（陈思远） |
| 指导老师 | 刘文娟 |
| 官方提交通道 | [OpenXiangShan/XiangShanLab PR #128](https://github.com/OpenXiangShan/XiangShanLab/pull/128)（已合并） |
| 上游固定基线 | 香山 `42f87803` · NEMU `3d9f9fb8`（完整子工程版本见 [source_revisions.csv](相关证明材料/source_revisions.csv)） |

> 本仓库集中托管三阶段正式技术报告（PDF / Word）、Chisel/RTL 与 NEMU 源码补丁、测试集、完整超算实测归档、形式化与综合脚本及本地复现工具链；赛题演示视频与答辩材料另按大赛官网提交要求单独交付。

---

## 核心结果总览

下表按 **实测**（香山整核 RTL + DiffTest 仿真或评估程序实际输出）、**建模**（Nangate45 typical 工艺库综合、OpenSTA 10 ns 理想时钟与活动率功耗估算，均为布局布线前结果）与 **静态计数** 分别标明对照基线与边界条件。

| 维度 | 核心指标与结论 | 类型 | 测量边界与对照基线 | 证据入口 |
| --- | --- | --- | --- | --- |
| **基础点积吞吐** | 16 个独立点积：**4.001008 → 1.064012** 周期/点积（**3.760303×**）<br>依赖链：**20.991935 → 7.008065** 周期/点积（**2.995397×**） | 实测 | 昆明湖 V2 整核 348 次 DiffTest；输入常驻向量寄存器且计入循环开销，对照当组最快 RVV（仅适用于该点积基准） | [点积测量](相关证明材料/experiments/throughput/measured_20261103/README.md) · [逐组数据](相关证明材料/experiments/throughput/measured_20261103/checked_local/comparison.csv) |
| **INT8 GEMM 加速** | 十六项累加 `vdotacc.vv` + 四列打包在 `3×5×13`、`16³`、`32³`、`7×23×37` 含准备全胜最快 RVV；`32³` 由 **16,408 → 8,504** 周期（**-48.17%**） | 实测 | 324 次整核 DiffTest（普通译码双通道构建），逐项核对 244,608 个矩阵元素；早期 72 次固定八项对照由 RVV 外积领先 | [十六项 GEMM](相关证明材料/applications/gemm/measured_20261128/README.md) · [固定八项 GEMM](相关证明材料/applications/gemm/measured_20261103/README.md) |
| **Q8_0 大模型整步推理** | `Stories15M` 首层七投影全换：**1,018,345 → 584,635** 周期（**-42.59%**）<br>完整 6 层 + 32,000 词表投影：**15,957,527 → 8,604,797** 周期（**-46.08%，1.85×**） | 实测 | 昆明湖 V2 整核 DiffTest（位置 0 BOS 输入），逐位核对 32,000 个 FP32 词表分数，均生成 `Once` | [完整首层与六层模型](相关证明材料/applications/q8_gemv/transformer_layer/README.md) · [Q8_0 投影](相关证明材料/applications/q8_gemv/README.md) |
| **低比特直读推理** | `Q4_0` 864×288 QKV：上游 RVV **227,096** → 逐行硬件直读 **134,383** → 四行复用 + `vdotq4init.vv` **59,493** 周期（较逐行硬件直读 **-55.73%**）<br>`IQ4_NL` 864×288 QKV：上游 RVV **535,930** → 软件解码 **215,919** → 硬件直读 **136,259** 周期（较软解码 **-36.89%**） | 实测 | 昆明湖 V2 整核 DiffTest，每组均 864/864 行 FP32 逐位一致；IQ4_NL 在 128 词元上下文 PPL 较同体积 Q4_0 从 3.8065 降至 **3.5477** | [Q4_0 压缩点积](相关证明材料/applications/q4_gemv/README.md) · [Q4_0 四行优化](相关证明材料/applications/q4_gemv/四行点积与缩放转换.md) · [IQ4_NL 与三值](相关证明材料/applications/iq4_gemv/README.md) |
| **4×4 外积与分组点积** | 4 词元 Q8_0 QKV（`outer4`）：首次含重排 **764,487 → 218,058**，已有预排紧接重复 **459,752 → 130,212** 周期<br>`Zvdot4a8i 0.7`（`32×288`）：直接字读写降重排 92.24%，含重排相对同加载 RVV 达 **2.37–2.40×** | 实测 / 建模 | `outer4` 核对 587,520 个 FP32 输出，XSCore 映射总面积增 **0.0237%**；`Zvdot4a8i` 经 Spike / NEMU / 昆明湖 V2 的 50 用例 316 字通过 | [4×4 outer4](相关证明材料/applications/q8_gemv/qkv_batch/outer4/README.md) · [Zvdot4a8i 0.7](相关证明材料/verification/task12/README.md) |
| **微架构发射与 PPA** | 提前唤醒：依赖链 **7 → 3 拍**（双配置一致）；简单译码双发射：独立点积 **2 条/拍**；末级前递：累加依赖链 **3 → 1 拍**，Q4_0 QKV **63,503 → 53,858**（**-15.19%**） | 实测 / 建模 | Dadda 乘法版降模块面积 **16.94%**；独立 `TQ2_0` 旁路比乘法版省面积 **18.71%**、导线翻转 **-8.99%**、能量 **-12.41%**；`XSCore` 布局前总面积 12.236 → 12.245 mm²（+0.0704%） | [发射级微架构实验](相关证明材料/experiments/vdot_issue/README.md) · [边缘 PPA 与物理流](相关证明材料/experiments/vdot_issue/edge/README.md) |
| **编译栈与推理系统** | LLVM 23.1.6 自动选指：单源码 5 目标，单词元 QKV **113,921** 周期；运行时调度 **672/672** 选到最优<br>长度 64 Q8 KV 缓存省 **64.58%**；混合精度 `mix_30` 模型小 **18.83%**、整步仅多 **1.93%** | 实测 | 量化注意力组合较原 Q8 KV 再省 1.47%，较 FP32 KV 仅多 0.14%（ΔPPL +0.00437）；`mix_30` 最终留出 118,440 词元 ΔPPL **+0.029614** | [LLVM 自动选指](相关证明材料/llvm/projection/README.md) · [调度相图](相关证明材料/applications/q8_gemv/qkv_batch/phase13/README.md) · [量化注意力](相关证明材料/applications/q8_gemv/transformer_layer/sequence/ATTENTION_STUDY.md) · [混合精度选型](相关证明材料/applications/mixed_precision/README.md) |
| **全栈协同验证** | 基础 **939** 组、RTL/C/Python **3,408** 次对比（41 种错误全检出）；VDotBench（ACT4 + Sail + NEMU + 昆明湖 V2）**142** 用例 / **31** 规则；Yosys **84** 项形式化证明 | 实测 / 静态计数 | 含 3 种 NEMU 注入错误 + 3 种 RTL 注入错误 + Q4_0 同条件重发修复 + 通用编码 `mtval` 修复 + `MinimalConfig` 跨配置复测 | [基础检查](相关证明材料/verification/README.md) · [VDotBench](相关证明材料/verification/task06/README.md) · [RTL 故障注入](相关证明材料/verification/task16/README.md) · [形式化与兼容](相关证明材料/verification/task05/README.md) |

---

## 赛题交付与技术文档导航

### 1. 三阶段正式技术报告

| 阶段 | 正式报告（PDF / Word） | 报告章节与内容范围 |
| --- | --- | --- |
| 第一阶段 | [第一阶段_环境部署与向量加法执行.pdf](技术文档/第一阶段_环境部署与向量加法执行%20.pdf) · [Word 版](技术文档/第一阶段_环境部署与向量加法执行.docx) | **第 1–3 章**：项目概况、三层环境部署与 `hello xiangshan` 验证、原生 `vadd.vv` 整核波形与字节序剖析 |
| 第二阶段 | [第二阶段_指令设计与功能验证.pdf](技术文档/第二阶段_指令设计与功能验证.pdf) · [Word 版](技术文档/第二阶段_指令设计与功能验证.docx) | **第 4–6 章**：点积指令族语义与编码演进、两级数据通路与香山接入、多层次功能验证与错误注入 |
| 第三阶段 | [第三阶段_协同验证与性能分析.pdf](技术文档/第三阶段_协同验证与性能分析.pdf) · [Word 版](技术文档/第三阶段_协同验证与性能分析.docx) | **第 7–17 章**：NEMU/Sail/Spike 协同仿真（第 7 章）、RVV 基线与 GEMM（第 8–9 章）、整核波形与发射优化（第 10 章）、PPA 与物理实现（第 11 章）、`Stories15M` 量化加速与系统栈（第 12–15 章）、复现指南与演进总结（第 16–17 章） |

### 2. 官方赛题编号逐项对照

| 官方编号 | 赛题要求 | 报告位置 | 仓库源码与实测材料入口 |
| --- | --- | --- | --- |
| `1.1` | 环境部署验证输出（`hello xiangshan, I am GEMwhu, IP address`） | 第一阶段第 2 章 | [三层 hello 验证](相关证明材料/stage1/README.md) · [超算实测输出](相关证明材料/stage1/measured_20261102/README.md) · [原始输出](技术文档/执行日志/环境验证原始输出.txt) |
| `1.2` | 完整部署与操作日志 | 第一阶段第 2 章 | [构建脚本](相关证明材料/cluster/) · [执行记录](技术文档/执行日志/完整处理器构建与执行/README.md) · [本地重部署记录](相关证明材料/recorded_operations/20261023_redeployment/README.md) |
| `1.3` | 向量加法执行过程文档 | 第一阶段第 3 章 | [整核波形](相关证明材料/waveforms/) · [11 条向量加法分析](相关证明材料/results/vadd_wave_stage1/) |
| `2.1` | `vdot.vv` 设计文档 | 第二阶段第 4–5 章 | [指令语义与微架构设计](技术文档/第二阶段_指令设计与功能验证.pdf) · [指令与功能检查](相关证明材料/verification/README.md) |
| `2.2` | `vdot.vv` RTL 实现 | 第二阶段第 5 章 | [Chisel 源码](相关证明材料/rtl/chisel/vdot/) · [香山接入补丁](相关证明材料/rtl/xiangshan-patch/) · [生成电路](相关证明材料/gen/chisel/) |
| `2.3.1` | 正数点积测试 | 第二阶段第 6 章 | [46 组输入](相关证明材料/tests/cases_pos.txt) · [汇编程序](相关证明材料/programs/basic_pos.S) |
| `2.3.2` | 负数点积测试 | 第二阶段第 6 章 | [48 组输入](相关证明材料/tests/cases_neg.txt) · [汇编程序](相关证明材料/programs/basic_neg.S) |
| `2.3.3` | 边界值测试 | 第二阶段第 6 章 | [45 组边界](相关证明材料/tests/cases_bound.txt) · [汇编程序](相关证明材料/programs/basic_bound.S) · [939 组总表](相关证明材料/tests/) |
| `3.1.1 / 3.1.2` | NEMU 扩展与协同仿真验证 | 第三阶段第 7、10 章 | [NEMU 补丁](相关证明材料/nemu/) · [初始 32 程序 64 次结果](相关证明材料/results/cluster/20261019/) · [整核波形分析](相关证明材料/results/vdot_full_core_20261102/README.md) · [VDotBench](相关证明材料/verification/task06/README.md) |
| `3.2 / 3.3` | 标准向量指令基线与延迟加速分析 | 第三阶段第 8–15 章 | [点积对比](相关证明材料/experiments/throughput/measured_20261103/README.md) · [性能图表](相关证明材料/performance/README.md) · [十六项 GEMM](相关证明材料/applications/gemm/measured_20261128/README.md) |

---

## 指令集与微架构设计

### 1. 赛题核心指令 `vdot.vv` 与编码演进

| 属性 | 赛题核心版（`vdot.vv`） | 通用共存版（`custom-0` 扩展族） |
| --- | --- | --- |
| `opcode / funct3` | `0x57`（`OP-V`） / `010`（`OPMVV`） | `0x0b`（`custom-0`） / `010` |
| `funct6` | `101100` | `000101`（固定八项）、`000110`（8/16 项累加）、`000000..000100`（`Q4_0` / `IQ4_NL` / `vdotq4init`） |
| 合法执行条件 | `e8`、`m1`、`vm=1`（不支持掩码）、`vstart=0`、`vill=0` | 同左；累加类指令另检有效 `vl`（`8/16` 或 `16`），非法配置触发 `mcause=2` |
| 算术与写回语义 | 固定读取两个源寄存器低 8 个 `int8`（不随 `vl` 截短，范围测试见 `相关证明材料/programs/scope_*.S`），有符号乘积累加至低 32 位，高 96 位清零 | 支持 `vl=8/16` 累加旧 `vd[31:0]`（模 2³² 回绕）、`Q4_0`/`IQ4_NL` 硬件解包直读，以及 `4×4` 外积复用（`vdot4init` / `vdot4acc0..3`） |

> **编码兼容性说明**：赛题规定的 `OP-V` 机器码与 RISC-V 未批准草案 **Zvdot4a8i**（`vdot4a.vv`）共享编码位。为同时兼容标准生态与低比特量化指令，项目保留赛题 `OP-V` 构建，并通过 [select_encoding.py](相关证明材料/verification/task05/select_encoding.py) 提供可切换的 `custom-0` 通用编码方案；同时在独立构建中完整验证了 `Zvdot4a8i 0.7` 的 7 种 `VV`/`VX` 形式（[设计、测量与复现](相关证明材料/verification/task12/README.md)）。

### 2. 两级流水数据通路与微架构优化

```mermaid
flowchart LR
  S["源寄存器 vs1 / vs2<br/>(INT8 / Q4_0 / IQ4_NL 硬件选择)"] --> M["16 路有符号乘法阵列<br/>(候选 Baugh-Wooley / Dadda)"]
  M --> P["前移两两求和<br/>(级间寄存器 321 → 201 位)"]
  P --> R["Stage 1 级间寄存器"]
  O["旧目的 vd[31:0]<br/>(随 Stage 1 锁存或末级前递直入)"] --> C
  R --> C["Stage 2 进位保留归约树 (CSA)<br/>(32 位模 2³² 加法)"]
  C --> W["结果寄存器<br/>低 32 位结果 · 高 96 位清零"]
```

- **执行单元与核内集成**：[VDotU](相关证明材料/rtl/xiangshan-patch/VDotU.scala) 继承香山 `VecPipedFuncUnit`，初始挂载于 `VFEX0` 通道，声明 **2 周期** 执行延迟；[VDotAccUnit](相关证明材料/rtl/chisel/vdot/vdot/src/vdot/VDotAccUnit.scala) 让固定 8 项与 8/16 项累加、Q4_0/IQ4_NL 解码及 4×4 外积复用共享同一套乘法与归约电路。将两两求和前移并改用 CSA 归约后，级间寄存器减少 120 位，Nangate45 组合延迟估计下降 **21.51%**（[第二阶段报告第 5 章](技术文档/第二阶段_指令设计与功能验证.pdf) · [共享整核实测](相关证明材料/semi_202611/shared_core_4552088/README.md)）。
- **发射级三步微架构演进**（[发射级微架构实验](相关证明材料/experiments/vdot_issue/README.md)）：
  - **提前唤醒（`VFEX0/VFEX2 → VFEX0–4`）**：`KunminghuV2Config` 与 `DefaultConfig` 的 64/256 条定长依赖链均从 **538/1,882** 降至 **286/862** 周期，边际依赖间隔从 **7 拍 → 3 拍**（完整 Q4_0 QKV 分别降 0.74% 与 0.79%；`BypassNetwork` 独立综合面积由 41,205.528 增至 65,633.372 µm²，关键路径由 2.5106 ns 增至 3.5188 ns）。另在 `MinimalConfig` 上完成同镜像补测验证缓存与队列容量对应用总周期的影响（Q4_0 QKV 为 143,812 周期，约 `DefaultConfig` 原版 63,499 的 2.265×）。
  - **简单译码双发射（`wakeup_dual_simple_decode`）**：合法 `e8,m1,vm=1,vstart=0,vill=0` 点积走普通译码直达 `VFEX0 + VFEX2`，独立点积吞吐由 **1 条/拍 → 2 条/拍**（64/256 窗口 `168/264`，边际 **0.50** 周期/条），Q4_0 QKV 周期从 63,503 降至 **54,191** 周期（-14.66%）。
  - **末级旧目标前递（`late_wakeup_dual_simple_decode`）**：十六项与 Q4_0 累加依赖链进一步压缩至 **1 拍**（64/256 窗口 `159/351`），Q4_0 QKV 降至 **53,858** 周期（总降幅 **15.19%**），且操作数检查失败后的重发问题已修正并经 3 种子整核复测通过。
- **边缘算术与物理实现取舍**（[边缘硬件选型](相关证明材料/experiments/vdot_issue/edge/README.md) · [综合工具](相关证明材料/synth/README.md)）：
  - **Baugh–Wooley / Dadda 乘法**：点积模块 Nangate45 布局前面积由 11,696.286 µm² 降至 **9,714.852 µm²（-16.94%）**；按 `Stories15M` 100 MHz 活动率估算，Q4_0 与 IQ4_NL 能量分别由 32.252 / 34.248 nJ 降至 **26.781 / 29.246 nJ**。
  - **操作数隔离与三值电路**：IQ4_NL 在空拍输入仍切换场景下自每条后空 2 拍起体现隔离节能收益，空拍保持下无隔离版全胜；独立 `TQ2_0` 正负零旁路相比同输入乘法版省面积 **18.71%**、减少 0↔1 导线翻转 **8.99%**、降低能量/EDP **12.41%**。
  - **整核门级与物理流**：`KunminghuV2Config` 整核 `XSCore`（含 237 个 SRAM 模型，6.020×6.020 mm）布局前面积由普通译码双通道版的 **12.23642 mm²** 增至末级版的 **12.24503 mm²（+0.0704%）**；已接入基于 Yosys + OpenROAD 26Q2-1164 / CUGR 的整核布局布线与活动率提取流程。

---

## 多层次功能、形式化与协同验证

| 验证层次 | 覆盖对象与方法 | 核心结论 | 材料入口 |
| --- | --- | --- | --- |
| **算术与电路等价** | 939 组基础输入；48 组定向输入在独立 C/Python、手写 RTL、Chisel RTL 间比对完整 128 位输出；41 种注入错误 + 28 种双输入对称交换 | 全部 **3,408** 次 RTL 对比通过，41 种人为错误全部检出，28 种等价变换全部接受 | [verification/README.md](相关证明材料/verification/README.md) · [tests/](相关证明材料/tests/) |
| **初版整核与回归** | 昆明湖 V2 整核 + NEMU DiffTest：早期 32 程序 64 次运行；三层 `hello`；共享版 20 个旧程序全回归 | 三层输出一致并停在 `0x80000048`；共享累加版 20 个原程序（含向量加、非法配置、性能程序）100% 通过 DiffTest | [20261019 整核结果](相关证明材料/results/cluster/20261019/) · [三层 hello](相关证明材料/stage1/measured_20261102/README.md) · [共享版回归](相关证明材料/semi_202611/shared_core_4552088/legacy_regression_4552867.csv) |
| **整核 FST 逐拍审计** | 解析 `vdot.fst`（19 条提交、52 次分派/33 次重定向冲刷）及共享版 `vdotacc_modes.fst`（4 条指令模式） | 19 条 `vdot.vv` 及 4 种共享累加模式运算均 **2 周期**、完整 128 位写回分片与预期逐项一致 | [vdot 波形分析](相关证明材料/results/vdot_full_core_20261102/README.md) · [共享核波形](相关证明材料/semi_202611/shared_core_4552088/README.md) |
| **VDotBench 架构协同** | ACT4 4.0.0 + Sail 0.10 + 独立 NEMU + 昆明湖 V2 整核 DiffTest（覆盖 `vdot` / `vdotacc` / `Q4_0` / `IQ4_NL` 六指令） | **142** 条用例 / **31** 条规则全部匹配（92 合法、50 非法）；定位并修复通用编码 `vl=0` 的 `mtval` 差异；检出 3 种 NEMU 注入错误；通过 Q4_0 同条件重发修复 | [VDotBench](相关证明材料/verification/task06/README.md) |
| **RTL 故障注入复测** | 在生成后的 `VDotU.sv` / `VDotAccUnit.sv` 注入无符号权重、符号位填高 96 位、Q4 高半误读低位三种错误，协同正确 NEMU 运行 | 固定八项两类错误由定向程序检出；Q4 高半错误同时被定向程序与 `Stories15M` 完整 QKV（首错 `0x80000138`）检出 | [RTL 故障注入复测](相关证明材料/verification/task16/README.md) |
| **Yosys 形式化证明** | 覆盖 INT8 / Q4_0 / IQ4_NL / 操作数隔离及 `TQ2_0` 乘法与旁路电路的组合等价与两级流水时序归纳 | 完成 **80 项组合等价检查 + 4 项时序归纳证明**，全部 `PASS` | [task05 形式化与兼容](相关证明材料/verification/task05/README.md) · [formal.csv](相关证明材料/verification/task05/results/formal.csv) |
| **`Zvdot4a8i 0.7` 验证** | 7 种 VV/VX 形式在 Spike + NEMU + 昆明湖 V2 执行 50 用例程序，并复测原赛题 139 组输入与 LLVM 21/23 工具链 | 316 个 32 位结果字三端全一致；修复草案核上 `T8` 通用编码 `mtval` 回归；LLVM 21.1.5 / 23.1.6 新旧助记符得到相同 14 个机器字 | [Zvdot4a8i 0.7](相关证明材料/verification/task12/README.md) |

---

## 性能评估、编译器栈与大模型推理

### 1. 微基准点积与 INT8 GEMM

- **微基准点积（2026-11-03，348 次整核 DiffTest）**：输入常驻向量寄存器且保留循环开销时，16 个独立点积中优化 RVV 为 **4.001008**、赛题 `vdot.vv` 为 **1.064012** 周期/点积（周期比 **3.760303×**；旧 4.720275× 对应较慢 RVV 序列）；依赖链中较快原 RVV 为 **20.991935**、`vdot.vv` 为 **7.008065** 周期/点积（周期比 **2.995397×**）。详见 [点积测量](相关证明材料/experiments/throughput/measured_20261103/README.md)。
- **固定八项 vs. 十六项累加 GEMM**：
  - 早期固定八项 `vdot.vv`（72 次整核 DiffTest）在三种尺寸与两种计时范围共六组对比中均由标准 RVV 外积领先（如 `32³` 含 B 准备：`22,512` 对 `23,032` 周期），未宣称端到端矩阵加速（[固定八项 GEMM](相关证明材料/applications/gemm/measured_20261103/README.md)）。
  - 升级 **十六项累加 `vdotacc.vv` + 四列分组打包**（2026-11-28，324 次整核 DiffTest，逐项核对 244,608 个元素）后，在 `3×5×13`、`16³`、`32³`、`7×23×37` 四个尺寸含准备周期全部快于当组最快标准 RVV，其中 `32³` 由 **16,408 降至 8,504 周期（-48.17%）**（[十六项 GEMM 完整对比](相关证明材料/applications/gemm/measured_20261128/README.md)）。

### 2. `Stories15M` 量化线性投影与端到端推理

所有投影与生成对照均通过香山整核 DiffTest，并与独立参考实现逐位比对全部 FP32 输出：

| 精度与工作负载 | 基线周期（标准 RVV） | 固定八项 / 软解周期 | 最终优化实现周期 | 收益与补充说明 | 证据入口 |
| --- | ---: | ---: | ---: | --- | --- |
| `Q8_0` 16×256 定点双行 | 3,760–3,775 | 3,248–3,263 | **2,208–2,223**（16 项累加） | **1.69–1.71×** | [cycles.csv](相关证明材料/applications/q8_gemv/measured_4552284/cycles.csv) |
| `Q8_0` 32×768 定点双行 | 21,600–21,615 | 18,400–18,415 | **11,840–11,855**（16 项累加） | **1.82–1.83×** | [cycles.csv](相关证明材料/applications/q8_gemv/measured_4552284/cycles.csv) |
| `Q8_0` 首层 32×288 查询切片（定点 / GGML） | 8,336–8,351 / 8,464–8,479 | 7,200–7,215 / 6,720–6,735 | **4,656–4,671 / 5,040–5,055** | 约 **1.79× / 1.68×**（含 [llama.cpp 补丁](相关证明材料/applications/q8_gemv/llama-cpp-riscv-q8.patch)） | [4552283](相关证明材料/applications/q8_gemv/measured_4552283/cycles.csv) · [4552282](相关证明材料/applications/q8_gemv/measured_4552282/cycles.csv) |
| `Q8_0` 864×288 完整 QKV（单词元） | 244,384–244,399 | 179,072–179,087 | **134,944–134,959** | 约 **1.81×**（864 行 FP32 逐位一致） | [4553147](相关证明材料/applications/q8_gemv/measured_4553147/cycles.csv) |
| `Q8_0` 完整首层（仅换 QKV / 全换七投影） | 1,018,345 | — | **907,403** / **584,635** | 首层分别减少 **10.89% / 42.59%（1.74×）** | [transformer_layer](相关证明材料/applications/q8_gemv/transformer_layer/README.md) |
| `Q8_0` 完整 6 层 + 词表生成下一词元 | 15,957,527 | — | **8,604,797** | 减少 **46.08%（1.85×）**，核对 32,000 分数均输出 `Once` | [full_model_1147918](相关证明材料/applications/q8_gemv/transformer_layer/README.md#六层模型生成下一词元) |
| `Q8_0` 4 词元 QKV `4×4 outer4`（首次含重排 / 预排重复） | 764,487 / 459,752 | — | **218,058** / **130,212** | 复用 16 路乘法与 4 寄存器；整核面积仅增 **0.0237%** | [outer4](相关证明材料/applications/q8_gemv/qkv_batch/outer4/README.md) |
| `Q4_0` 864×288 QKV（硬件直读 / 四行+init） | 227,096 | 150,064（软拆包+16 项） | **134,383** → **59,493** | 硬件直读较软拆包省 10.45%；四行复用+提前缩放+`vdotq4init` 较逐行硬件直读降 **55.73%** | [q4_gemv](相关证明材料/applications/q4_gemv/README.md) · [四行优化](相关证明材料/applications/q4_gemv/四行点积与缩放转换.md) |
| `IQ4_NL` 864×288 QKV | 535,930 | 215,919（软件解码+16 项） | **136,259**（硬件直读） | 较软解码省 **36.89%**；128 词元 PPL 较同体积 Q4_0 由 3.8065 降至 **3.5477** | [iq4_gemv](相关证明材料/applications/iq4_gemv/README.md) |
| `Zvdot4a8i 0.7` 32×288 投影（含一次重排） | 11,035–11,163（`vle32` RVV） | — | **4,648–4,653** | 直接字读写重排降 92.24%；纯计算 **3.89–3.94×**，含重排 **2.37–2.40×** | [task12](相关证明材料/verification/task12/README.md) |

### 3. 编译器选指、调度相图与推理系统

- **LLVM 23.1.6 自动选指与 IREE 接入**（[llvm/projection](相关证明材料/llvm/projection/README.md)）：同一份 `projection.c` 通过 LLVM IR 归约模式匹配自动编译为标准 RVV、赛题固定八项/十六项与通用 `custom-0` 五种目标，并完成 `xvdotv.td` TableGen 集成与 **IREE 3.11.0** 链接验证；在 864×288 单词元 QKV 上，LLVM 自动生成的十六项累加代码用时 **113,921 周期**（较手写十六项少 15.54%、较已重排 RVV 外积少 52.56%）。
- **五维性能相图与运行时调度**（[qkv_batch](相关证明材料/applications/q8_gemv/qkv_batch/README.md) · [phase13](相关证明材料/applications/q8_gemv/qkv_batch/phase13/README.md)）：围绕矩阵形状、指令支持、权重预排与复用次数建立自适应选择器，在 **672/672** 组测试中选出最优实现；8 词元连续三批首层总周期 **11,993,066**（较原 LLVM 选择器少 **10.96%**，较固定阈值少 **15.39%**）。
- **连续生成、量化 KV 缓存与量化注意力**（[sequence](相关证明材料/applications/q8_gemv/transformer_layer/sequence/README.md) · [ATTENTION_STUDY](相关证明材料/applications/q8_gemv/transformer_layer/sequence/ATTENTION_STUDY.md)）：三种 KV 缓存在 NEMU 中从 BOS 均连续生成相同 24 个词元；长度 64 下 K/V 全量化使单层每词元 KV 从 2,304 降至 **816 B（-64.58%）**；成对 `Q·K` + 短尾量化 + 整数 `P·V` 连续取数将六层整步降至 **8,792,740 周期**（较原 Q8 K/V 少 1.47%，相对 FP32 KV 仅增 **0.14%**，24 篇独立故事 ΔPPL 为 **+0.00437**）。
- **逐张量混合精度与部署选型**（[mixed_precision](相关证明材料/applications/mixed_precision/README.md)）：面向设备文件/内存上限提供 8 种量化配置选择；在 118,440 留出词元与昆明湖 V2 整核首步实测中，相对统一 Q8_0（26,671,328 B，5,482,042 周期），`mix_30` 文件减小 **18.83%**（21,648,608 B）、整步仅多 **1.93%**（5,588,014 周期，ΔPPL **+0.029614**）；`mix_21` 体积减 **37.51%**（周期 +38.50%）；`mix_12` 体积减 **41.86%**（周期 +45.67%）。

---

## 仓库目录总览

| 目录路径 | 用途说明 |
| --- | --- |
| `技术文档/` | 三阶段正式报告（PDF / Word）、环境验证原始输出与[完整处理器构建执行日志](技术文档/执行日志/完整处理器构建与执行/README.md) |
| `相关证明材料/rtl/` · `gen/` | Chisel 源码（`VDotUnit` / `VDotAccUnit`）、香山接入补丁（`VDotU.scala` / `vdot.patch`）、综合生成的 Verilog/SV |
| `相关证明材料/nemu/` · `spike/` | NEMU 指令扩展与浮点/协同仿真补丁、Spike 补丁脚本 |
| `相关证明材料/programs/` · `tests/` · `examples/` | 裸机汇编与基准程序（含 `scope_*.S`）、939 组测试向量、最小调用示例 |
| `相关证明材料/verification/` · `verification_20261104/` | 功能检查（`check.py`）、`task05`（兼容/功耗/Yosys）、`task06`（VDotBench）、`task12`（Zvdot4a8i）、`task16`（RTL 故障注入）及[2026-11-04 本地复核](相关证明材料/verification_20261104/README.md) |
| `相关证明材料/experiments/` · `applications/` · `performance/` | 点积吞吐、微架构发射与边缘 PPA 实验；GEMM、`Q8_0` / `Q4_0` / `IQ4_NL` / `4×4 outer4` / 连续生成 / 混合精度应用；汇总图表 |
| `相关证明材料/llvm/` · `software/` | LLVM 23.1.6 自动选指插件、TableGen、IREE 接入及 C 内核示例 |
| `相关证明材料/synth/` | Yosys + sv2v + OpenSTA 3.1.0（Nangate45 typical）面积与时序评估流程 |
| `相关证明材料/stage1/` · `sim/` · `tb/` · `waveforms/` | 第一阶段三层 `hello`、裸机启动框架、SystemVerilog 测试平台与整核 FST 波形 |
| `相关证明材料/scripts/` · `tools/` · `cluster/` | 本地一键复核脚本、FST 波形解析工具、Slurm 超算构建与批量测量脚本 |
| `相关证明材料/results/` · `recorded/` · `recorded_operations/` · `semi_202611/` | 已完成运行的原始输出、核对记录、共享核波形回归与[完整下载归档](相关证明材料/results/completed_performance_20261104/README.md) |
| `相关证明材料/sources/` · `source_additions/` · `reference/` · `licenses/` | 固定版本上游源码（香山 / NEMU 等）、增量清单、参考表与第三方许可证 |

---

## 获取与复现指南

### 1. 克隆仓库（含 Git LFS 大文件）

仓库中 `.fst` 波形与部分大型归档通过根目录 [.gitattributes](.gitattributes) 及 [相关证明材料/.gitattributes](相关证明材料/.gitattributes) 由 **Git LFS** 管理。首次拉取完整大文件前请先启用 Git LFS：

```bash
git lfs install
git clone https://github.com/Gloria-Deng/cie2026-GEMwhu-XiangShan-Vector-Dot-Product-Acceleration-Engine.git
cd cie2026-GEMwhu-XiangShan-Vector-Dot-Product-Acceleration-Engine
```

### 2. 本地快速复核（无需重建香山全核）

在 `相关证明材料` 目录执行（需要 Python 3.10+，Windows 环境可将 `python3` 替换为 `python`；完整独立电路与交叉反汇编检查另需 Icarus Verilog `iverilog`/`vvp`、宿主 GCC 与 RISC-V GNU 工具链；检查波形需要通过 Git LFS 拉取 `.fst` 文件）：

```bash
cd 相关证明材料

# 1. 全套本地检查（环境、939 组输入、参考模型、RTL 仿真、波形与脚本自检）
python3 -B check_programs.py
# 成功标志：COMPLETE passed=12 failed=0 unavailable=0（无 RISC-V 编译工具时 passed=10 unavailable=1）

# 2. 复查已归档的 NEMU 与初始 32 程序 64 次整核执行记录
python3 -B scripts/check_recorded_results.py
# 成功标志：RECORDED_RESULTS_PASS

# 3. 逐份重算 2026-11-03 的 420 次点积与 GEMM 实测输出（--out 须指向尚不存在的新目录）
python3 -B scripts/check_measurements.py --out ../measured-check-new
# 成功标志：MEASURED_RESULTS_PASS records=420 groups=140 expected_repeats=3

# 4. 独立 RTL 位置、41 种错误识别、28 种对称交换与机器指令检查（共 3,408 次比较）
python3 -X utf8 -B verification/check.py
# 成功标志：RTL_COMPARISONS total=3408

# 5. 三层 hello 与整核 FST 波形复核
python3 -B stage1/check_measured_hello.py
python3 -B tools/check_vdot_wave.py --results results/vdot_full_core_20261102
```

### 3. 完整香山重建与专题复现

环境工具链安装顺序见[第一阶段报告第 2 章](技术文档/第一阶段_环境部署与向量加法执行%20.pdf)，完整处理器构建与全套运行步骤见[第三阶段报告第 16 章](技术文档/第三阶段_协同验证与性能分析.pdf)。

```bash
cd 相关证明材料
source scripts/env.sh
export RUN_ROOT="$HOME/vdot-work/full-new"
export BUILD_JOBS=2
export EMU_COMPILE_JOBS=2

python3 -B run_latency.py check
python3 -B run_latency.py build --work "$RUN_ROOT" --jobs 2 --java-heap 64G
python3 -B scripts/run_full.py --run-root "$RUN_ROOT" --workers 4 --repeat 3
```

各拓展专题的独立构建与超算复现脚本请参阅对应入口文档：
- **协同验证与形式化**：[task05 兼容/功耗/Yosys](相关证明材料/verification/task05/README.md) · [task06 VDotBench](相关证明材料/verification/task06/README.md) · [task12 Zvdot4a8i](相关证明材料/verification/task12/README.md) · [task16 RTL 故障注入](相关证明材料/verification/task16/README.md)
- **微架构与综合**：[发射级实验](相关证明材料/experiments/vdot_issue/README.md) · [边缘 PPA 与物理实现](相关证明材料/experiments/vdot_issue/edge/README.md) · [Nangate45 综合工具](相关证明材料/synth/README.md)
- **GEMM、编译栈与大模型**：[十六项 GEMM](相关证明材料/applications/gemm/measured_20261128/README.md) · [LLVM 自动选指](相关证明材料/llvm/projection/README.md) · [Q8_0 / QKV / 6 层模型](相关证明材料/applications/q8_gemv/README.md) · [4×4 outer4](相关证明材料/applications/q8_gemv/qkv_batch/outer4/README.md) · [Q4_0 四行优化](相关证明材料/applications/q4_gemv/四行点积与缩放转换.md) · [IQ4_NL 与三值](相关证明材料/applications/iq4_gemv/README.md) · [混合精度选型](相关证明材料/applications/mixed_precision/README.md)
