边缘硬件配置实验

选型报告（../../../../技术文档/优化提示词/08_边缘硬件配置与PPA取舍.md）给出构建选择、提示词计算方式、面积与能耗取舍。新增的实际模型输入回放、混合指令与汇总工具从本目录读取。整核物理实现沿用上一级流程（../README.md）。

任务　输入　输出
4653389，隔离与空拍　Stories15M IQ4_NL 第 0 层 Q、K、V 各前 32 行及同一 BOS 激活。每条后空 0–6 拍，空拍分别保持和切换已存在的操作数。连续发射只测一次　26 次门级回放（results/iq4-idle-sweep/）、模块统计（results/module-power.csv）
4653393，普通乘法与 Dadda　Stories15M 的 Q4_0 权重前 96 行和 IQ4_NL 的 Q、K、V 各前 32 行。两设计用同一输入序列和参考点积结果　4 次门级回放（results/dadda-power/）、模块统计（results/module-power.csv）
4653464，整核点积及混合指令　各 256 条固定八项 vdot.vv。混合用例另外执行 128 条 vmul.vv，两版使用同一机器码　整核运行（results/mixed/）、周期统计（results/core-cycles.csv）
4650033，重发修订版真实投影　原普通译码版的 Stories15M 第一层 Q4_0 QKV，单词元、864 行，与同一 NEMU 比较　修订版周期与整核输出（results/late-qkv/）
整核综合及布线　普通译码双通道和含重发修订的末级前递，单核 KunminghuV2Config 的实际生成 RTL　武大超算作业及实际阶段（results/physical-status.txt）

复现

从 experiments/vdot_issue 运行。$prior 是阶段 05 输出工作目录，含 iq4-dense.txt、q4-dense.txt 和 power-original、power-isolated 两套已生成的门级回放程序。其构建与真实输入准备见阶段 05（../../../verification/encoding/README.md）。$arithmetic 指 arithmetic.sbatch 输出中的 mapped 目录，$lib 指随同这些网表使用的 NangateOpenCellLibrary typical，$sta 指 OpenSTA 3.1.0。提交普通乘法和 Dadda 功耗作业时，PATH 需要包含 Yosys、Verilator 和 OpenSTA。

materials=$(realpath ../..)
sbatch edge/activity.sbatch "$materials/verification/encoding/activity_input.py" \
    "$prior" "$sta" "$out/iq4-idle-sweep"
sbatch edge/arithmetic-power.sbatch "$materials/verification/encoding/power.sh" \
    "$lib" "$arithmetic" "$prior" "$out/dadda-power"
sbatch edge/mixed.sbatch "$PWD/measure.S" "$compiler" "$ref" "$out/mixed" \
    "reference=$reference_emu" "late=$replay_fixed_emu"

混合程序在 16 条独立的固定八项点积后交错执行 8 条普通向量乘法。计时包含算术以及结果写回内存，结束后核对 16 个点积结果、8 个完整向量乘法结果和对应的成功退出地址。纯点积用例检查 16 个结果和成功退出地址。两组都启用整核 DiffTest。程序源码定义的 COUNT=256 是每个计时窗口内的点积执行次数。

修订版仿真器的 +VDOT03_FORCE_REPLAY 可打开强制重发条件。混合指令与 QKV 测量保持该条件默认关闭。QKV 使用上一级 projection.sbatch，方法名为 four_native_early_once，种子为 1。

需要复算随附数据时，从 experiments/vdot_issue 执行。输出路径可另选。--late-qkv 读取重发修订版完整 Q4_0 QKV 的单次结果表，输入路径位于 相关证明材料/处理器 目录内。

raw="$PWD/edge/results"
python3 -B edge/summarize.py "$materials" "$out/tables" \
    --sweep "$raw/iq4-idle-sweep" --multipliers "$raw/dadda-power" --mixed "$raw/mixed" \
    --late-qkv "$raw/late-qkv/four_native_early_once_seed1.csv"

core-cycles.csv 的 100 MHz 列是统一的时间换算条件。module-power.csv 中点积模块按 100 MHz、VIMac 对照按 10 MHz 估算。pareto 根据每组内部的标准单元面积、同一频率下耗时和总能量计算，取值 1 表示该组没有其他报告配置同时占优。每个映射电路在自身引脚数上核对活动覆盖，点积单元与整核运算范围各自保留读数。

整核布线和功耗

整核清点读取按原有模块分开综合的完整网表。OpenROAD 旧版对超长常量有读取限制。两版均用 physical_netlist.py（../physical_netlist.py） 将重复的已定宽常量改写为相同位值的简写，再以同一套工艺库和约束进入布局与布线。各阶段完成时写出 OpenDB 文件，下一阶段可从上一阶段的文件继续。两版的作业编号与输出见当前状态（results/physical-status.txt）。

普通译码版在全局布局内部执行虚拟时序修复和估算布线拥塞时都曾耗尽作业内存。两版从原布图规划文件起跑，先按密度与线长完成全局布局，再在新的 OpenROAD 进程中估算布局寄生参数、修复电气约束并将标准单元移到合法位置。physical-run.sbatch 的 place 参数依次生成 place.odb 和 legalize.odb。也可以用 place-only 单独生成 place.odb，接着在同一输出目录从 legalize 续跑。cts-tree cts-place 分别生成和合法化时钟树，产出 cts.odb。OpenROAD 布局 · OpenROAD 布局后修复

普通译码版用默认网格执行 FastRoute，两次分别用尽 61,875 MiB 和 90,000 MiB。将全局网格扩大至 6.3 µm 后，FastRoute 完成资源初始化并进入拥塞消减。首次 CUGR 报告显示 metal2 用量为零，小电路对照复核了 OpenROAD 26Q2-1164 的起始层索引偏移。修正后的两版将 CUGR 的普通信号起始层入参补偿为 metal1，让实际信号使用 metal2 至 metal10，全局网格设为 4.2 µm。普通译码版作业 4707113 写出 global-route.odb 后，在同一进程启动保持时间修复时达到 90,000 MiB 上限。续跑将全局布线、详细布线和寄生提取分开执行，各自启动新的 OpenROAD 进程。OpenROAD 在计算节点本地启动，版图与报告写到共享盘。超算作业记录（results/physical-status.txt） · CUGR 的层索引实现

在 experiments/vdot_issue 复现武大超算作业时，令 $ref_route 指向含 cts.odb 的普通译码版输出目录，令 $late_route 指向含 place.odb 的末级版输出目录。两者均保留原有的 inventory.csv 和 macro-types.txt。$cugr_runtime 指从 OpenROAD VaultLink 的 26Q2-1164 发行包准备的便携式运行目录，目录中的 openroad 启动同版程序并加载配套库。global-route-only 生成 global-route.odb。route-ties 为无物理驱动的 SRAM 写掩码配置本地恒值单元，为新增连接生成引导区，写出 route-ties.odb。reset-routes 接入物理复位源并为复位网配置分支缓冲，核对原有复位输入并更新这些网的引导区，写出 reset-routes.odb。pin-access 恢复 Nangate45 原始轨道并写出包含引脚接入点的版图，供 detailed-after-reset 直接使用。final 使用详细布线版图提取 SPEF 并检查建立与保持时间。OpenROAD 发行包 · OpenROAD 常量网络处理

普通译码版先后在轨道分配和引导区索引阶段触及 90,000 MiB 内存上限。prepare 只合并覆盖范围合并后仍为矩形的同层引导区，保留各网的引脚接入点。普通译码版引导区数量由 101,573,127 减为 75,425,972，末级版由 101,634,740 减为 75,490,388。令 $ref_compact 和 $late_compact 分别指向压缩后的输出目录，令 $jemalloc 指向与便携运行包兼容的 jemalloc 5.3.0 libjemalloc.so.2。$route_config 是按上一级 README 编译的共享库绝对路径，轨道分配每批处理 1 个区域，详细布线每批处理 64 个区域。作业按武大超算每 CPU 的内存额度申请 16 个 CPU 和 90,000 MiB，详细布线使用四个 OpenROAD 线程。共享库的编译命令（../README.md） · 超算作业记录（results/physical-status.txt） · 复现脚本（../physical_compact.sbatch） · jemalloc 5.3.0

export VDOT_OPENROAD_RUNTIME="$cugr_runtime"
export VDOT_JEMALLOC="$jemalloc"
export VDOT_ROUTE_CONFIG="$route_config"
physical_options=(--parsable -c16 --mem=90000M -t 24:00:00)
compact_options=(--parsable -c5 --mem=27500M -t 00:35:00)
ref_guides=$(sbatch "${physical_options[@]}" physical-run.sbatch \
  "$physical_tools" "$ref_route" "$ref_route" "$late_route" global-route-only)
ref_prep=$(sbatch "${physical_options[@]}" --dependency=afterok:"$ref_guides" physical-run.sbatch \
  "$physical_tools" "$ref_route" "$ref_route" "$late_route" route-ties reset-routes)
ref_pins=$(sbatch "${physical_options[@]}" --dependency=afterok:"$ref_prep" physical-run.sbatch \
  "$physical_tools" "$ref_route" "$ref_route" "$late_route" pin-access)
ref_compact_job=$(sbatch "${compact_options[@]}" --dependency=afterok:"$ref_pins" physical_compact.sbatch \
  "$physical_tools" "$ref_route" "$ref_compact" prepare)
ref_detail=$(sbatch "${physical_options[@]}" --dependency=afterok:"$ref_compact_job" physical_compact.sbatch \
  "$physical_tools" "$ref_route" "$ref_compact" detailed-after-reset)
ref_final=$(sbatch "${physical_options[@]}" --dependency=afterok:"$ref_detail" physical_compact.sbatch \
  "$physical_tools" "$ref_route" "$ref_compact" final)
late_guides=$(sbatch "${physical_options[@]}" --dependency=afterok:"$ref_final" physical-run.sbatch \
  "$physical_tools" "$late_route" "$ref_route" "$late_route" legalize cts-tree cts-place global-route-only)
late_prep=$(sbatch "${physical_options[@]}" --dependency=afterok:"$late_guides" physical-run.sbatch \
  "$physical_tools" "$late_route" "$ref_route" "$late_route" route-ties reset-routes)
late_pins=$(sbatch "${physical_options[@]}" --dependency=afterok:"$late_prep" physical-run.sbatch \
  "$physical_tools" "$late_route" "$ref_route" "$late_route" pin-access)
late_compact_job=$(sbatch "${compact_options[@]}" --dependency=afterok:"$late_pins" physical_compact.sbatch \
  "$physical_tools" "$late_route" "$late_compact" prepare)
late_detail=$(sbatch "${physical_options[@]}" --dependency=afterok:"$late_compact_job" physical_compact.sbatch \
  "$physical_tools" "$late_route" "$late_compact" detailed-after-reset)
sbatch "${physical_options[@]}" --dependency=afterok:"$late_detail" physical_compact.sbatch \
  "$physical_tools" "$late_route" "$late_compact" final

复用已完成引脚接入的版图时，global-after-pin-access 重新载入原时钟约束，使用 4.2 µm 全局网格和校正后的金属 3 容量，写回原物理轨道及新引导区。普通译码版在 4821623 中将全局布线总容量超额从 11,588,896 降到 5,637,357。4825884 将新引导区从 89,983,041 个矩形合并为 67,241,638 个。两版对 $pin_access、$corrected、$compacted 分别传入各自目录，可用以下命令复现。目录 $pin_access 保留 pin-access.odb 和 macro-types.txt。超算作业记录（results/physical-status.txt）

guides=$(sbatch "${physical_options[@]}" physical_compact.sbatch \
  "$physical_tools" "$pin_access" "$corrected" global-after-pin-access)
prep=$(sbatch "${compact_options[@]}" --dependency=afterok:"$guides" physical_compact.sbatch \
  "$physical_tools" "$corrected" "$compacted" prepare)
detail=$(VDOT_ROUTE_THREADS=16 VDOT_ROUTE_BATCHES="2 16" \
  sbatch "${physical_options[@]}" --dependency=afterok:"$prep" physical_compact.sbatch \
  "$physical_tools" "$corrected" "$compacted" detailed-after-reset)
sbatch "${physical_options[@]}" --dependency=afterok:"$detail" physical_compact.sbatch \
  "$physical_tools" "$corrected" "$compacted" final

详细布线时可用 VDOT_ROUTE_PROGRESS 指定保存各轮版图的绝对路径。续跑时在独立输出目录把最近一轮完整保存的版图接为 pin-access.odb，沿用该版的引脚接入点、时钟和布线参数执行 detailed-after-reset。小电路首轮保存时有 16 处走线问题，从该版图续跑后降为零，随后提取了 SPEF。超算作业记录（results/physical-status.txt）

整核可用 physical_compact.sbatch 的 extract 和 timing 分开运行寄生提取与时序分析，两个作业使用同一输出目录。前者从 detailed.odb 提取 routed.spef，保存最终版图。后者重新读取详细布线版图和 SPEF，写出面积与时序报告。小电路上，分开执行与 final 的面积、时序、版图及 SPEF 电气数据一致。超算作业记录（results/physical-status.txt）

功耗负载使用 four_native_early_once.bin，种子为 1，两版共用 NEMU。程序验证 864 行 FP32 后在 0x8000003c 正常结束。活动区间使用 0x80000048、0x800001ca 的两条 rdcycle 指令退休位置。原生读取工具从 FST 汇总该区间内逐位的高电平时间和翻转次数，保留同一个电气信号的不同 RTL 名称。匹配布线网名且活动全程有确定值的信号使用共同周期把每拍翻转次数换算为每秒翻转次数，再与高电平占比一并设到驱动引脚。OpenSTA 使用实际提取的 SPEF 和典型角对其余引脚做活动传播，分别记录直接匹配的驱动引脚数和这些网的连接数。VDOT_OPENROAD_RUNTIME 可指定与版图相同的便携式 OpenROAD，目录内的 openroad 是其启动脚本。

构建　采集作业　两条指令退休周期　区间长度　活动统计　布线后功耗作业
普通译码双通道　4656002　4,345–58,536　54,191　4656053　待两版寄生提取完成
重发修订末级　4656003　4,345–58,203　53,858　4656054　待两版寄生提取完成

两次采集均通过整核差分。每周期记录两个波形时刻，两个活动区间的长度分别与程序周期读数相同。活动区间和程序输出（results/core-activity/）

使用两版实际综合网表中的 XSCore、Backend、向量操作数选择、旁路网络和向量执行块端口复核活动匹配。普通译码版的 54,430 个端口位和末级版的 54,748 个端口位均找到了唯一且全程有确定值的活动来源。正式功耗统计另从完成布线的 OpenDB 中读取网名和驱动关系。匹配结果（results/physical-status.txt）

活动匹配先读取波形信号名，再为同名布线网建立索引。用两版综合网表各约 133 万个网名及对应的 Q4_0 活动做对照，匹配输出逐字节一致。普通译码版脚本峰值内存由 637,028 KiB 降至 244,452 KiB，末级版由 638,128 KiB 降至 245,380 KiB。内存读数（results/physical-status.txt）

从 experiments/vdot_issue 提交。$paired_image 是上面的投影镜像。$fstlib 是用随附工具构建的 libfst.so。$ref_compact、$late_compact 分别包含两版的 final.odb 与 routed.spef。传入这两个目录时，功耗作业以 10 ns 和两版时序估计中较慢的最小时钟周期的最大值选择共用周期。

sbatch edge/core_trace.sbatch "$reference_emu" "$ref" "$paired_image" "$activity/reference" 54191
sbatch edge/core_trace.sbatch "$replay_fixed_emu" "$ref" "$paired_image" "$activity/late" 53858
sbatch edge/core_counts.sbatch "$PWD/edge" "$fstlib" "$activity/reference"
sbatch edge/core_counts.sbatch "$PWD/edge" "$fstlib" "$activity/late"
sbatch -c12 --mem=67500M edge/core_power.sbatch "$PWD/edge/core_power.tcl" "$physical_tools" "$ref_compact" \
    "$activity/reference" "$power/reference" "$ref_compact" "$late_compact"
sbatch -c12 --mem=67500M edge/core_power.sbatch "$PWD/edge/core_power.tcl" "$physical_tools" "$late_compact" \
    "$activity/late" "$power/late" "$ref_compact" "$late_compact"

功耗作业完成后，用 core_ppa.py table 读两版的布线、功耗和活动目录。结果包含面积、建立与保持余量、详细布线问题数、估计频率、共同频率下的投影耗时、能量与能量延迟积。

python3 -B edge/core_ppa.py table "$ref_compact" "$power/reference" "$activity/reference" \
    "$late_compact" "$power/late" "$activity/late" > "$out/core-ppa.csv"
