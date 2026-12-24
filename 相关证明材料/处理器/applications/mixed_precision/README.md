Stories15M 逐张量混合精度

从 INT8 知识卡检索词表

八张知识卡描述不同场景，每张有八维 INT8 向量。构建时用 Stories15M 分词器把卡片文字转换为完整词元编号，按同样八个主题维度编码查询。裸机每次执行八条 vdot.vv，取分数最高的两张卡，合并卡片词元、常用词和当前位置允许的标点，并按词元编号排序后交给分类器。同分时优先取编号较小的卡片。

在同一份裸机镜像和 bird 前缀下，NEMU 启动时分别传入 pond、classroom 和 read a book by the pond。三组得到 91、95、91 个候选词元，输出分别为 tall、cheer、fish。第三组命中教室和池塘，与 pond 组共享 79 个候选，两组各有 12 个独有候选。独立的 Python 计算逐项核对了卡片排名、内积分数、候选词元和最终选择。三次执行的裸机连续 RAM 预留均为 17,135,168 B。 三组结果（results/rag-20261210/runtime-query/comparison.csv） · 裸机实际候选（results/rag-20261210/runtime-query/candidates.csv） · 卡片和查询编码（story_grammar.py） · 裸机实现（story_rag.h）

用共享 Q8_0 模型构建一次镜像。每次核对时只将查询编码成 8 个 INT8 值，写入临时镜像的输入位置，再由裸机运行检索和选词。

python3 deploy.py build --model "$model" --manifest "$manifest" --llama "$llama" \
    --prefix "$prefix" --out "$image" --prompt bird --fixed-decode --at-context 7 \
    --context-capacity 21 --compact-stack --rag-query pond --vocabulary legal
run_query() {
    python3 deploy.py verify-rag --model "$model" --manifest "$manifest" \
        --runner "$runner" --nemu "$nemu" --program "$image" --rag-query "$1" --out "$runs/$2"
}
run_query pond pond
run_query classroom classroom
run_query 'read a book by the pond' mixed

每次执行导出 rag-verified.csv 和 rag-candidates.csv，分别记录核对后的排名及下一词元、裸机生成的完整候选词元编号和对应分词片段。

12 月 3 日的固定故事实验使用当时的预定义词表，复算入口为 --legacy-story-grammar。该实验的 293 行与本节按查询检索出的词表对应不同输入条件。

从同一高精度 Stories15M GGUF 生成三种统一格式和分组混合配置。选择器以完整 GGUF 字节数为主目标，选择语料的整模型困惑度约束可行解，同大小时按香山预测周期排序。部署程序读取逐张量清单与 GGUF，把每张矩阵的格式和原始字节编入裸机镜像，六层前向按该格式调用实际计算入口。

共享权重与 22 MB 裸机部署

Stories15M 的原始 FP32 词嵌入与输出矩阵逐项相等。share_weights.py 保留量化模型的输出矩阵作为共享矩阵，写入 token_embd.weight。裸机参照 llama2.c 的读取方式，将嵌入查表和词表投影指向同一地址。统一 Q8_0 的两份量化矩阵原本也逐项相等，共享前后使用相同数值，原留出困惑度继续适用。mix_30 原来用 IQ4_NL 嵌入和 Q8_0 输出，改共享后两处均为 Q8_0，因此共享版单独复测困惑度。 llama2.c 加载实现 · 共享权重导出（share_weights.py） · 原质量复测（results/native-confirmation.csv）

下表使用 22,000,000 B 的十进制口径。三款镜像都预留 21 个词元的 FP32 K/V，在武大超算由 NEMU 从 BOS 执行一整个推理步到选词结束，逐指令记录栈指针。紧凑布局将启动栈放在镜像之后，为栈保留 4,096 B。实测峰值按镜像与观测到的栈深相加，连续 RAM 另计完整的栈预留和对齐。

模型　GGUF 字节　裸机峰值字节　所需连续 RAM 字节　整步栈深字节　整核首步周期
共享 Q8_0　16,879,296　16,932,288　16,936,064　320　5,483,048
原 mix_30　21,648,608　21,701,632　21,705,408　320　5,613,940
共享 mix_30　16,464,576　16,517,568　16,521,344　320　5,607,114

共享 Q8_0 在 22 MB 连续 RAM 内留有 5,063,936 B。原 mix_30 的 22,236,920 B 来自带独立核对输出区的演示镜像，表中的 21,701,632 B 来自部署计时镜像。乌镇作业 50527541、50527543、50527544 使用同一昆明湖 V2 整核配置，均通过差分检查并选出词元 9038（Once）。三款对照支持在 0.025 和 0.075 两档均选共享 Q8_0。它比共享 mix_30 少 124,066 周期，多占 414,720 B 连续 RAM。选择器的 --measured-study 入口按实测首步周期排序。 逐镜像原始读数（results/shared-story-20261203/memory/） · 首步周期及选型（results/shared-story-20261203/comparison/） · 部署选型命令（deployment.py）

在相同的 1,568 个独立复测窗口上，共享 Q8_0 的 ΔPPL 为 +0.002906，原 mix_30 为 +0.037100，共享 mix_30 为 +0.031382。三款模型均符合 22 MB 容量，0.025 质量档选共享 Q8_0。1,880 个最终留出窗口上，共享 Q8_0 的 ΔPPL 为 +0.000059，共享 mix_30 为 +0.025628。 原独立复测结果（results/native-confirmation.csv） · 共享模型复测（results/shared-story-20261203/quality/）

按 50 个连续窗口成块计算，独立复测的 95% 单侧上界分别为共享 Q8_0 的 0.007139 和共享 mix_30 的 0.039430。共享 mix_30 相对原 mix_30 的 ΔPPL 差为 −0.005718，配对 95% 区间为 [−0.015903, 0.003101]。 独立复测区间（results/shared-story-20261203/quality/paired-confirmation.csv） · 最终留出区间（results/shared-story-20261203/quality/paired-final.csv）

昆山同窗复测中，共享 mix_35 的 ΔPPL 为 +0.541342，共享 llama.cpp 默认 IQ4_NL 为 +0.276821。mix_21、mix_12、统一 Q4_0 和统一 IQ4_NL 在共用前后的计算数值完全相同，原独立复测的 ΔPPL 均高于 0.075。0.075 档按上表三款镜像比较整步周期。 逐模型权重对照（results/shared-story-20261203/quality/embedding-classifier.csv） · 共享候选逐窗复测（results/shared-story-20261203/quality/） · 原候选质量（results/native-confirmation.csv）

python3 -B "$app/share_weights.py" --source "$q8_gguf" --original "$f32_gguf" --out "$shared_gguf"
python3 -B "$app/deploy.py" manifest "$shared_gguf" "$manifest"
python3 -B "$app/deploy.py" build --model "$shared_gguf" --manifest "$manifest" \
    --llama "$llama" --prefix "$prefix" --out "$work/bos" \
    --timing --new 1 --context-capacity 21 --compact-stack
python3 -B "$app/deploy.py" measure-memory --program "$work/bos" --runner "$runner" --nemu "$reference"
sbatch "$app/benchmark.sbatch" "$work/bos" "$emu" "$reference" "$work/bos-rtl"

python3 -B "$app/deployment.py" --measured-study "$app/results/shared-story-20261203/comparison/deployment-inputs.csv" \
    --epsilon 0.025 0.075 --max-gguf-bytes 22000000 --max-memory-bytes 22000000 \
    --max-ram-bytes 22000000 --out "$work/22mb-selection.csv"

同一段故事的四种计算方式

四份镜像均使用共享 Q8_0、同一段 Mary 故事和同一组 FP32 K/V 历史。上下文第 14 个词元是故事第一句的句点。四组都在同一合法集合中选贪心首选词元。完整词表模式先算 32,000 行再从合法集合中选词，合法词元模式只算规则允许的行。规则根据故事词汇、当前单词前缀和标点生成，合法行表在构建时写入镜像。整步计时覆盖嵌入、六层前向、末尾归一化、词表投影和选词。报告另列六层投影、词表投影与选词各自的周期。

标准 RVV 使用长乘和宽归约，自定义指令使用 vdotacc.vv。两者都按 GGUF 原行布局读取 Q8_0 权重，相邻两次计算共用激活加载。story_compare.py 核对四组合法行的 FP32 分数位表示，并用独立 NumPy 前向复核误差及首选词元。 合法词元规则（story_grammar.py） · 点积和词表实现（mixed_project.h） · 四组结果比较（story_compare.py）

昆山作业 129923863 在 NEMU 中执行了四份镜像。该故事位置有 293 个合法词元，只计算这些词元时少投影 99.08% 的词表行。四份镜像的 293 个 FP32 分数逐位一致，与独立 NumPy 计算的最大绝对差为 0，均选择词元 6182（Mary）。 逐词元分数及四组执行输出（results/shared-story-20261203/story-nemu/）

乌镇作业 50527547 至 50527550 使用同一昆明湖 V2 整核配置。四组均完成差分检查，293 个合法词元的 FP32 分数在整核上也逐位相同，并与独立计算一致。

点积　计算的词表行数　整步周期　六层矩阵投影周期　词表投影周期　选词周期
标准 RVV　32,000　11,839,853　4,557,870　7,004,709　2,485
自定义点积　32,000　5,491,391　2,059,604　3,153,626　2,572
标准 RVV　293　4,950,568　4,587,513　86,035　1,104
自定义点积　293　2,385,828　2,072,093　37,946　1,045

- 固定标准 RVV，先减计算行数。 只计算合法词元后，整步少 6,889,285 周期（58.19%）。词表投影少 6,918,674 周期，其余环节合计多 29,389 周期。
- 固定合法词元，再换自定义点积。 整步再少 2,564,740 周期（51.81%），其中 2,515,420 来自六层矩阵投影，48,089 来自词表投影。
- 单独更换点积与组合结果。 计算完整词表时，自定义点积使整步少 53.62%。固定自定义点积后，再只计算合法词元可省 56.55%。组合相对标准 RVV 完整词表减少 79.85%，整步周期比为 4.96 倍。两项改动节省的词表投影工作有重叠，比较单项收益时应固定另一项。

各阶段结果（results/shared-story-20261203/comparison/story-totals.csv） · 控制变量后的周期差（results/shared-story-20261203/comparison/story-effects.csv） · 四组整核原始输出（results/shared-story-20261203/story-rtl/）

for dot in rvv custom; do
    for vocabulary in full legal; do
        mode="$dot-$vocabulary"
        python3 -B "$app/deploy.py" build --model "$shared_gguf" --manifest "$manifest" \
            --llama "$llama" --prefix "$prefix" --out "$work/images/$mode" \
            --fixed-decode --prompt mary --at-context 14 --context-capacity 21 --compact-stack \
            --story-grammar --dot "$dot" --vocabulary "$vocabulary"
        sbatch "$app/benchmark.sbatch" "$work/images/$mode" "$emu" "$reference" "$work/story-rtl/$mode"
    done
done

python3 -B "$app/story_compare.py" --model "$shared_gguf" --manifest "$manifest" \
    --root "$work/story-rtl" --program "$work/images/rvv-full" --out "$work/story-comparison"

部署限额选型

当设备已经给定文件或内存容量时，deployment.py 在八个已完整复测的量化配置中选择预计 BOS 首步最快的方案。它先按两批部署算术复测的较大 ΔPPL 和容量上限筛选，再按整步预测周期排序。最终留出读数用于报告冻结方案的表现。

从本目录运行以下命令，以原 GGUF 和原评测镜像复算选型。文件上限 22,000,000 B 时，ΔPPL 0.025 档没有可用配置，0.075 档选 mix_30。八份整核首步实测支持全部 28 对预测排序。

python3 -B deployment.py --max-gguf-bytes 22000000 \
    --out deployment.csv --compare candidates.csv --verify-ranking ranking.csv
python3 -B deployment.py --epsilon 0.30 --max-memory-bytes 17000000 --out memory-choice.csv
python3 -B deployment.py --out fastest-without-cap.csv --frontier capacity-frontier.csv

--max-memory-bytes 采用同一运行条件下的 NEMU 裸机峰值，--memory-context 指定上下文容量，现有峰值来自容量 21。按当前链接地址部署在一段连续的 RAM 时，使用 --max-ram-bytes。可同时指定三种上限。表中留空的容量或周期表示尚无对应读数。输出 runner_up 和 predicted_gap_cycles 可定位最可能改变排序的候选。 四档示例与同条件对照（../../../技术文档/优化提示词/14_混合精度预算与部署选型.md）

--frontier 在当前质量档与已指定容量限额内，分别列出文件大小、裸机峰值和连续 RAM 的切换点。每组按容量升序排列，选最小字节数未超过设备限额的最后一行。低于首行时无可用配置。需要看全部切换点时省略三个容量限额。 全部切换点（results/deployment/capacity-frontier.csv）

给出部署时钟时，可加 --clock-mhz 将整核周期换算为毫秒。例如 --clock-mhz 1000 对应 1 GHz，mix_30 的 5,588,014 实测周期折合 5.588014 ms。换算使用用户提供的目标频率。

如果还要求独立复测的 95% 单侧上界达标，传入 --confirmation-intervals。默认读 50 窗口块，可以用 --confidence-block-windows 选择区间表内的其他块长。程序将上界与既有两批点估计一并用于筛选，并核对区间表对应的独立复测点估计。

python3 -B deployment.py --epsilon 0.30 --max-gguf-bytes 20000000 --max-memory-bytes 20000000 \
    --confirmation-intervals results/deployment/native-confirmation-all-paired.csv --out upper95.csv

逐窗口复测沿用已有的两份词元输入文件。使用下文的研究目录变量，在超算上提交两个独立作业步骤。模型名可追加到命令末尾以指定优先复测的配置。

sbatch --wait "$app/deployment_quality.sbatch" "$app" "$work/quality" \
    "$native/confirmation.i32" "$work/final-quality/work/final.i32" "$work/deployment-windows"
python3 -B "$app/paired_quality.py" pairs --windows "$work/deployment-windows/confirmation" \
    --reference-report "$work/quality-confirmation/work/f32-confirmation.txt" \
    --pair mix_35 mix_12 --pair llama_iq4_nl mix_21 --out "$work/confirmation-intervals.csv"
python3 -B "$app/paired_quality.py" pairs --windows "$work/deployment-windows/final" \
    --reference-report "$work/final-quality/work/f32-final.txt" --out "$work/final-intervals.csv"

每批沿用 128 词元窗口、每窗 63 个计分词元。按连续窗口成块配对抽样，两端使用相同的窗口序列。量化模型保留每窗的负对数似然，FP32 参照从固定评测工具的累计读数恢复，并计入其小数末位的舍入幅度。

八款量化配置已完成同窗口独立复测，每组 1,568 个窗口、98,784 个计分词元。mix_35 的 PPL 比 mix_12 高 0.192210，50 窗口成块的 95% 配对区间为 [0.169242, 0.216569]。从本目录可用随附的逐窗口读数复算全表，也可指定模型名单复算两款配置。 完整配对结果（results/deployment/native-confirmation-all-paired.csv）

python3 -B paired_quality.py pairs --windows results/deployment/confirmation-windows \
    --reference-report results/deployment/confirmation-windows/f32-confirmation.txt \
    --pair mix_35 mix_12 --pair mix_30 q8_0 --pair llama_iq4_nl mix_21 --out confirmation-all.csv
python3 -B paired_quality.py pairs --windows results/deployment/confirmation-windows \
    --reference-report results/deployment/confirmation-windows/f32-confirmation.txt \
    --models llama_iq4_nl mix_21 --pair llama_iq4_nl mix_21 --out confirmation-20mb.csv

武大超算完成八款配置的最终留出复测，每款计 1,880 个窗口、118,440 个词元。50 窗口成块时，四档冻结配置的 95% 双侧区间上端均低于对应预算。0.30 档的原候选 mix_35 比入选的 mix_12 高 0.169937 PPL，95% 配对区间为 [0.153341, 0.187707]。 八款最终区间（results/deployment/native-final-all-paired.csv） · 逐窗口读数（results/deployment/final-windows/）

python3 -B paired_quality.py pairs --windows results/deployment/final-windows \
    --reference-report results/final-quality/f32-final.txt \
    --pair mix_35 mix_12 --pair mix_30 q8_0 --pair llama_iq4_nl mix_21 --out final-all.csv

质量评分在每层批量完成同一窗口内的矩阵投影，注意力按各位置的因果前缀计算，保留 FP32 KV 和量化块的累加顺序。deploy.py score --sequential 可调用逐词计算作核对。武大超算从独立复测和最终留出各取首个与居中的窗口，八种量化配置共 32 个窗口的负对数似然逐项相同。此样本上，各配置单核用时缩至原来的约 26%–31%。 批量评分抽查（results/deployment/batched-scoring-check.csv）

可复算固定版 llama.cpp 的原独立复测，无需再次执行推理。 两对候选的区间（results/deployment/upstream-paired-differences.csv）

python3 -B "$app/paired_quality.py" pairs --study "$work/quality-confirmation" \
    --pair mix_35 mix_12 --pair llama_iq4_nl mix_21 --out "$work/upstream-paired-differences.csv"

最终部署比较

四档冻结配置在独立留出的 1,024 篇故事、118,440 个预测词元上均满足预算。周期来自昆明湖 V2 整核仿真，批量为 1，从 BOS 生成下一词元，计入词表投影和 FP32 KV 缓存更新。

ΔPPL 上限　配置　最终留出 PPL　ΔPPL　GGUF 字节　预测周期/词元　实测周期/词元　实测较 Q8_0
0.025　统一 Q8_0　4.413559　约 0.00006　26,671,328　5,482,042　5,482,042　0%
0.075　mix_30　4.443114　0.029614　21,648,608　5,601,191　5,588,014　+1.93%
0.15　mix_21　4.523431　0.109931　16,667,360　7,597,989　7,592,649　+38.50%
0.30　mix_12　4.621479　0.207979　15,506,144　7,991,410　7,985,840　+45.67%

最严预算选用统一 Q8_0。mix_30 以 1.93% 的整步周期增量换取 18.83% 的体积降幅。mix_21 和 mix_12 的体积降幅为 37.51% 和 41.86%，两者的周期增量主要来自 IQ4_NL 词表投影。三个混合配置的整步预测相对实测分别高 0.236%、0.070% 和 0.070%。 最终预算图（results/rtl/final-deployment.png） · 整核首步对照（results/rtl/prediction-all-deployment-shapes.csv） · 最终留出预算（results/final-quality/budgets.csv）

格式及运行成本

存储格式　每 32 项　低／高半字节解码　投影入口
Q8_0　34 B，含 2 B FP16 缩放　32 项有符号 INT8　双行共用激活，十六项点积累加
Q4_0　18 B，含 2 B FP16 缩放　各减 8　四行共用激活，原压缩四位高低半块指令
IQ4_NL　18 B，含 2 B FP16 缩放　固定的 16 项非均匀码本　原非均匀四位高低半块指令

每行列数是 32 的倍数，Stories15M 的投影行数均是 4 的倍数。嵌入只解码所选词元的一行。投影使用 Q8_0 激活，按块先计算整数点积，再乘两个 FP16 缩放值的 FP32 乘积，最后按原块序累加。此顺序在 RISC-V 实现和独立 NumPy 比对中一致。Q4_0 前期性能实验使用先乘点积与一个缩放的计算顺序；比较这些旧周期时需保留这一实现差异。所有部署格式都保留 GGUF 块布局，校对矩阵以原格式装入。权重布局转换在离线构建时发生，逐词阶段的投影读数包含格式选择、缩放读取及结果写回。

TQ2_0 的 256 项块占 66 B。Stories15M 的 768 列下投影可整块装入，288 列投影需要另行处理余项。量化器只产生码 0、1、2。已有独立电路把码 3 当作零，上游标量解释为 +2，接入前需在软件和 RTL 明确同一输入约定。MXFP4 每 32 项占 17 B，现有两种列宽均可整块装入。E8M0 的 255 是 NaN 编码，E2M1 的 8 是负零，固定版本的共享缩放转换需单独核对。选择器的香山路径只覆盖表内三种格式。内置 llama.cpp 对照中若出现其他格式，将记录其真实格式及 CPU 质量，香山成本留空。 TQ2_0 电路与 MXFP4 数值设计（../iq4_gemv/README.md）

数据和选择

用途　TinyStories 验证集段落下标，从 0 开始　故事数
校准　128–159　32
选择　160–207　48
原留出评价　208–335　128
原冻结方案复测　336–1359　1,024
部署方案最终留出　1360–2383　1,024

原始文本以 <code>&lt;|endoftext|&gt;</code> 分开，移除空段落，段间保留两个换行。固定分词器、128 上下文、128 批量及 FP32 K、V。llama-perplexity 以每个完整窗口的前半段建立历史，扣除末尾后每窗计 63 个预测词元。程序保留每次实际计数、PPL 标准误和进程峰值 RSS。设 ΔPPL = PPL(方案) − PPL(原始高精度)，在选择语料上要求 ΔPPL ≤ ε。最终评价执行冻结方案和对照，独立复测继续使用原四档冻结权重，分别报告是否满足同一预算。

六层中，每层划成 QKV、注意力输出、前馈三组。嵌入和词表投影各是一组，总计 20 组。校准在统一 IQ4_NL 上每次替换一组，记录平均负对数似然的增量。用增量和、权重字节、按形状计的周期生成候选。对同大小的四位配置，另按每节省一周期的校准损失，从小到大加入 Q4_0 组。选择语料重新执行完整模型，以实测 PPL 处理组间误差。选择器同时保留逐候选的加法预测偏差，以及最终逐张量格式。

固定版 llama.cpp 支持 <code>--imatrix</code>、<code>--tensor-type</code>、<code>--tensor-type-file</code>、<code>--target-bpw</code>。自动目标位宽会自行决定类型，无法保证只用工程已接入的三种类型。本实验用 <code>IQ4_NL</code> 默认混合策略作参照，逐张量配置使用 <code>--pure</code> 与精确张量名。借鉴按误差预算选精度、按校准输入检验权重改动的做法，并用实际香山投影时间参与排序。 固定版量化程序 · FPTuner · AWQ

质量、体积与周期

武大超算作业步骤 4653672.1 复评了 44 个模型配置，其中 39 个是本次生成的混合方案。校准、选择、最终评价分别计入 3,024、7,434、15,750 个预测词元。四个方案在选择语料上分别冻结，在留出语料上均满足原预算。以下周期仅估算批量为 1 的词表投影和六层矩阵投影，按既有昆明湖 V2 样例的实际周期与块数换算。嵌入、缓存、非投影计算及词元选择未计入该列。实际整步计时采用下文的独立运行。 数据分段（results/data.csv） · 选择结果（results/selection.csv） · 留出结果（results/heldout.csv） · 周期来源和换算（results/cost-projection.csv）

ε　方案　选择 ΔPPL　留出 PPL　留出 ΔPPL　GGUF 字节　较统一 Q8_0 减少　投影周期估计　CPU 峰值 RSS（KiB）
0.025　mix_30（results/formats/mix_30.csv）　0.0213　3.3355　0.0164　21,648,608　18.83%　5,647,189　68,856
0.075　mix_21（results/formats/mix_21.csv）　0.0616　3.3737　0.0546　16,667,360　37.51%　7,446,625　64,344
0.15　mix_12（results/formats/mix_12.csv）　0.1431　3.4478　0.1287　15,506,144　41.86%　7,804,833　64,580
0.30　mix_35（results/formats/mix_35.csv）　0.2943　3.5987　0.2796　14,469,344　45.75%　5,169,842　64,592

对照　留出 PPL　独立复测 PPL　GGUF 字节　投影周期估计　留出 CPU 峰值 RSS（KiB）
原始 FP32（results/formats/f32.csv）　3.3191　5.3020　98,357,920　—　143,848
统一 Q8_0（results/formats/q8_0.csv）　3.3178　5.3043　26,671,328　5,539,821　73,744
统一 Q4_0（results/formats/q4_0.csv）　3.7377　5.9473　14,469,344　4,261,911　64,912
统一 IQ4_NL（results/formats/iq4_nl.csv）　3.5548　5.6858　14,469,344　8,316,846　64,888
llama.cpp 默认 IQ4_NL（results/formats/llama_iq4_nl.csv）　3.5234　5.5919　19,077,344　6,631,758　69,584

选择集在 ε＝0.15 冻结的 mix_12，在 44 张可量化矩阵中选出 15 张 Q8_0、6 张 Q4_0 和 23 张 IQ4_NL。其词表投影使用 IQ4_NL，模型较默认 llama.cpp 混合策略减少 3,571,200 B，留出困惑度下降 0.0756，投影周期估计增加约 117 万。同一阶段在 ε＝0.30 冻结的 mix_35 把词表投影改用 Q4_0，其余矩阵以 27 张 IQ4_NL 和 16 张 Q4_0 混合。它与两种统一四位对照大小相同，留出 PPL 比统一 Q4_0 低 0.1390，初始投影周期估计比统一 IQ4_NL 少约 315 万。

单组负对数似然增量相加后，候选中最大的 PPL 预测与选择读数差为 0.0590。mix_35 的两者相差 0.0342。最终筛选采用每个完整模型的实际 PPL。RSS 来自同一 CPU 评测程序，包括运行器和评测所需内存。留出表中同时保留各模型 PPL 标准误。组合误差（results/combination.csv） · 逐组替换影响（results/sensitivity.csv） · 四档预算原始比较（results/budget.csv）

四档预算的困惑度、独立复测、模型大小和投影周期估计（results/budget.png）

四档方案在原留出语料上的 ΔPPL 点估计均在预算内。对方案和 FP32 使用相同位置的连续窗口，分别以 5 窗和 10 窗为一组，配对重采样各 20,000 次，并计入累计 PPL 保留四位小数的影响。ε 为 0.025、0.075、0.15、0.30 时，5 窗结果的 95% 单侧上界依次为 0.03293、0.07671、0.15823、0.31871。两种组长下的四档上界均超出对应预算。 原留出语料的配对估计（results/heldout-paired.csv） · 连续数据重采样方法

武大超算作业步骤 4653938.7 在 1,024 篇未参与选型的故事上复测同一批权重，计入 98,784 个预测词元。FP32 对照 PPL 为 5.3020，原留出语料为 3.3191。四个方案的复测 ΔPPL 依次为 0.0374、0.1443、0.2526、0.4440，均高于原预算。作业步骤 4653938.8 和 4653938.11 在同一批故事上补齐对照。统一 Q8_0、Q4_0、IQ4_NL 和 llama.cpp 默认 IQ4_NL 的 ΔPPL 分别为 0.0023、0.6453、0.3838 和 0.2899。 独立复测的数据分段（results/confirmation-data.csv） · 完整 PPL 读数（results/confirmation.csv） · 预算对照（results/confirmation-budget.csv） · 配对估计（results/confirmation-paired.csv）

下表列出两批语料的 ΔPPL 点估计均在预算内的最小 GGUF。timing.py across 只比较两批语料都测过的可执行配置，体积相同时按香山周期排序。上界一列给出四种连续窗口组长中最大的复测 95% 单侧上界。 两批语料共同选型表（results/deployment-budgets.csv）

ε　两批语料均满足点估计的最小方案　原留出 ΔPPL　独立复测 ΔPPL　独立复测上界的最大值　GGUF 字节
0.025　Q8_0　−0.0013　0.0023　0.03826　26,671,328
0.075　mix_30　0.0164　0.0374　0.07873　21,648,608
0.15　mix_21　0.0546　0.1443　0.19136　16,667,360
0.30　mix_12　0.1287　0.2526　0.30534　15,506,144

双语料部署图并列展示固定版 llama.cpp 在两批语料上的 PPL、各档预算余量、GGUF 大小和投影周期预测。 双语料部署图（results/deployment-budget.png）

在 ε＝0.075 的 mix_30 中，词元嵌入切换到 IQ4_NL，节省 4,608,000 字节，占相对统一 Q8_0 的 GGUF 总缩减量的 91.74%。词表投影仍采用 Q8_0。mix_21 与 mix_12 的嵌入和词表投影均采用 IQ4_NL，两张矩阵合计节省 9,216,000 字节，分别占各自总缩减量的 92.12% 和 82.54%。按相同的块数换算，32,000 行词表投影从 Q8_0 切换到 IQ4_NL 时，预测周期从约 336 万增至约 505 万。 mix_30 清单（results/formats/mix_30.csv） · mix_21 清单（results/formats/mix_21.csv） · mix_12 清单（results/formats/mix_12.csv） · 周期换算（results/cost-projection.csv）

ε＝0.30 时，mix_12 比同样满足两批点估计的 llama.cpp 默认 IQ4_NL 小 18.72%，独立复测 PPL 低 0.0373。按投影估计多约 117 万周期，完整生成的周期差取决于整核仿真。

独立复测每组 50 和 100 窗时，Q8_0 的上界分别为 0.00828、0.00691，mix_30 的上界分别为 0.05403、0.05530。每组 5 窗时，累计 PPL 四舍五入给上界带来的影响更大。 四种组长的读数（results/confirmation-paired.csv）

六层执行核对

武大超算已完成统一 IQ4_NL 的六层功能对照。NEMU 遍历嵌入及投影的 762,624 个权重块和 81,856 行，结束于预期地址。固定前缀的第 0、1、7、13 处词表分数与独立 NumPy 参考的最大绝对差为 0，随后生成 8 个词元，文本为 “She loved to play outside with her friends”。编译的上下文容量为 21。 逐块和逐行计数（results/iq4-uniform/checks.csv） · 位置比较（results/iq4-uniform/top1.csv） · NEMU 输出（results/iq4-uniform/nemu.txt） · 生成词元（results/iq4-uniform/generated.txt）

mix_12 的三格式镜像也通过同样的 762,624 块和 81,856 行核对，四处词表分数与自身格式的 NumPy 参考最大绝对差为 0。比较使用同一 14 词元前缀、批量 1 和 FP32 K、V。混合模型与统一 Q8_0 的四处 top-1 相同。与统一 IQ4_NL 比较，前三个采样位置相同，位置 13 从 “She” 变为 “Mary”。混合模型继续生成 “Mary was very excited because she was going”。该混合镜像的编译上下文容量为 21，权重等常量段为 15,045,312 B，静态工作区为 508,000 B。 逐块和逐行计数（results/mix_12-mary/checks.csv） · 混合模型位置比较（results/mix_12-mary/top1.csv） · 统一 Q8_0 位置比较（results/q8_0-mary/top1.csv） · NEMU 输出（results/mix_12-mary/nemu.txt） · 镜像各段大小（results/mix_12-mary/sections.txt）

另一条固定前缀从 “One day, there was a little bird.” 开始。同一混合模型在第 0、1、7、9 处与独立参考的词表分数最大绝对差为 0，生成的 8 个词元为 “The bird was very happy and loved to”。位置比较（results/mix_12-bird/top1.csv） · 生成词元（results/mix_12-bird/generated.txt）

武大超算作业步骤 4653938.1 用同一 64 词元固定前缀复验了混合模型与统一 Q8_0。两者在位置 0、1、7、15、31、63 的 top-1 一致，随后贪心生成的 8 个词元编号也完全相同。位置 31 的结果均为 “with”。两者的词表分数分别与自身格式的 NumPy 参考比较，六个位置的最大绝对差均为 0。混合镜像还在这次长前缀运行中重新完成了 762,624 块和 81,856 行核对。混合模型（results/mix_12-story/top1.csv） · 统一 Q8_0（results/q8_0-story/top1.csv） · 生成词元（results/mix_12-story/generated.txt） · 长前缀核对计数（results/mix_12-story/checks.csv）

武大超算作业 4661671 对统一 Q8_0 的完整镜像核对了 762,624 个权重块和 81,856 行。在 Mary 前缀的四处采样位置，词表分数与 NumPy 参考逐值一致，随后生成的 8 个词元编号也与交付包中的续写结果一致。 Q8_0 逐块与逐行计数（results/q8_0-full-mary/checks.csv） · 采样位置（results/q8_0-full-mary/top1.csv） · 续写词元（results/q8_0-full-mary/generated.txt）

作业步骤 4653938.12 对 mix_21 和 mix_35 分别核对 762,624 个权重块和 81,856 行，两条前缀都完成 8 词元续写。两个方案的四处词表分数均与自身格式的独立参考一致。 mix_21 的 Mary 续写（results/mix_21-mary/generated.txt） · mix_21 的 Bird 续写（results/mix_21-bird/generated.txt） · mix_35 的 Mary 续写（results/mix_35-mary/generated.txt） · mix_35 的 Bird 续写（results/mix_35-bird/generated.txt）

武大超算作业步骤 4653938.15 用相同 GGUF 和输入词元，对照保存的 NEMU 输出与固定版 llama.cpp。两边逐词输入并使用 FP32 KV，llama.cpp 关闭 Flash Attention。12 组前缀共 52 个采样位置的首选词元全部一致，最大词表分数绝对差为 0.287274。40 个已知下一词元的位置上，负对数概率的平均绝对差为 0.004041，最大绝对差为 0.094677。11 组八词元续写中 9 组一致，mix_30 的 Bird 续写从第 5 个词元分叉，mix_35 的 Mary 续写从第 3 个词元分叉。困惑度表沿用固定版 llama.cpp 的评估口径。 前缀位置和负对数概率差（results/upstream-native-top1.csv） · 续写词元（results/upstream-native-generated.csv）

在固定版 llama.cpp 的 CPU 评测中改用标量 Q8_0 激活量化后，mix_30 的 Bird 续写与 NEMU 完全一致，mix_35 的 Mary 续写仍从第 3 个词元分叉。关闭 CPU 权重重排后，两条续写的比较结果相同。 激活量化与权重重排对照（results/upstream-activation-comparison.csv）

部署算术参考按固定版 llama.cpp 的词元切分和上下文口径重新计算困惑度。两批语料的首个 128 词元窗口均已逐项核对分词结果。mix_30 的首个留出窗口在 NEMU 执行了全部 63 个计分位置，全部词表分数与部署算术参考逐值一致，困惑度均为 3.246163。同窗口的固定版 llama.cpp 为 3.2692。 同窗口困惑度对照（results/native-first-window.csv） · 63 处 NEMU 位置核对（results/native-first-window-top1.csv）

参考程序按点积块批量计算词表投影，保留原缩放和累加顺序。四个留出窗口共 252 个计分词元的负对数似然与逐词计算一致，首窗 63 个位置的词表分数与 NEMU 逐值一致。

三种统一格式、四个混合方案和 llama.cpp 默认 IQ4_NL 各复测了 250 个留出窗口、15,750 个预测词元。FP32 参照 PPL 为 3.3191，来自相同词元窗口的固定版 llama.cpp 测量。两种算术的 PPL 最大绝对差为 0.001587。 武大超算汇总表（results/native-heldout.csv）

方案　固定版 llama.cpp PPL　部署算术参考 PPL　ΔPPL 对 FP32
统一 Q8_0（results/native-heldout-q8_0.csv）　3.3178　3.316213　−0.002887
统一 Q4_0（results/native-heldout-q4_0.csv）　3.7377　3.736850　0.417750
统一 IQ4_NL（results/native-heldout-iq4_nl.csv）　3.5548　3.553366　0.234266
mix_30（results/native-heldout-mix_30.csv）　3.3355　3.334432　0.015332
mix_21（results/native-heldout-mix_21.csv）　3.3737　3.372960　0.053860
mix_12（results/native-heldout-mix_12.csv）　3.4478　3.446943　0.127843
mix_35（results/native-heldout-mix_35.csv）　3.5987　3.599210　0.280110
llama.cpp 默认 IQ4_NL（results/native-heldout-llama_iq4_nl.csv）　3.5234　3.522025　0.202925

在原留出集上，mix_12 的部署算术困惑度比 llama.cpp 默认 IQ4_NL 低 0.075082，模型少 3,571,200 字节。

武大超算步骤 4653938.26 在 1,024 篇独立故事上复测部署算术。每个模型计入 1,568 个窗口、98,784 个预测词元，FP32 参照 PPL 为 5.3020。

模型　原留出 ΔPPL　独立复测 PPL　独立复测 ΔPPL　两批点估计均满足的预算
统一 Q8_0（results/native-confirmation-q8_0.csv）　−0.002887　5.304906　0.002906　0.025
mix_30（results/native-confirmation-mix_30.csv）　0.015332　5.339100　0.037100　0.075
mix_21（results/native-confirmation-mix_21.csv）　0.053860　5.445841　0.143841　0.15
mix_12（results/native-confirmation-mix_12.csv）　0.127843　5.553794　0.251794　0.30

当前部署表中的四档配置均完成两批语料的复测，各自的点估计满足对应预算。mix_21 和 mix_12 的独立复测距预算上限分别为 0.006159 和 0.048206。

三种 14,469,344 字节的四位配置均已完成两批复测。它们比 mix_12 小 6.69%，独立复测的 ΔPPL 均超出 0.30，因此该档继续使用 mix_12。

方案　原留出 ΔPPL　独立复测 PPL　独立复测 ΔPPL
统一 Q4_0（results/native-confirmation-q4_0.csv）　0.417750　5.946252　0.644252
统一 IQ4_NL（results/native-confirmation-iq4_nl.csv）　0.234266　5.684167　0.382167
mix_35（results/native-confirmation-mix_35.csv）　0.280110　5.746004　0.444004

llama.cpp 默认 IQ4_NL 的独立复测 PPL 为 5.590200，比 FP32 高 0.288200。mix_12 在同一批语料上的 PPL 低 0.036406，GGUF 少 3,571,200 字节。八种量化配置均已完成两批语料的部署算术复测。与固定版 llama.cpp 的 PPL 比较，最大绝对差在原留出集为 0.001587，在独立语料为 0.001700。以这批部署算术结果重新选型，四档结果依次为统一 Q8_0、mix_30、mix_21 和 mix_12。该表的周期使用原投影估算。 八组独立复测（results/native-confirmation.csv） · 两种算术的困惑度对照（results/native-ppl-comparison.csv） · 部署算术选型表（results/native-deployment-budgets.csv）

内存测量在 NEMU 中逐条指令记录栈指针。表中各组均使用 14 词元 Mary 前缀、8 词元续写、批量 1、21 词元上下文容量和 FP32 KV，关闭逐块权重核对。峰值是装入的镜像、验证输出区与观测到的最大栈深度之和。 Q8_0 运行结果（results/guest-memory/q8_0-nemu.txt） · mix_12 运行结果（results/guest-memory/mix_12-nemu.txt）

方案　镜像字节　验证输出区字节　最大栈深度字节　裸机峰值字节
统一 Q8_0（results/guest-memory/q8_0-guest-memory.csv）　26,724,096　535,160　288　27,259,544
统一 Q4_0（results/guest-memory/q4_0-guest-memory.csv）　14,522,176　535,160　320　15,057,656
统一 IQ4_NL（results/guest-memory/iq4_nl-guest-memory.csv）　14,522,240　535,160　320　15,057,720
mix_30（results/guest-memory/mix_30-guest-memory.csv）　21,701,440　535,160　320　22,236,920
mix_21（results/guest-memory/mix_21-guest-memory.csv）　16,720,256　535,160　320　17,255,736
mix_12（results/guest-memory/mix_12-guest-memory.csv）　15,559,040　535,160　320　16,094,520
mix_35（results/guest-memory/mix_35-guest-memory.csv）　14,522,176　535,160　320　15,057,656
llama.cpp 默认 IQ4_NL（results/guest-memory/llama_iq4_nl-guest-memory.csv）　19,130,176　535,160　288　19,665,624

默认 IQ4_NL 的 21 词元容量镜像在武大超算通过相同的 Mary 前缀对照，8 个续写词元与独立参考一致。裸机实际占用上限为 20 MB、ΔPPL 上限为 0.30 时，按预测首步周期选择该方案。 默认格式复测输出（results/guest-memory/llama_iq4_nl-generated.txt） · 容量选型（results/deployment/limit-20mb-peak.csv）

从 14 份已编译镜像的 ELF 读取 keys 和 values 数组大小。六层 FP32 KV 每增加一个词元的上下文容量，就预留 13,824 字节。容量 21、71、128 分别预留 290,304、981,504、1,769,472 字节。在相同容量下，各权重格式的 KV 预留量一致。上表的峰值另计入实际观测的栈深度和验证输出区。 上下文容量与 KV 字节（results/guest-memory/kv-capacity.csv）

上表合计镜像、栈和输出区的占用。交付镜像的装入地址为 0x80000000，栈顶为 0x84000000，21 词元演示的验证输出区从 0x85000000 开始，占 535,160 字节。如果三部分共用一段连续的 RAM 映射，按现有地址需从装入地址起覆盖至少 84,421,240 字节。 镜像运行参数（results/delivered-images.csv）

完整六层单步整核计时使用相同的昆明湖 V2 仿真器和配套 NEMU。批量为 1，从 BOS 开始，注意力包含当前共 1 个词元。计时覆盖嵌入、六层投影和缓存更新、最终归一化、32,000 项词表投影及 argmax。统一 Q8_0 对应武大超算作业 4653710_0，混合模型对应作业 4653938。统一 Q4_0 和 IQ4_NL 的分形状对照对应作业 4654235。上述计时完成后，作业 4654410 汇总每种形状的开销及完整一步的预测偏差，并按新成本复核选型。

作业 4654901 对独立复测 ΔPPL 为 0.0374 的 mix_30 补做同条件整核计时。该模型已在 NEMU 核对全部 762,624 个权重块和 81,856 行，并分别从 Mary 和 Bird 前缀生成 8 个词元。双语料 ε＝0.15 对应的 mix_21 由作业 4655242 补测。mix_30 和 mix_21 的计时镜像各核对了 57 个内嵌张量和 42 个投影的地址及格式。作业 4655813 汇总了六组整核读数。 Mary 生成（results/mix_30-mary/generated.txt） · Bird 生成（results/mix_30-bird/generated.txt） · 权重核对（results/mix_30-mary/checks.csv） · mix_30 计时输入（results/mix_30-timing-image.csv） · mix_21 计时输入（results/mix_21-timing-image.csv）

六份计时镜像均与用于困惑度评估的对应 GGUF 做过逐张量比较。每份镜像的 57 个张量均一致，六层的 42 个投影各自指向对应张量并使用指定格式。六份镜像均从同一个 BOS 开始，构建为容量 1 的单步生成程序。 首批四份镜像（results/verification-timing-images.csv） · mix_30（results/mix_30-timing-image.csv） · mix_21（results/mix_21-timing-image.csv）

整步预测使用三种统一格式的分段读数。每种格式按嵌入、24 个方形投影、12 个升维投影、6 个降维投影和 1 个词表投影分别求单次开销。按混合清单累加这些开销后，再加统一 Q8_0 实测整步中剩余的周期，涵盖归一化、缓存读写和词元选择等操作。统一格式的数据用于估计开销，混合镜像的独立整核读数用于检验预测。偏差以「预测周期减去实测周期」计算。

六组程序进入词表投影后，读取此前已完成的六层 42 次矩阵投影计数。词表投影的位置用反汇编和运行中的返回地址核对。下表覆盖方形、升维和降维投影。 词表投影前的分段周期（results/pre-vocab-rtl.csv）

方案　六层 42 次矩阵投影周期　原预测高出　实测较统一 Q8_0 变化
统一 Q8_0　2,066,866　5.39%　0.00%
统一 Q4_0　1,568,114　6.87%　−24.13%
统一 IQ4_NL　3,260,600　0.29%　+57.76%
mix_30　2,186,600　4.53%　+5.79%
mix_21　2,314,762　3.68%　+11.99%
mix_12　2,710,749　1.75%　+31.15%

统一 Q4_0 与 IQ4_NL 的 GGUF 均为 14,469,344 字节。在同一段六层投影中，IQ4_NL 用了 Q4_0 的 2.08 倍周期。选型时分别计入这两种四位格式的执行成本。 逐格式投影代价（results/cost-projection.csv）

用三种统一格式各形状的实测周期除以调用次数，再按混合清单累加，得到六层 42 次矩阵投影的重新估计。和各混合镜像该段的实测相比，mix_30、mix_21、mix_12 的误差分别从 +4.530%、+3.682%、+1.751% 降到 −0.026%、−0.111%、−0.190%。 两种估算的分形状比较（results/prefix-cost-validation.csv）

统一 Q4_0 在武大超算作业步骤 4654235.1 完成了整步计时，开启差分检查并在 0x800000fc 正常退出。由 BOS 生成一个词元用时 4,225,301 周期，选中词元 9038（Once）。六层矩阵投影占 1,568,114 周期，词表投影占 2,400,509 周期（整步的 56.81%），嵌入占 1,142 周期。仿真输出的核心累计计数为 4,242,624 周期，整步周期取程序内的测量区间。 程序计时输出（results/rtl/q4_0/timing.csv） · 整核仿真原始输出（results/rtl/q4_0/simulator.txt.gz）

统一 Q4_0 的原投影估计覆盖六层矩阵和词表投影。按同一范围比较，原估计为 4,261,911 周期，实测为 3,968,623 周期，估计高出 7.39%。其中词表投影原估计为 2,586,111 周期，较实测高 7.73%。 原周期估计（results/formats/q4_0.csv） · 细分实测（results/rtl/q4_0/timing.csv）

统一 Q8_0 在武大超算作业 4653710_0 开启差分检查并正常结束。由 BOS 生成相同的首选词元 9038（Once）用时 5,482,042 周期，其中词表投影占 3,157,671 周期（整步的 57.60%）。统一 Q4_0 在相同设置下少用 22.92% 的整步周期。按六层矩阵和词表投影的相同范围，统一 Q8_0 原估计为 5,539,821 周期，实测为 5,224,537 周期，原估计高出 6.03%。 统一 Q8_0 计时（results/rtl/q8_0/timing.csv） · 整核仿真原始输出（results/rtl/q8_0/simulator.txt.gz） · 两个统一格式的整步对照（results/rtl/uniform-step-comparison.csv）

从两种统一格式的整步读数分别扣除所测的嵌入和矩阵投影，剩余周期为 Q8_0 的 256,281 和 Q4_0 的 255,536。用 Q8_0 的剩余周期加上 Q4_0 自身实测的嵌入和投影周期，复算得 4,226,046 周期，比 Q4_0 整步实测高 745 周期（0.018%）。混合格式的整步预测误差将由独立运行验证。 分段实测换算表（results/rtl/uniform-pair-cost.csv） · 整步复算（results/rtl/uniform-step-comparison.csv）

mix_30 在武大超算作业 4654901 中开启差分检查并正常退出。由相同 BOS 生成词元 9038（Once）用时 5,588,014 周期，比统一 Q8_0 多 1.93%。其词表投影仍使用 Q8_0，实测占 3,148,082 周期。结合最终留出集的 ΔPPL 0.029614，该档以 1.93% 的整步周期增量换取 18.83% 的模型体积降幅。 mix_30 整步计时（results/rtl/mix_30/timing.csv） · 整核仿真原始输出（results/rtl/mix_30/simulator.txt.gz） · 最终留出结果（results/final-quality/mix_30.csv）

将三种统一格式的分形状实测代入 mix_30 的逐张量清单，再加 Q8_0 的其余环节周期，得到整步预测 5,601,191 周期，比实测高 13,177 周期（0.236%）。该配置的词表投影使用 Q8_0，所需分段读数均已取得。在六层矩阵与词表投影的同一范围内，初始估计比实测高 5.86%，使用分段实测换算后高 0.17%。 分形状读数（results/pre-vocab-rtl.csv） · 词表投影对照（results/rtl/q8_0/timing.csv） · mix_30 逐张量清单（results/formats/mix_30.csv）

mix_12 在武大超算作业步骤 4653938.0 中开启差分检查并正常退出。相同 BOS 下实测 7,985,840 周期/词元，比统一 Q8_0 多 45.67%，首选词元仍为 9038（Once）。其 IQ4_NL 词表投影用时 5,021,524 周期，占整步的 62.88%。相较统一 Q8_0，词表投影增加了 1,863,853 周期，占整步周期增量的 74.44%。六层矩阵和词表投影共实测 7,732,273 周期，同范围的初始估计为 7,804,833 周期，高出 0.94%。 mix_12 整步计时（results/rtl/mix_12/timing.csv） · 整核仿真原始输出（results/rtl/mix_12/simulator.txt.gz） · 逐张量配置和初估（results/formats/mix_12.csv）

统一 IQ4_NL 在武大超算步骤 4654235.0 中开启差分检查并正常退出，实测 8,542,020 周期/词元，首选词元同为 9038（Once）。统一 IQ4_NL 与统一 Q4_0 均为 14,469,344 字节，前者整步周期是后者的 2.02 倍。 统一 IQ4_NL 计时（results/rtl/iq4_nl/timing.csv） · 整核仿真原始输出（results/rtl/iq4_nl/simulator.txt.gz）

汇总作业 4654410 用三个统一格式的分段实测复算 mix_12。整步预测 7,991,410 周期，比实测高 5,570 周期（0.070%）。在六层矩阵和词表投影的同一范围内，按分段实测换算的周期高出 0.021%。以新成本复核原选择集，四档依次选出 mix_30、mix_21、mix_12、mix_35。使用两批语料共同筛选时，部署四档依次为统一 Q8_0、mix_30、mix_21、mix_12。 分段成本（results/rtl/cost.csv） · 整步预测与实测（results/rtl/prediction-measured-shapes.csv） · 原选择集复核（results/budget-recheck.csv） · 双语料部署复核（results/rtl/deployment-measured.csv）

mix_21 在武大超算作业 4655242 中开启差分检查并正常退出，由同一 BOS 生成词元 9038（Once）实测 7,592,649 周期。先前预测为 7,597,989 周期，高出 5,340 周期（0.070%）。相对 Q8_0，整步周期增加 38.50%，其中 IQ4_NL 词表投影贡献了 88.44% 的增量。 mix_21 整步计时（results/rtl/mix_21/timing.csv） · 整核仿真原始输出（results/rtl/mix_21/simulator.txt.gz） · 整核首步对照（results/rtl/prediction-all-deployment-shapes.csv）

武大超算作业 4663165 用同一昆明湖 V2 和差分参考补测 mix_35，首步 5,192,429 周期，预测少 2,889 周期（0.056%）。同一 BOS 首选词元为 9038，实际首步比统一 Q8_0 少 5.283% 周期。该方案的独立复测 ΔPPL 为 +0.444004，超过 0.30。 mix_35 首步读数（results/rtl/mix_35/timing.csv） · 原始仿真输出（results/rtl/mix_35/simulator.txt.gz）

同条件作业 4663091 补测 llama.cpp 默认 IQ4_NL，首步 6,672,073 周期，比预测少 3,683 周期（0.055%）。同一 BOS 首选词元为 9038，首步比 mix_21 少 920,576 周期。 默认 IQ4_NL 首步读数（results/rtl/llama_iq4_nl/timing.csv） · 原始仿真输出（results/rtl/llama_iq4_nl/simulator.txt.gz）

复核选型沿用 44 个候选在选择语料上的 PPL。模型字节数仍是主目标，同样大小时按新的整步预测周期排序。ε＝0.075 和 0.15 各只有一个满足预算的最小体积方案。ε＝0.025 和 0.30 分别有 2 个和 7 个同样大小的最小体积方案，整步周期估计决定其顺序。

作业 4654410 在排序后生成 <code>budget-recheck.csv</code>。已有留出集结果的方案复用冻结读数。新入选的方案按原张量格式重建 GGUF，核对张量布局和体积，再执行原留出语料评估。新方案通过预算后，作业用 NEMU 核对权重块、投影行以及 Mary 和 Bird 两条前缀的生成。复核结果记录原模型和新模型，保留选择阶段及原留出集文件。重建流程已用 mix_12 复验，重建 GGUF 与冻结版本逐字节一致，在 15,750 个词元上重现 PPL 3.4478。 重建复验读数（results/recheck-replay.csv）

复现

裸机交付包 stories15m-09-baremetal.tar.gz 包含七份 GGUF 及逐张量格式、五份 Mary 前缀演示镜像、六份整核计时镜像，以及对应的 NEMU 和昆明湖 V2 仿真程序。解压后，在 x86-64 Linux 上进入 delivery-09，执行 python3 run_demo.py mix_30 运行六层续写。脚本读取 NEMU 实际生成的 8 个词元编号并与存档编号核对，再显示对应文本。也可选择 q8_0、mix_21、mix_12 或 mix_35。交付包内的说明保留了运行依赖和提交同条件计时的命令。 模型与镜像配对表（results/delivered-images.csv） · 交付入口运行结果（results/delivery-demo.txt）

交付包和源码中的计时脚本均默认向 Slurm 申请 20 小时。武大超算上，统一 Q4_0 和 Q8_0 的作业实际用时分别为 8 小时 18 分和 10 小时 8 分。作业 4659683 从重新解压的交付包运行了五组续写，每组均正常退出，生成的 8 个词元编号均与该模型的归档输出一致。 作业脚本（benchmark.sbatch） · 五组复现输出（results/delivery-demo.txt）

在超算的开发目录准备固定版 llama.cpp、Python 3.9 或更新版本、NumPy 1.26.4 和 GGUF 0.18.0。构建裸机程序需要 xPack RISC-V GCC 14.2.0，以及同时支持现有 Q8_0、Q4_0、IQ4_NL 指令的昆明湖 V2 仿真器和配套 NEMU。原始高精度模型 · TinyStories 验证集

从仓库根目录执行以下命令。work 是超算上的输出目录，llama 是固定版 llama.cpp 源码目录，original_gguf 和 valid_txt 分别指向原始模型和验证语料。已按上述版本准备好 Python 依赖时，同一环境用于提交作业和执行后续命令。

sources="$PWD/相关证明材料/处理器"
app="$sources/applications/mixed_precision"
export MIXED_APP="$app"
sbatch --wait "$app/quality.sbatch" "$llama" "$original_gguf" "$valid_txt" "$work/quality" \
    --cost "$app/results/cost-projection.csv" --epsilon 0.025 0.075 0.15 0.30
llama_bin_dir="${MIXED_LLAMA_BUILD:-$work/quality/build}/bin"

作业使用仓库所附的初始投影代价完成校准、候选搜索和原留出评估。只需恢复已冻结的 mix_12 时，可使用同一版本的量化工具和随附的类型清单。其他三组混合模型的类型文件同在 results/formats。

"$llama_bin_dir/llama-quantize" --pure --tensor-type-file "$app/results/formats/mix_12.types" \
    "$original_gguf" "$work/mix_12.gguf" IQ4_NL 4

复查原冻结方案时，用同一分词器和评测窗口。双语料表先沿用初始投影代价。

python3 "$app/paired_quality.py" --study "$work/quality" --compare q8_0 0.025 \
    --compare iq4_nl 0.3 --compare q4_0 0.3 --compare llama_iq4_nl 0.3 \
    --out "$work/quality/heldout-paired.csv"

使用同一评测程序复测原选型。
python3 "$app/select_formats.py" --bin "$llama_bin_dir" --model "$original_gguf" \
    --corpus "$valid_txt" --study "$work/quality" --out "$work/quality-confirmation" --confirm
python3 "$app/paired_quality.py" --study "$work/quality-confirmation" --split confirmation \
    --blocks 5 10 50 100 --compare q8_0 0.025 --compare iq4_nl 0.3 --compare q4_0 0.3 \
    --compare llama_iq4_nl 0.3 --out "$work/quality-confirmation/confirmation-paired.csv"
python3 "$app/timing.py" across --study "$work/quality" \
    --confirmation "$work/quality-confirmation/confirmation.csv" --out "$work/deployment-budgets.csv"

prefix 为 riscv-none-elf- 工具链前缀，runner、reference 与 emu 分别指向 NEMU 运行器、配套的参考库和昆明湖 V2 仿真器。以 mix_12 为例，先核对裸机续写。

name=mix_12
model="$work/quality/models/$name.gguf"
manifest="$work/quality/$name.csv"
python3 "$app/deploy.py" build --model "$model" --manifest "$manifest" \
    --llama "$llama" --prefix "$prefix" --out "$work/verify-$name" \
    --prompt story --new 8 --check-blocks
python3 "$app/deploy.py" verify --model "$model" --manifest "$manifest" \
    --runner "$runner" --nemu "$reference" --program "$work/verify-$name"

用同一 BOS 和上下文容量为六组方案生成镜像。三种统一格式的分段周期用于换算成本，三种混合方案的整步读数用于核对预测。

models=(q8_0 q4_0 iq4_nl mix_12 mix_30 mix_21)
jobs=()
for timed_model in "${models[@]}"; do
    timing_model="$work/quality/models/$timed_model.gguf"
    timing_manifest="$work/quality/$timed_model.csv"
    image="$work/time-$timed_model"
    python3 "$app/deploy.py" build --model "$timing_model" --manifest "$timing_manifest" \
        --llama "$llama" --prefix "$prefix" --out "$image" --timing --new 1 || exit
    python3 "$app/deploy.py" inspect-image --model "$timing_model" --manifest "$timing_manifest" \
        --prefix "$prefix" --program "$image" --out "$image/input-comparison.csv" || exit
    sbatch --wait "$app/benchmark.sbatch" "$image" "$emu" "$reference" "$work/rtl/$timed_model" &
    jobs+=("$!")
done
for job in "${jobs[@]}"; do wait "$job" || exit; done
fixed=$(python3 "$app/timing.py" cost --root "$work/rtl" --out "$work/cost.csv")
python3 "$app/timing.py" compare --root "$work/rtl" --manifests "$work/quality" \
    --models "${models[@]}" --cost "$work/cost.csv" --out "$work/prediction.csv"
python3 "$app/timing.py" rerank --study "$work/quality" --cost "$work/cost.csv" \
    --fixed-cycles "$fixed" --out "$work/rerank-measured-shapes.csv"
python3 "$app/select_formats.py" --bin "$llama_bin_dir" --model "$original_gguf" \
    --corpus "$valid_txt" --study "$work/quality" --out "$work/quality-measured" \
    --cost "$work/cost.csv" --recheck "$work/rerank-measured-shapes.csv"
python3 "$app/plot.py" --budget "$work/quality/budget.csv" \
    --confirmation "$work/quality-confirmation/confirmation-budget.csv" \
    --timing "$work/prediction.csv" --context 1 --out "$work/budget.png"

准备三份统一格式对照时，对原始模型使用 <code>llama-quantize --pure</code>，分别指定 Q8_0、Q4_0、IQ4_NL。用 <code>deploy.py manifest MODEL OUT</code> 生成计时入口所需的清单。手头只有旧投影读数时，可用 <code>prior_costs.py</code> 按块数换算初估，表中保留各原始形状与出处。它省略嵌入开销，只适用于投影初估。

固定词元的连续解码

从一个 BOS 开始，逐步输入同一串词元。每步都完成六层前向、FP32 KV 更新、词表投影和首选词元计算。镜像保存每一步的输入词元、上下文长度、分段周期和首选词元。下一步继续读取给定输入，因此即使两种权重在某一步选出不同的词元，两边仍比较同一段历史。自由续写沿用上面的 NEMU 演示命令。

decode_models=(q8_0 mix_30)
jobs=()
for decoded_model in "${decode_models[@]}"; do
    model="$work/quality/models/$decoded_model.gguf"
    manifest="$work/quality/$decoded_model.csv"
    image="$work/fixed-$decoded_model"
    python3 -B "$app/deploy.py" build --model "$model" --manifest "$manifest" \
        --llama "$llama" --prefix "$prefix" --out "$image" \
        --fixed-decode --prompt 1,9038,2501 || exit
    python3 -B "$app/deploy.py" inspect-image --model "$model" --manifest "$manifest" \
        --prefix "$prefix" --program "$image" --out "$image/input-comparison.csv" || exit
    sbatch --wait --time 3-00:00:00 "$app/benchmark.sbatch" \
        "$image" "$emu" "$reference" "$work/fixed-rtl/$decoded_model" &
    jobs+=("$!")
done
for job in "${jobs[@]}"; do wait "$job" || exit; done
python3 -B "$app/timing.py" compare --fixed-input --root "$work/fixed-rtl" --manifests "$work/quality" \
    --models "${decode_models[@]}" --cost "$app/results/rtl/cost.csv" --out "$work/fixed-decode.csv"

国家超算作业 129187552_0 和 129187552_1 分别运行 Q8_0 与 mix_30。两份镜像均从空 K/V 缓存出发，依次输入 1、9038、2501，通过昆明湖 V2 整核 DiffTest。三个位置的首选词元均与 NEMU 一致。位置 1 是连续镜像的 BOS 步，位置 2、3 沿用前一步算出的六层 FP32 K/V。已有历史的两步合计，Q8_0 用 10,767,954 周期，mix_30 用 11,024,716 周期，差值为 +256,762 周期（+2.38%）。 逐步整核周期（results/rtl/fixed-decode.csv）

换成更长的输入时，可为仿真器设置 RTL_MAX_CYCLES，并按实际超算队列调整作业时长。

同一前缀的功能可以单独复核。构建时把 --fixed-decode --prompt 1,9038,2501 换成 --prompt 1,9038,2501 --new 0 --positions 0 1 2，再按上面的 deploy.py verify 示例用 NEMU 读取该功能镜像。武大超算核对了两款各三个位置，32,000 个词表分数和第一层采样中间值与各自参考逐项一致。 功能复核结果（results/deployment/fixed-prefix-reference.csv）

上下文 64 和 128 的完整解码步

两种格式共用同一组 128 词元，开头仍为 1,9038,2501。词元取自独立复测输入 confirmation.i32，从零基下标 2 取 127 个词元，再在前面加入 BOS。每种权重先按部署算术分别算出六层的 FP32 K/V 历史。镜像在计时外复制历史，从第 64 或 128 个输入词元开始，计入嵌入、六层前向、K/V 写入、词表投影及首选词元计算。另用空缓存起步的 NEMU 镜像在这两个位置核对参考词表分数和首选词元。 共同输入（results/deployment/decode-prefix-128.txt）

prefix_tokens=$(cat "$app/results/deployment/decode-prefix-128.txt")
for model_name in q8_0 mix_30; do
    model="$work/quality/models/$model_name.gguf"
    manifest="$work/quality/$model_name.csv"
    for context in 64 128; do
        image="$work/long-images/$context/$model_name"
        python3 -B "$app/deploy.py" build --model "$model" --manifest "$manifest" \
            --llama "$llama" --prefix "$prefix" --out "$image" \
            --fixed-decode --at-context "$context" --prompt "$prefix_tokens"
        python3 -B "$app/deploy.py" inspect-image --model "$model" --manifest "$manifest" \
            --prefix "$prefix" --program "$image" --out "$image/input-comparison.csv"
        sbatch "$app/benchmark.sbatch" "$image" "$emu" "$reference" "$work/long-rtl/$context/$model_name"
    done
done

After both models finish a context:
for context in 64 128; do
    python3 -B "$app/timing.py" compare --fixed-input --root "$work/long-rtl/$context" \
        --manifests "$work/quality" --models q8_0 mix_30 --cost "$app/results/rtl/cost.csv" \
        --out "$work/long-decode-$context.csv"
done

复核镜像沿用同一前缀，以 --prompt "$prefix_tokens" --new 0 --positions 63 127 构建并执行 deploy.py verify。武大超算已核对两个位置在两种格式上的全部词表分数和第一层采样中间值。计时脚本核对实测的首选词元与预先保存的参考结果。 四个位置的功能对照（results/deployment/fixed-context-reference.csv） · 四份计时镜像与 GGUF 对照（results/deployment/fixed-context-images.csv）

武大超算作业 4664253 和 4664260 分别取得上下文 64 与 128 的同输入读数。上下文 64 时，Q8_0 和 mix_30 分别使用 5,823,779 和 5,936,160 周期，混合格式多用 1.93%。上下文 128 时，两款分别使用 6,149,805 和 6,258,495 周期，混合格式多用 1.77%。 64 词元整核计时（results/rtl/fixed-context-64.csv） · 128 词元整核计时（results/rtl/fixed-context-128.csv）

预算图保留选择时采用的估计。提供整核对照表后，图上增加同一上下文的整步预测和整步实测两组标记。预测偏差以这两个整步周期计算。

timing.py across 支持 --epsilon 指定新的预算。使用初次选择时保存的投影成本可省略 --cost 和 --fixed-cycles，输出周期对应投影范围。

武大超算作业 4656081 使用 --timing 将同一上下文下的整步预测、实测、预测偏差和相对统一 Q8_0 的实测变化并入双语料选型表。 双语料选型表（results/rtl/deployment-timing.csv） · 对应预算图（results/rtl/deployment-timing.png）

武大超算作业 4657449 为 timing.py across 传入 --heldout native-heldout.csv 和 --confirmation native-confirmation.csv，用两批部署算术复测的困惑度与整步读数汇总部署预算。 部署算术选型表（results/rtl/native-deployment-timing.csv） · 对应预算图（results/rtl/native-deployment-timing.png）

作业 4659822 使用 plot.py --final-quality 将第三批语料的 PPL 和 ΔPPL 加入同一张图。作业 4661840 将图例移到曲线外后重绘。 最终预算图（results/rtl/final-deployment.png）

python3 "$app/timing.py" across --study "$work/quality" \
    --confirmation "$work/quality-confirmation/confirmation.csv" \
    --cost "$work/cost.csv" --fixed-cycles "$fixed" \
    --timing "$work/prediction.csv" --context 1 --out "$work/deployment-timing.csv"
python3 "$app/plot.py" --budget "$work/deployment-timing.csv" --context 1 \
    --out "$work/deployment-timing.png"

功能镜像使用 FP32 KV，接受 <code>bos</code>、<code>story</code>、<code>mary</code>、<code>bird</code>、<code>dog</code> 或逗号分隔的词元编号。固定前缀记录多位置的 top-1，并保存与独立参考的最大分数差。逐块模式遍历模型矩阵并比较每行输出，嵌入逐行比较解码。计时镜像从 BOS 开始逐词贪心选择，范围包括嵌入、六层、缓存写读、词表投影和 argmax，UART 输出与权重加载在计时外。每个上下文分别输出周期。

已有 NEMU 验证输出时，可以复用同一 GGUF 和输入词元，与编译困惑度评测工具时使用的 llama.cpp 库对照。

c++ -std=c++17 -O2 -I"$llama/include" -I"$llama/ggml/include" \
    "$app/llama_reference.cpp" -Wl,-rpath,"$llama_bin_dir" "$llama_bin_dir/libllama.so" \
    -o "$work/llama-reference"
python3 "$app/deploy.py" compare-upstream --model "$model" --manifest "$manifest" \
    --program "$work/verify-$name" --reference "$work/llama-reference"

也可以用同一分词库把两批评测文本转换为词元，再用部署算术的数值参考计算困惑度。两种计算均在每个 128 词元窗口内预热前半段，并对随后 63 个已知下一词元记分。汇总时，用同窗口的固定版 llama.cpp FP32 结果计算 ΔPPL，生成 native-heldout.csv、native-confirmation.csv 和 native-ppl-comparison.csv。

native="$work/native-quality"
mkdir -p "$native/heldout" "$native/confirmation"
"$work/llama-reference" "$original_gguf" --tokenize "$work/quality/work/heldout.txt" \

"$native/heldout.i32"
"$work/llama-reference" "$original_gguf" --tokenize "$work/quality-confirmation/work/confirmation.txt" \

"$native/confirmation.i32"
for split in heldout confirmation; do
    for scored_model in q8_0 mix_30 mix_21 mix_12 mix_35 q4_0 iq4_nl llama_iq4_nl; do
        python3 "$app/deploy.py" score --model "$work/quality/models/$scored_model.gguf" \
            --manifest "$work/quality/$scored_model.csv" --tokens "$native/$split.i32" --context 128 \
            --out "$native/$split/$scored_model.csv"
    done
done
python3 "$app/summarize_native.py" --heldout "$work/quality/heldout.csv" \
    --confirmation "$work/quality-confirmation/confirmation.csv" --scores "$native" --out "$native"

部署选型冻结后，另取 TinyStories 验证文件中编号从 1360 至 2383 的 1,024 篇故事，编号从 0 起算。该批故事与此前使用的片段无完全重复。武大超算作业 4659766 按同一 128 词元窗口评估四档方案、llama.cpp 默认 IQ4_NL 和 FP32，共 1,880 个窗口、118,440 个预测词元。FP32 的 PPL 为 4.4135。最终语料只用于报告部署方案能否达到原预算。 最终语料范围（results/final-quality/data.csv） · 冻结的四档配置（results/final-quality/frozen-budgets.csv） · FP32 评测输出（results/final-quality/f32-final.txt） · 复现作业脚本（final_quality.sbatch）

四档冻结配置均达到最终留出语料上的增量预算。每组使用同样的 118,440 个预测词元。

ΔPPL 上限　配置　最终留出 PPL　ΔPPL　GGUF 字节
0.025　统一 Q8_0（results/final-quality/q8_0.csv）　4.413559　约 0.00006　26,671,328
0.075　mix_30（results/final-quality/mix_30.csv）　4.443114　0.029614　21,648,608
0.15　mix_21（results/final-quality/mix_21.csv）　4.523431　0.109931　16,667,360
0.30　mix_12（results/final-quality/mix_12.csv）　4.621479　0.207979　15,506,144

llama.cpp 默认 IQ4_NL 在同批语料上的 PPL 为 4.672561，较 FP32 高 0.259061。同样满足 0.30 档预算的 mix_12 比它少 3,571,200 字节（18.72%），PPL 低 0.051082。 默认 IQ4_NL 评测（results/final-quality/llama_iq4_nl.csv） · 完整质量对照（results/final-quality/quality.csv） · 最终预算表（results/final-quality/budgets.csv）

python3 "$app/timing.py" across --study "$work/quality" \
    --heldout "$native/native-heldout.csv" --confirmation "$native/native-confirmation.csv" \
    --out "$native/native-deployment-budgets.csv"
sbatch --wait "$app/final_quality.sbatch" "$app" "$llama_bin_dir" "$original_gguf" "$valid_txt" \
    "$work/quality" "$work/llama-reference" "$native/native-deployment-budgets.csv" "$work/final-quality"
python3 "$app/timing.py" across --study "$work/quality" \
    --heldout "$native/native-heldout.csv" --confirmation "$native/native-confirmation.csv" \
    --cost "$work/cost.csv" --fixed-cycles "$fixed" --timing "$work/prediction.csv" --context 1 \
    --out "$work/native-deployment-timing.csv"
python3 "$app/plot.py" --budget "$work/native-deployment-timing.csv" --context 1 \
    --final-quality "$work/final-quality/quality.csv" --out "$work/final-deployment.png"

裸机内存可用同一份功能镜像单独测量。以匹配 NEMU 接口的 cosim_layout.h 编译运行器后，给 <code>deploy.py verify</code> 加上 <code>--measure-stack</code>。运行器逐条指令观察 RISC-V 栈指针，记录离起始栈地址的最大距离。输出的 <code>guest-memory.csv</code> 将镜像占用、验证输出区和观测到的最大栈深度相加。CPU 峰值 RSS 仍在质量表中单列。

gcc -O2 -I"$nemu_layout_dir" "$sources/nemu/cosim/run_image.c" -ldl -o "$work/run_image_stack"
python3 "$app/deploy.py" verify --model "$model" --manifest "$manifest" \
    --runner "$work/run_image_stack" --nemu "$reference" --program "$work/verify-$name" --measure-stack

已有 Nangate45 点积模块活动估算使用 10 ns 时钟。Q4_0 首层完整 QKV 连续发出 15,552 次点积时为 290.450 nJ，IQ4_NL 在 Q、K、V 各取前 32 行并连续发出 1,728 次点积时为 34.248 nJ，两项均关闭操作数隔离。TQ2_0 在独立模块执行相同 1,536 次下投影点积时，旁路由 5.430 nJ 降至 4.756 nJ。整模型能耗还需在相同范围内取得缓存、访存与六层投影的活动数据。模块测量（../iq4_gemv/README.md） · 共同数据通路与能量估算（../../../../技术文档/src/T8_指令共存能耗与形式化验证.md）
