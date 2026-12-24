依赖点积提前唤醒与双发射

本实验对应赛题第三阶段（../../../../赛题要求/香山赛题.md）的整核差分与性能分析。赛题的 vdot.vv 取两个向量寄存器低八个有符号字节的点积，低 32 位写入结果，高 96 位清零。十六项累加和 Q4_0 指令沿用已有编码和 NEMU。应用比较使用 Stories15M 第 0 层完整的 Q、K、V 投影，共 864 行，每行 288 项。

香山接入与可比配置

构建方式　点积执行单元　向量提前唤醒
original　VFEX0　关闭
wakeup　VFEX0　VFEX0、VFEX2 → VFEX0–4
dual　VFEX0、VFEX2　关闭
wakeup_dual　VFEX0、VFEX2　VFEX0、VFEX2 → VFEX0–4
wakeup_dual_simple_decode　VFEX0、VFEX2，符合条件的点积走普通译码　VFEX0、VFEX2 → VFEX0–4
late_wakeup_dual_simple_decode　同上，累加可在末级取得旧目标　VFEX0、VFEX2 → VFEX0–4

配置脚本（configure.py）作用于已安装 Q4_0 或 IQ4_NL 的香山源码副本。VFEX0 的向量读端口为 0、1、2，向量写回端口为 0。VFEX2 的读端口为 3、4、5，向量写回端口为 1。读端口组分别与 VFEX1，以及 VFEX3／VFEX4 共享。两个点积单元属于不同发射队列，各有 16 个条目、2 个入队端口和 2 个出队位置，各有一个位置可执行点积。分发按队列占用量和同组指令排序安排这些指令。两通道每拍最多接受 32 个独立乘积，Q4_0 解包每路仍提供一个有符号权重。执行单元与端口（../../sources/XiangShan/src/main/scala/xiangshan/Parameters.scala） · 分发选择（../../sources/XiangShan/src/main/scala/xiangshan/backend/dispatch/NewDispatch.scala）

VFEX0 与 VFEX2 按各运算类型配置唤醒延迟。VIALU 为 1 拍，VDot、VIMac 与 VPPU 为 2 拍，VFMA 为 3 拍。VFEX1、VFEX3 和延迟不固定的 VFEX4 只接收这组唤醒。VLSU0、VLSU1 的存储数据依赖走原写回。发射队列按源类型和物理寄存器匹配唤醒，按生产单元选取前递值，并处理重定向、加载取消及读端口失败。发射队列（../../sources/XiangShan/src/main/scala/xiangshan/backend/issue/IssueQueue.scala） · 唤醒延迟队列（../../sources/XiangShan/src/main/scala/xiangshan/backend/issue/MultiWakeupQueue.scala） · 旁路网络（../../sources/XiangShan/src/main/scala/xiangshan/backend/datapath/BypassNetwork.scala）

单核配置　源码配置的缓存　后端队列　预取
KunminghuV2Config　L1I、L1D 各 64 KiB、各 4 路，L2 1 MiB、4 个分片，OpenLLC 16 MiB、4 个分片，开启 CHI　ROB 160，虚拟加载队列 72，存储队列 56，向量算术队列 16／16／10　L1D SMS，L2 BOP 和预取接收
DefaultConfig　L1I、L1D 各 64 KiB、各 4 路，L2 1 MiB、4 个分片，HuanCun L3 16 MiB、4 个分片，TileLink 配置　ROB 160，虚拟加载队列 72，存储队列 56，向量算术队列 16／16／10　L1D SMS，L2 BOP、TP 和预取接收，L3 预取接收与时序预取元数据

两种配置分别比较周期。生成整核时输出的参数确认了各自的缓存结构、预取和队列长度。整核生成参数（results/configs.txt） · 顶层配置（../../sources/XiangShan/src/main/scala/top/Configs.scala） · 核心参数（../../sources/XiangShan/src/main/scala/xiangshan/Parameters.scala）

三种逐拍数据流

以下用生产者 P 的点积执行输入有效且被接收的拍为 0，分别记录结果有效、物理寄存器写回、消费者取数和执行输入。

原始固定八项整核波形。 P 为原记录的第一条连续点积。下一条 C 已分发并等待物理源 psrc1=119。

相对周期　整核周期　P → C
0　5,087　VFEX0 接收 P，P 将写物理寄存器 119
1　5,088　P 的乘积对已锁存并供末级归约，C 的源仍等待
2　5,089　P 的结果低字为 8，执行输出有效
3　5,090　物理寄存器 119 写回
6　5,093　C 从物理向量寄存器取得结果
7　5,094　VFEX0 接收 C，源 1 读到 8

原波形中的四条固定八项依赖链间隔均为 7 拍，四条独立指令间隔均为 1 拍。单条算术延迟为 2 拍。原执行记录（../../results/vdot_full_core_20261102/checked_wave/vdot_executions.csv） · 原发射间隔（../../results/vdot_full_core_20261102/checked_wave/issue_intervals.csv）

原 Q4_0 整核波形有 64 条连续提交的低、高半块指令。首条低半块在第 4,384 拍进入执行，结果在第 4,386 拍有效并于第 4,387 拍写回物理寄存器 57。高半块在第 4,390 拍按寄存器路径取到源 2，在第 4,391 拍进入执行。相邻依赖间隔的中位数为 7 拍。Q4_0 物理操作数与周期（results/original/q4-wave.csv） · 该次执行输出（results/original/original-q4-wave-execution.txt）

提前唤醒设计时序。 乘法输入依赖走相应的两个物理源，累加的旧目标依赖走源 2。表中的 3／4／5 拍对应允许取数时不同的选择。

相对周期　P 的数据　C 的选择和执行
0　VFEX0 或 VFEX2 接收 P　已分发的 C 等待匹配的唤醒
1　乘积对进入末级归约　具备快速发射条件的 C 可随匹配的唤醒提前选择
2　执行输出有效　最早由 forward 直接取数，下一拍进入执行级
3　一级旁路数据与物理寄存器写回　最早的 C 进入执行级。推迟一拍取数时选 bypass
4　二级旁路数据可用　通过 bypass 的 C 进入执行级。再推迟一拍时可选 bypass2
5　正常寄存器读路径可接管　通过 bypass2 的 C 进入执行级

操作数选择规则（../../sources/XiangShan/src/main/scala/xiangshan/backend/issue/EntryBundles.scala）区分当拍唤醒与已记录的源状态。后端衔接（../../sources/XiangShan/src/main/scala/xiangshan/backend/Backend.scala）在旁路选择和执行输入之间还有一拍。

提前唤醒版在同一对 Q4_0 指令上，低半块仍于第 4,384 拍进入执行并产生物理目标 57。高半块于第 4,386 拍用 forward 取得物理源 57 的值，第 4,387 拍进入执行，比原版早 4 拍。种子 1 的固定八项依赖程序在两个长度上分别测得 286、862 周期，边际周期从原版 7.00 降为 3.00。两种长度和加强后的重定向用例均通过 DiffTest。提前唤醒 Q4_0 波形（results/wakeup/q4_chain-wave.csv） · 重定向波形（results/wakeup/hazard-wave.csv） · 首批差分输出（results/wakeup/first-difftest.tar.gz）

另一条累加同时依赖两个生产者。第一个在第 4,251 拍进入执行并写物理寄存器 57。第三个在第 4,253 拍进入执行，写物理寄存器 59。消费者在第 4,255 拍同时用 bypass2 取物理源 57、用 forward 取物理源 59，第 4,256 拍进入执行并正确累加为 16。该用例同样通过 DiffTest。同拍选择两种前递路径（results/wakeup/bypass2-wave.csv）

末级前递算术样机。 设第 i 个相邻乘积对的有符号和为 pᵢ，其 17 位表示翻转符号位后得到 uᵢ = pᵢ + 2¹⁶。两种电路的结果都按 2³² 取模。

电路　乘法级锁存　末级结果
工程现有实现　8 个 pᵢ，以及 A − 2¹⁹　Σuᵢ + (A − 2¹⁹)
末级前递样机　8 个 pᵢ，原始备用加数 A，累加选择位　(Σuᵢ − 2¹⁹) + 选中的 A

样机把常量 2³² − 2¹⁹ 并入乘积对的压缩树。当前 S1 的前递输入有效且指令会累加时选择末级输入，其余情况使用锁存的备用加数。固定八项的备用加数为 0。

相对周期　P　C
0　S0 乘法和两两求和　两个乘法源已到达，调度为旧目标记录生产者
1　S1 归约，结果在周期末锁存　S0 计算自己的乘积对，连同前递选择标记送入 S1
2　结果寄存器的低 32 位可用　S1 按标记取 P 的结果，完成加法并锁存
3　后续结果可按原写回协议送出　再下一条累加可用 C 的末级结果

同一通道或跨 VFEX0、VFEX2 均需携带生产者的 ROB 位置及回卷位、物理目标、执行通道、写入类型和此次发射的有效状态。调度在选择 P 时预约其进入执行级的拍数，再安排只缺旧目标的 C 晚一拍进入。C 的其他源按原规则就绪，目标与乘法输入重叠时仍要等待该乘法源。读端口冲突、重定向或取消会撤回预约和对应消费者。生产者实际延迟与预约偏离时需要重新发射，或者让消费者末级可停顿并维持完成顺序。物理编号被重新分配时还需区分前后两次发射。

另一种方案对一整块 Q4_0 发出一条指令，一个单元用低、高两个拍处理 32 个乘积。指令至少需要一份压缩权重和两份激活源。跨块累加还需要第四个源或显式的源寄存器组，并相应扩展译码、重命名和读端口调度。两拍共用一条 ROB 记录，只在完整结果可用时完成和提交。重定向取消内部部分和，中断恢复以整条指令为单位。该方案省去块内两条指令之间的一次调度依赖，一个 16 路单元每两拍完成一块。现有两条指令允许来自多行的低、高半块独立分发，可沿用配套 NEMU 和机器码。

末级加数接入整核

late_wakeup_dual_simple_decode 在普通译码双通道版上接入末级加数。两个执行通道把前一拍选出的点积及其物理向量目标送入发射队列做匹配。只有旧目标仍在等待、其余源已就绪的累加指令可用这条路径。生产者必须更早进入 ROB，物理目标必须与消费者的旧目标相同。队列仍按原规则跟踪旧目标是否就绪，预约只在选择该指令的当拍有效。固定八项的依赖落在乘法输入上，仍沿用提前唤醒。香山发射队列 · 整核接入（late.py） · 生产者身份（VDotLateTag.scala）

消费者到达向量操作数路径的最后一级时，核对同一生产者当拍是否已进入执行单元。比对内容包括 ROB 回卷位和位置、物理目标、执行通道。核对失败时使用现有发射失败响应，消费者回到队列重新选择。普通的点积唤醒也要求该次发射已通过这一级。重定向沿原 ROB 规则撤销年轻指令。通过核对的消费者可以在下一个周期开始计算乘积，再在末级从匹配的生产者取得低 32 位。如果消费者在执行单元入口停顿，入口暂存已经到达的旧目标值，等到执行单元接受该指令再使用。

重定向用例（late-redirect.sbatch）让分支所依赖的宽除法从分支前的 INT8 点积取值，再在错误路径上调度六对 Q4_0 低、高半块。恢复后检查分支前点积的值，再重新执行相同的一组点积 PC。武大超算作业 4647470 的组合版对照中，三个种子均通过整核差分，首个种子的 13 条错误路径点积进入执行后在第 4,735 拍一并取消，最终正确提交 104 条点积。对照波形（results/late-redirect-reference/redirect-wave.csv） · 对照差分输出（results/late-redirect-reference/redirect-output.tar.gz）

武大超算作业 4647386 用同一机器码测量末级版，三个种子均通过整核差分，首个种子同样提交 104 条点积。第 4,616 拍取消 78 条已进入执行的错误路径点积，其中 77 条曾在末级实际取值。下表摘录同一次重定向前后的身份和数据。

整核周期　动作
4,519　VFEX2 接收分支前的点积，ROB 回卷位 1、位置 5，物理目标 66
4,520–4,521　错误路径 PC 0x80000098 接收，下一拍在末级取该生产者的 0x00000860
4,575　分支前生产者提交，物理寄存器 66 保留
4,616　错误路径 PC 0x80000098、0x8000009c 等指令被取消
4,669　正确路径重跑 0x80000098，从寄存器 66 取值，写入物理目标 68
4,670–4,671　正确路径重跑 0x8000009c，在末级向回卷位 1、位置 18 的新生产者取物理寄存器 68 的 0x00000870

物理寄存器 68 此前属于被取消的 PC 0x8000009c，当时 ROB 位置为 10。重跑后的同编号结果来自 PC 0x80000098，末级按新的发射身份配对。末级版重定向波形（results/late-redirect/redirect-wave.csv） · 三个种子的运行输出（results/late-redirect/redirect-output.tar.gz）

修正版在武大超算作业 4650034 重跑加强重定向用例。三个种子均通过整核 DiffTest，首个种子与上表的指令身份、数据和周期逐项一致。错误路径 78 条已进入执行的点积被取消，其中 77 条实际取过前递值。恢复后提交的点积共 104 条。修正版重定向时序（results/late-redirect-replay-fixed/redirect-wave.csv） · 三个种子的运行输出（results/late-redirect-replay-fixed/redirect-output.tar.gz）

操作数检查失败后的重发

武大超算作业 4649459 在 Q4_0 依赖链上让 VFEX2 的生产者首次交接失败。第 4,382 拍，物理目标 57 的唤醒有效位为 0，但向量写使能为 1。第 4,383 拍，VFEX0 对目标 58 也出现相同现象。该指令随后在第 4,388 拍重新进入执行时，经第二级旁路取到 0x02020202，正确的旧目标低 32 位为 0x00000010，整核差分中止。香山发射队列以物理目标和各类写使能匹配唤醒。修订后，常规写使能和分发用副本均使用实际唤醒有效位。首次运行输出（results/late-replay/before-fix-seed1.txt.gz） · 唤醒时序（results/late-replay/before-fix-wakeup.csv） · 点积时序（results/late-replay/before-fix-wave.csv）

武大超算作业 4653439 用相同 64 条 Q4_0 依赖链重跑。三个种子均启用整核 DiffTest，在预期地址 0x800001d8 正常结束。首个种子的两次交接及重新执行如下。

周期　波形中的事件
4,382　VFEX2 拒绝回卷位 0、ROB 位置 27、目标 57 的生产者，唤醒有效位和向量写使能均为 0
4,383　VFEX0 拒绝回卷位 0、ROB 位置 28、目标 58 的消费者，该次唤醒的向量写使能为 0
4,386–4,388　两条指令带原有 ROB 身份重新通过操作数检查，在 4,387 和 4,388 拍先后进入执行
4,389　消费者从目标 57 的末级取得 0x00000010，结果为 0x00000030
4,391–4,392　两条指令依次提交

该种子同一条依赖链共提交 64 条点积，全部逐项匹配期望值。三次后续消费者拒绝分别发生于 4,383、4,384、4,385 拍，执行恢复后，63 组相邻依赖全部间隔 1 拍，逐组核对了生产者的 ROB 身份、通道、物理目标和末级数值。三个种子的运行输出（results/late-replay/replay-fixed-output.tar.gz） · 修正版唤醒时序（results/late-replay/replay-wakeup.csv） · 64 条点积的执行与提交（results/late-replay/replay-wave.csv）

整核差分和完整投影

末级版由武大超算作业 4647342 构建，作业 4647343 在同一昆明湖 V2 配置完成 27 次整核 DiffTest。两种长度的三个种子各自一致。末级版还通过 20 项既有指令差分用例，涵盖原指令 939 组输入、不同 VL、源与目标重叠、v0、非法配置和非零 vstart。20 项既有用例的运行输出（results/late_wakeup_dual_simple_decode/late-vdot-legacy-output.tar.gz）

武大超算作业 4650032 在修正版上重跑相同的 27 次整核 DiffTest，全部通过。各用例周期相同。十六项、Q4_0、固定八项、独立点积和常规重定向的五份逐拍表，原有各列逐项一致。独立点积在 32 拍中双发射 64 条。修正版测量结果（results/late-replay-fixed/measurements.csv） · 独立点积时序（results/late-replay-fixed/independent16-wave.csv） · 27 次运行输出（results/late-replay-fixed/measurements-output.tar.gz）

武大超算作业 4650035 在修正版上复跑全部 20 项既有指令用例，全部通过。逐项结果（results/late-replay-fixed/legacy-summary.csv） · 运行输出（results/late-replay-fixed/legacy-vdot-output.tar.gz）

用例　普通译码版 64／256 条窗口（周期）　末级版 64／256 条窗口（周期）　边际周期（每条）
固定八项乘法输入依赖　285／861　285／861　3.00 → 3.00
十六项旧目标累加　285／861　159／351　3.00 → 1.00
Q4_0 低半接高半累加　285／861　159／351　3.00 → 1.00
16 个独立目标累加　168／264　168／264　0.50 → 0.50

两个 64 条累加用例各有 63 组相邻依赖，全部在前一条进入执行后的下一拍进入执行。每组末级取得的低 32 位均与该生产者的结果一致。每个用例中有 30 组 VFEX0 → VFEX2、30 组 VFEX2 → VFEX0，另有 3 组同通道。以 Q4_0 的首对指令为例，VFEX2 于第 4,383 拍接收低半块，VFEX0 于第 4,384 拍接收高半块。第 4,385 拍低半块的结果 0x00000010 被高半块取入末级。十六项波形（results/late_wakeup_dual_simple_decode/acc16-wave.csv） · Q4_0 波形（results/late_wakeup_dual_simple_decode/q4_chain-wave.csv） · 固定八项波形（results/late_wakeup_dual_simple_decode/fixed8-wave.csv） · 独立点积波形（results/late_wakeup_dual_simple_decode/independent16-wave.csv） · 常规重定向波形（results/late_wakeup_dual_simple_decode/hazard-wave.csv） · 27 次差分输出（results/late_wakeup_dual_simple_decode/late_wakeup_dual_simple_decode-output.tar.gz）

完整 Q4_0 QKV 从普通译码版的 54,191 周期降至 53,858 周期，再省 333 周期（0.61%），相对 63,503 周期的原版少 15.19%。整核通过 DiffTest，15,552 条点积均提交，864 行 FP32 逐位一致。两个通道分别有 3,393 和 3,176 次带末级标记的操作数交接。在加强重定向用例和完整 QKV 中，操作数阶段因生产者未进入执行而重发的计数均为 0。若要把这次周期下降兑现为时间收益，末级版的整核频率需高于普通译码版的 99.39%。完整投影（results/qkv-late_wakeup_dual_simple_decode/seed-1/four_native_early_once_seed1.csv） · 实际运行输出（results/qkv-late_wakeup_dual_simple_decode/seed-1/four_native_early_once_seed1.txt.gz）

武大超算作业 4650033 以修正版重跑完整投影。结果仍为 53,858 周期，整核 DiffTest 通过，864 行 FP32 逐位一致。VFEX0 与 VFEX2 分别有 3,393 和 3,176 次带末级标记的操作数交接，两路均未触发末级重发。修正版完整投影（results/qkv-late-replay-fixed/seed-1/four_native_early_once_seed1.csv） · 实际运行输出（results/qkv-late-replay-fixed/seed-1/four_native_early_once_seed1.txt.gz）

性能与正确性测量

对照程序（measure.S）各生成 64、256 条点积镜像，每份测三个仿真随机种子。周期数包含固定的开始、完成与存储开销，两种长度的周期差除以 192。固定八项使低字正负交替，十六项和 Q4 链使用不同的整数步长。16 个独立目标分散累加，为两通道覆盖原写回延迟留出距离。结束时核对整个目的向量。单独用例覆盖 VIALU → VDot → VIALU、向量到整数、紧随点积的整向量存储，以及训练后的分支重定向和同一 PC 再执行。

武大超算在同一昆明湖 V2 配置下比较五个版本，各完成 27 次执行，全部通过 DiffTest。每版有 24 次计时和 3 次重定向用例。表内列出边际周期和两个长度的窗口周期。每个长度的三个随机种子结果一致。

用例　原版　提前唤醒　双发射　提前唤醒和双发射　再加普通译码
固定八项依赖　7.00（538／1,882）　3.00（286／862）　7.00（538／1,882）　3.00（286／862）　3.00（285／861）
十六项同目标累加　7.00（538／1,882）　3.00（286／862）　7.00（538／1,882）　3.00（286／862）　3.00（285／861）
Q4_0 低半接高半累加　7.00（538／1,882）　3.00（286／862）　7.00（538／1,882）　3.00（286／862）　3.00（285／861）
16 个独立目标累加　1.00（209／401）　1.00（209／401）　1.00（209／401）　1.00（209／401）　0.50（168／264）

周期汇总（results/measurements-summary.csv） · 原版差分输出（results/original/original-output.tar.gz） · 提前唤醒差分输出（results/wakeup/wakeup-output.tar.gz） · 双发射差分输出（results/dual/dual-output.tar.gz） · 组合版差分输出（results/wakeup_dual/wakeup_dual-output.tar.gz） · 普通译码差分输出（results/wakeup_dual_simple_decode/wakeup_dual_simple_decode-output.tar.gz）

波形读取以 ROB 位置、回卷位和物理目标配对，记录分发、操作数握手、执行、结果、物理写回和提交，另记重定向取消的时刻。现有共享整核波形中已验证脚本能解析四条提交点积和五条进入执行级后被取消的尝试。波形读取（wave.py） · 既有共享整核记录（../../shared_execution/shared_core_4552088/README.md）

延长分支所依赖的整数除法后，原版再执行三个仿真种子，均通过 DiffTest。原配置的补充波形记录了三条错误路径点积。它们在第 4,520、4,568、4,575 拍进入执行，在第 4,590 拍取消，均未提交。同一组 PC 在第 4,644、4,645、4,652 拍重新发射并提交。物理寄存器 87 先是被取消的 PC 0x800000f8 的目标，随后重新分配给 PC 0x800000f4。这次复用可以直接核对前递为何需要匹配发射身份。两个双发射版的同一用例也各记录 3 次进入执行后的取消和 26 条正确提交的点积。原版逐拍记录（results/original/hazard-revised-wave.csv） · 差分运行输出（results/original/hazard-revised-output.tar.gz） · 双发射逐拍记录（results/dual/hazard-wave.csv） · 组合版逐拍记录（results/wakeup_dual/hazard-wave.csv）

完整 Q4_0 投影使用四行激活复用且提前转换缩放的 four_native_early_once。同配置对照向所有版本送入同一机器码和 NEMU，计时包含完整 QKV 的加载、缩放与 864 行写回。每次投影有 15,552 条已提交点积，对应 864 行、每行九个块、每块两次点积。本轮原版投影数据（results/qkv-original/seed-1/four_native_early_once_seed1.csv） · 工作负载及计时方法（../../applications/q4_gemv/四行点积与缩放转换.md）

昆明湖 V2，种子 1　完整 QKV 周期　相对原版节省周期　FP32 逐位一致　DiffTest
原版　63,503　—　864/864　通过
单独提前唤醒　63,035　468（0.74%）　864/864　通过
单独双发射　63,458　45（0.07%）　864/864　通过
提前唤醒和双发射　62,832　671（1.06%）　864/864　通过
提前唤醒、双发射和普通译码　54,191　9,312（14.66%）　864/864　通过
再加末级前递　53,858　9,645（15.19%）　864/864　通过

四行复用已拉开同一行低、高半块的两个点积，完整投影还需加载、打包和缩放。点积依赖链的 7 → 3 拍收益在该用例中有一部分反映为总周期下降。已有提前唤醒时，增设第二个点积单元省下 203 周期（0.32%）。沿用该后端并放宽译码供给后，再省下 8,641 周期（13.75%）。两套点积模块的面积代价见下节。提前唤醒投影（results/qkv-wakeup/seed-1/four_native_early_once_seed1.csv） · 单独双发射投影（results/qkv-dual/seed-1/four_native_early_once_seed1.csv） · 组合版投影（results/qkv-wakeup_dual/seed-1/four_native_early_once_seed1.csv） · 普通译码投影（results/qkv-wakeup_dual_simple_decode/seed-1/four_native_early_once_seed1.csv）

双发射与译码供给

16 个独立目标常驻寄存器时，两个双发射版的波形均显示 64 条已提交的点积。VFEX0 接收 30 条，VFEX2 接收 34 条。重命名输出到分发的握手和执行输入都连续 64 拍每拍一条。两版在该窗口没有观察到同拍发射。单独双发射波形（results/dual/independent16-wave.csv） · 组合版波形（results/wakeup_dual/independent16-wave.csv）

Q4_0 的 64 条长链里，单独双发射版有 11 组跨通道依赖，全部通过普通寄存器读，间隔为 7 拍。加入提前唤醒后有 12 组跨通道依赖，VFEX0 → VFEX2 和 VFEX2 → VFEX0 各 6 组，均直接前递，间隔为 3 拍。例如 VFEX2 在第 4,393 拍接收 0x80000060 的高半块，VFEX0 在第 4,395 拍通过 forward 取得其物理目标 60，第 4,396 拍接收 0x80000064 的低半块。单独双发射 Q4_0 链（results/dual/q4_chain-wave.csv） · 组合版 Q4_0 链（results/wakeup_dual/q4_chain-wave.csv）

令 64 条点积等候同一个冷向量加载结果，发射队列能在该操作数到达前积累指令。单独双发射和组合版都在同一批 16 个独立目标观察到 23 个双发射周期，每次均为 VFEX0 和 VFEX2 各接收一条。第 4,569 拍是首次双发射，两条指令共用物理输入 88，分别读取旧目标 64、56，写回物理目标 93、89。两条结果同时在第 4,571 拍有效，第 4,572 拍由向量端口 0、1 分别写回。完整窗口含两次标量加载、一次向量加载、点积和结果存储，原版 408 周期，两个双发射版均为 393 周期，三次整核差分均通过。原版运行输出（results/original/burst-execution.txt.gz） · 单独双发射逐拍记录（results/dual/burst-wave.csv） · 组合版逐拍记录（results/wakeup_dual/burst-wave.csv）

点积使用 VEC_VVV。现有 UopInfoGen 将向量算术送入复杂译码器，DecodeStage 每拍挑选一条复杂指令进入该译码器。追加对照 wakeup_dual_simple_decode 只在 e8,m1,vm=1,vstart=0,vill=0 的点积上走普通译码。此时 VEC_VVV 的第 0 条微操作和普通译码具有相同的源寄存器、目标寄存器、写回数及首尾标记。其余点积配置沿用复杂译码入口，需要按 VL 检查的指令仍由执行单元检查。程序中的机器码和 NEMU 语义共用。复杂译码入口（../../sources/XiangShan/src/main/scala/xiangshan/backend/decode/DecodeStage.scala） · VEC_VVV 展开（../../sources/XiangShan/src/main/scala/xiangshan/backend/decode/DecodeUnitComp.scala） · 实验接入（configure.py）

普通译码版的常驻独立点积，三个种子下 64、256 条窗口均为 168、264 周期。边际周期从组合版的 1.00 降至 0.50，独立吞吐从每拍 1 条增至 每拍 2 条。64 条波形中，重命名输出到分发的握手有 10 拍各 4 条、12 拍各 2 条。第 4,387 到 4,418 拍连续 32 拍由 VFEX0、VFEX2 各接收一条，每条都完成并提交。首对结果同在第 4,389 拍有效，并于第 4,390 拍分别写回向量端口 0 和 1。普通译码逐拍记录（results/wakeup_dual_simple_decode/independent16-wave.csv）

普通译码版的 Q4_0 依赖链仍为 3 拍。重定向波形中，有 4 条已经进入执行单元的错误路径点积被取消，有 26 条正确点积成功提交。Q4_0 依赖波形（results/wakeup_dual_simple_decode/q4_chain-wave.csv） · 重定向波形（results/wakeup_dual_simple_decode/hazard-wave.csv）

普通译码版还通过 20 项既有整核差分用例，涵盖原指令 939 组输入、不同 VL、源与目标重叠、v0、非法 SEW 和 LMUL、掩码，以及非零 vstart。普通译码、完整 QKV 和这一组兼容性用例归在武大超算作业 4644901。既有用例运行输出（results/wakeup_dual_simple_decode/simple-decode-legacy-output.tar.gz）

DefaultConfig 复查

两版各有 24 次计时和 3 次重定向执行，全部通过 DiffTest。两版使用同一 NEMU 和同一组程序。每个长度的三个随机种子一致。

用例　原版 64／256 条窗口（周期）　提前唤醒版 64／256 条窗口（周期）　边际周期（每条）
固定八项依赖　538／1,882　286／862　7.00 → 3.00
十六项同目标累加　538／1,882　286／862　7.00 → 3.00
Q4_0 低半接高半累加　538／1,882　286／862　7.00 → 3.00
16 个独立目标累加　234／424　234／424　0.9896 → 0.9896

独立目标的 0.9896 是两次完整窗口相差 190 周期后除以 192。窗口包括读周期寄存器和存储结果。

原版逐次结果（results/default-original/measurements.csv） · 提前唤醒逐次结果（results/default-wakeup/measurements.csv） · 原版差分输出（results/default-original/default-original-output.tar.gz） · 提前唤醒差分输出（results/default-wakeup/default-wakeup-output.tar.gz）

同一个完整 Q4_0 QKV 镜像在 DefaultConfig 原版用时 63,499 周期，提前唤醒版用时 62,997 周期，省下 502 周期（0.79%）。两版各通过一次整核 DiffTest，并逐位匹配全部 864 行 FP32 输出。对应武大超算作业分别为 4643621、4644900。原版投影（results/qkv-default-original/seed-1/four_native_early_once_seed1.csv） · 提前唤醒投影（results/qkv-default-wakeup/seed-1/four_native_early_once_seed1.csv）

电路独立比较

Baugh–Wooley 分别翻转两个交叉符号部分积，在权重 2⁸、2¹⁵ 的位置加入校正常量。Dadda 压缩目标高度依次为 6、4、3、2，沿用原电路的乘积对锁存和末级进位保留结构。对照电路涵盖 INT8、Q4_0、IQ4_NL。原乘法、Baugh–Wooley／Dadda、末级前递样机、样机单通道回接和两个独立算术通道使用同一 Nangate45 typical 标准单元库、10 ns 理想时钟及相同的 Yosys 和 OpenSTA 设置。功能比较包含 65,536 个有符号单路输入组合、多路混合格式、气泡及 32 位回绕。末级样机另在连续接受输入时使用上一结果作为当前末级加数。

有符号部分积与 Dadda 参考实现 · 部分积实验（BaughWooley8.scala） · 样机生成（emit.py） · 同库综合（arithmetic.sbatch） · 功能比较（arithmetic_tb.sv）

武大超算作业 4642613 的独立算术执行中，原电路、Dadda 版、末级前递样机各通过 66,674 次结果比较。OpenSTA 用 10 ns 理想时钟，数据端口延迟为 0。表中最长路径为布局布线前的数据到达时间，包含模式选择端口。

电路　标准单元数　寄存器位数　面积（µm²）　最长数据到达时间（ns）
原两两求和与进位保留归约　9,686　201　11,696.286　1.9181
Baugh–Wooley／Dadda 乘法　8,270　201　9,714.852　1.7949
末级前递，外部提供旧目标　9,557　202　11,535.622　2.0482
末级前递，本通道结果回接　9,623　202　11,551.582　2.1818
两个独立原算术通道　19,311　402　23,169.132　2.0748

Dadda 版少用 16.94% 面积，并把允许权重格式切换时的最长数据到达时间缩短 6.42%。固定为 Q4_0、保持高低半块可切换时，原乘法为 1.7135 ns，Dadda 版为 1.7444 ns，增加 1.80%。整核发射实验保留原乘法，Dadda 作为面积和多格式时序的候选。单通道回接的结果寄存器到自身写入端最长为 1.3156 ns，回接模块整体最慢路径为模式端口到乘法级寄存器的 2.1818 ns。双通道面积是单通道的 1.98 倍，整核还需考虑操作数、分发、写回与旁路。综合与时序汇总（results/synthesis/summary.csv） · 固定 Q4_0 原乘法（results/synthesis/original-q4-timing.txt） · 固定 Q4_0 Dadda（results/synthesis/baugh_wooley-q4-timing.txt） · 局部反馈时序（results/synthesis/feedback-path.txt）

将两套 KunminghuV2Config 生成的 BypassNetwork 单独送入同一综合流程，提前唤醒版的寄存器位数由 711 增至 1,223，面积由 41,205.528 增至 65,633.372 µm²，增加 59.28%。最长数据到达时间由 2.5106 ns 增至 3.5188 ns。两条最长路径都从 VFEX1 的源 3 选择信号到源 1 的数据输出，源 3 对应掩码通路。这组数值涵盖整个旁路模块，调度单元及整核物理布线另计。旁路网络综合（results/bypass/summary.csv） · 旁路网络逐路径输出（results/bypass/）

以昆明湖 V2 的完整 QKV 周期计算，提前唤醒版的整核频率需保留原版的 99.26% 以上，提前唤醒和双发射组合版需保留 98.94%，三项组合版需保留 85.34%，才能缩短同一投影的实际用时。

VF 算术唤醒配置参考了 AsyncSys 的公开实现。该队在自己的 VIMac 累加用例报告 6.97 → 3.00 拍。AsyncSys 的实现及测量

复现

在实验目录执行，传入已安装点积扩展的香山源码和配套 NEMU。算术综合还需要 Nangate45 typical 库、sv2v，以及可从 PATH 调用的 Yosys 和 OpenSTA。

job=$(sbatch --parsable build.sbatch "$xs" "$nemu" "$work/wakeup" wakeup KunminghuV2Config)
emu="$work/wakeup/XiangShan/build/emu"
ref="$nemu/build/riscv64-nemu-interpreter-so"
sbatch --dependency="afterok:${job%%;*}" measure.sbatch "$emu" "$ref" "$work/measured" wave
sbatch --dependency="afterok:${job%%;*}" --array=1 projection.sbatch \
    "$materials/applications/q4_gemv/bench.py" "$emu" "$ref" "$work/qkv" "$q4_images" four_native_early_once
sbatch arithmetic.sbatch "$materials" "$nangate45_typical" "$sv2v" "$work/arithmetic"

将 FST 放到纯英文路径，在已有 FST 支持库的环境执行 python -B wave.py trace.fst trace.csv。用 python -B compare.py "$work/results" 汇总已经通过差分的周期数据。build.sbatch 的第五个参数也可用 DefaultConfig。

按 测量脚本（measure.sbatch） 的编译选项生成 -DMODE=6 -DCOUNT=64 和 -DMODE=7 -DCOUNT=64 镜像，可分别复查同一指令选取两种前递路径，以及共享加载结果就绪后的同拍发射。

末级加数使用 build.sbatch 的 late_wakeup_dual_simple_decode 版本做整核构建。执行 late-redirect.sbatch 时按顺序传入仿真器、NEMU 和结果目录，复查分支前的点积提交、错误路径执行和同一 PC 重新执行。

重发用例先按 measure.sbatch 编译 64 条 Q4_0 依赖链，再从本目录运行 replay.sbatch，依次传入末级版的香山构建目录、另建的仿真目录和镜像的 BIN、ELF 路径。脚本在仿真副本拒绝一次生产者的操作数交接，沿用原发射队列响应与 NEMU 参考模型。种子 1 额外保存 FST，可用 wave.py 导出等待、进入执行、写回和提交的周期。加 --replay-wakeup wakeup.csv 可同时导出两条通道的唤醒有效位、向量写使能和物理目标。

整核物理比较使用昆明湖 V2 的 XSCore，覆盖前端、后端与一级缓存。分别从本目录运行 physical-rtl.sbatch <该版香山构建目录>，生成 build/rtl-physical。两版均关闭差分状态记录、仿真性能计数和仿真数据库。对两份 RTL 各执行 physical-synth.sbatch <生成的 RTL 目录> <工具目录> <该版输出目录>。两个门级网表各执行一次 physical-run.sbatch <工具目录> <该版输出目录> <普通译码版输出目录> <末级版输出目录> inventory。Yosys 按前端、执行队列、寄存器文件等原有模块边界分开映射，再把完整网表交给 OpenROAD。末级版可以将普通译码版的综合输出目录作为第四个参数，复用相同的模块网表。共用的工具目录包含带 Slang 的 Yosys、OpenROAD 和 ORFS 的 Nangate45 工艺文件。布局使用相同芯片尺寸、10 ns 时钟和 SRAM 模型，按同一工艺文件从完成后的走线提取寄生参数。

两次面积清点完成后，在两版分别以 floorplan place cts-tree cts-place global-route-only route-ties reset-routes pin-access detailed-after-reset final 替换命令末尾的 inventory。可在不同作业中依次执行这些阶段。place 先用 1024 × 1024 网格做全局布局，再启动独立的 OpenROAD 进程做电气约束修复和布局合法化。若已有 place.odb，从 legalize 继续。cts-tree 生成时钟树，cts-place 完成时钟缓冲单元的合法化。武大超算为布线申请 16 核、90,000 MB。电气约束修复用 11 核，全局布局、时钟树和时钟缓冲单元合法化用 5 核。OpenROAD 从计算节点本地盘启动，生成的文件保存在超算共享盘。

将 VDOT_OPENROAD_RUNTIME 设为包含 openroad 启动脚本的 OpenROAD 26Q2-1164 运行目录。该版 CUGR 以零为起点解释最低信号层的序号。给全局布线传入 metal1 后，信号从金属 2 层开始布线。global-route-only 用两倍全局网格间距生成初始路线并保存 global-route.odb。route-ties 使用 3 核为缓存宏的常量输入放置固定值单元，只追加这些网络的全局路线。

reset-routes 接通网表导入时分开的顶层复位端口与负载，再按相同设置在两版插入分层缓冲，合法放置新增单元，只更新复位网络的全局路线。pin-access 恢复工艺原有的金属 3 轨道，检查并保存引脚接入位置。detailed-after-reset 读取该文件，在金属 2 至金属 10 层执行详细布线。final 从详细布线提取寄生参数并报告建立与保持余量。作业 4707113 在全局布线后的保持时间修复中触及 90,000 MB 内存上限，因此上述整核流程在详细布线前省去了这一步。

已有 pin-access.odb 时，可以在另一个目录使用省内存的详细布线流程。设置 VDOT_OPENROAD_RUNTIME 为便携版 OpenROAD 所在目录，设置 VDOT_JEMALLOC 为 libjemalloc.so.2 路径。两版各执行以下命令，上一项成功后再执行下一项。作业 4763787 核对了这套命令生成的走线和时序。

sbatch -c 5 --mem=27500M -t 00:35:00 physical_compact.sbatch "$tools" "$pin_access_dir" "$compact_dir" prepare
sbatch physical_compact.sbatch "$tools" "$pin_access_dir" "$compact_dir" detailed-after-reset
sbatch -t 12:00:00 physical_compact.sbatch "$tools" "$pin_access_dir" "$compact_dir" final

需要进一步减少布线内存时，从与 26Q2-1164-g08f67ee5ec 相同版本的 OpenROAD 源码根目录编译 physical_route_batches.cc。使用 Ubuntu 24.04 的 Tcl、Boost、Abseil、fmt 和 spdlog 开发头文件。将 VDOT_ROUTE_CONFIG 设置为生成的共享库绝对路径，两版按同一设置提交详细布线。该命令将轨道分配每批的区域数由 8 调为 1，详细布线每批的区域数由 1,024 调为 64。批次参数和默认值

include_flags=()
for dir in src/*/include; do include_flags+=("-I$dir"); done
g++ -std=c++20 -O2 -DFMT_HEADER_ONLY -shared -fPIC -Iinclude -Isrc/drt/src \
    -I/usr/include/tcl8.6 "${include_flags[@]}" "$experiment/physical_route_batches.cc" -o vdotrouteconfig.so
export VDOT_ROUTE_CONFIG="$PWD/vdotrouteconfig.so"

昆山和乌镇的两版作业均使用 32 核、112,000 MB 内存，以及武大超算生成的引脚接入文件。两版使用相同的 OpenROAD、工艺库、布线层、时钟约束和随机种子。设置 VDOT_ROUTE_BATCHES='4 128' 指定每批区域数，设置 VDOT_ROUTE_PROGRESS=route-progress 保存每轮结束时仍有违规的布线文件。小规模作业已从第一轮保存的布线文件继续运行，完成布线且违规数为 0。

重跑 Q4_0 整核重发

从本目录执行。将 before_xs 和 fixed_xs 分别设为修正前和修正后已生成 RTL 的末级加数版香山目录。设定 VDOT_RISCV_PREFIX 为 RISC-V GNU 工具前缀的绝对路径，work 为实验输出目录的绝对路径。在武汉大学超算的原环境中，脚本使用 /project/$USER/vdot 下已配好的工具和独立 NEMU。

mkdir -p "$work"
"${VDOT_RISCV_PREFIX}gcc" -nostdlib -static -march=rv64gcv -mabi=lp64d \
  -Wl,-Ttext=0x80000000 -Wl,--no-relax,--build-id=none -DMODE=3 -DCOUNT=64 \
  -o "$work/q4_chain-64.elf" measure.S
"${VDOT_RISCV_PREFIX}objcopy" -O binary "$work/q4_chain-64.elf" "$work/q4_chain-64.bin"
sbatch replay.sbatch "$before_xs" "$work/before" "$work/q4_chain-64.bin" "$work/q4_chain-64.elf"
sbatch replay.sbatch "$fixed_xs" "$work/fixed" "$work/q4_chain-64.bin" "$work/q4_chain-64.elf"

修正前的种子 1 在 4,392 周期提交错误结果并停止。修正后应看到三个种子均在 0x800001d8 正常结束。修正前后各用自己的仿真目录，种子 1 的波形可按上文方法导出。修正前后作业与执行结果（../../verification/instruction_tests/results/replay/fixed-execution.txt）

整核门级面积

武大超算作业 4656022 和 4655993 完成两版门级网表清点。两版均为关闭仿真差分状态、性能计数和仿真数据库的昆明湖 V2 XSCore。工艺库为 Nangate45 typical，两版均采用 237 个相同的公开 SRAM 模型。

版本　标准单元数　标准单元面积（mm²）　SRAM 面积（mm²）　单元总面积（mm²）
普通译码、提前唤醒与双发射　6,269,863　10.61710　1.61932　12.23642
再加修正版末级前递　6,277,814　10.62571　1.61932　12.24503

布局布线前，末级版的单元总面积增加 0.0704%。面积清点中的 SRAM 形状、数量和面积相同。普通译码版（results/physical-core/wakeup_dual_simple_decode/inventory.csv） · 末级版（results/physical-core/late_wakeup_dual_simple_decode/inventory.csv）

武大超算作业 4656180 和 4656181 分别完成普通译码版和末级版的初始芯片规划。两版芯片尺寸均为 6.020 × 6.020 mm，均放置 237 个 SRAM。

武大超算作业 4667924 在相同设置下完成两版的全局布局。普通译码版耗时 1 小时 56 分 55 秒，末级版耗时 1 小时 56 分 08 秒。两次均正常写出布局文件。普通译码版（results/physical-core/wakeup_dual_simple_decode/global-placement.txt） · 末级版（results/physical-core/late_wakeup_dual_simple_decode/global-placement.txt）

普通译码版作业 4702475 和末级版作业 4726116 已完成时钟树及其布局合法化。普通译码版两步共耗时 21 分 09 秒，末级版 20 分 42 秒。

整核全局布线

- 默认网格的 FastRoute 布线作业 4702651 和 4702690 分别用尽 61,875 MB 和 90,000 MB。全局网格放大三倍后，作业 4702792 通过了先前内存耗尽的阶段。将程序移到节点本地盘并取消全局布线的时序优先后，作业 4703667 运行约两小时仍处于第四轮拥塞修复。
- 普通译码版作业 4704318 用 CUGR 为 6,803,092 条网络生成全局路线。金属 2 层需求为零，金属 3、4、6 层需求分别达到容量的 168.27%、117.35%、114.47%。重设最低信号层后，小规模设计在金属 2 层有实际走线，详细布线违规数为 0。普通译码版首次全局拥塞报告（results/physical-core/wakeup_dual_simple_decode/cugr-initial-congestion-4704318.txt）
- 普通译码版修正作业 4707113 使用金属 2 层并将全局网格间距设为原间距两倍。按分层报告，全局用线总超量从 24,434,926 降至 11,588,897。作业保存初始路线后估算的最差保持余量为 −28.3987713 ns，随后在保持时间修复中耗尽作业内存。作业停止位置（results/physical-core/wakeup_dual_simple_decode/cugr-hold-stop-4707113.txt）

下表采用两版相同的工艺和布线设置。末级版的全局用线总超量比普通译码版少 1.59%，总走线长度少 0.57%。两版的金属 3 层仍高于全局布线容量，详细布线采用原工艺轨道间距。普通译码版分层报告（results/physical-core/wakeup_dual_simple_decode/cugr-corrected-congestion-4707113.txt） · 末级版分层报告（results/physical-core/late_wakeup_dual_simple_decode/cugr-corrected-congestion-4726116.txt）

版本　获得全局路线的网络　用线总超量　金属 2 层使用率　金属 3 层使用率　全局走线长度（m）
普通译码、提前唤醒与双发射　6,803,092　11,588,897　91.14%　124.29%　487.2098
再加修正版末级前递　6,810,956　11,404,153　90.37%　123.03%　484.4434

普通译码版作业 4726114 的详细布线识别出层次连线中被标为地线的常量网。逐网检查找到 37 个空网，以及连接指令缓存和数据缓存 4,416 个写掩码输入的两个零常量网。两版均合法放置了 4,416 个 LOGIC0_X1，各有 4,416 条新增网络获得全局路线。小规模设计已跑通补路线、详细布线和寄生提取，最后的布线违规数为 0。普通译码版整核常量输入布线（results/physical-core/wakeup_dual_simple_decode/constant-route-4726116.txt） · 末级版整核常量输入布线（results/physical-core/late_wakeup_dual_simple_decode/constant-route-4726235.txt）

整核复位网络

普通译码版作业 4726235 完成 2,873,440 组引脚接入检查后，路线覆盖阶段耗时主要集中在 119,129 个端点共用的顶层复位网。处理 51,114 个端点后，改为两版均用相同设置构建分层复位缓冲。小规模设计验证保留了全部 129 个输入连接，得到 18 条布线网络，最大单段负载 16 个。全部网络完成布线，违规数为 0，并完成寄生提取。复位负载与小规模布线输出（results/physical-core/reset-routing-check.txt）

作业 4740592 发现整核布线库中，顶层 reset 端口接在 _frontend_io_resetInFrontend 上，119,129 个输入负载接在一个没有驱动端的 reset 网上。两份映射 Verilog 的前端均直接从 reset 取得 io_resetInFrontend，存储模块将对应复位信号透传到顶层输出。物理脚本使用一个同相 BUF_X8 接回这一关系，再给负载加分层缓冲。小规模验证保留全部 129 个输入连接，19 条复位网络全部获得路线并完成详细布线，最终违规数为 0，寄生提取通过。两版端口连接与小规模作业 4747157（results/physical-core/reset-routing-check.txt）

两版保留了全部 119,129 个复位输入连接，新增单元均合法放置。普通译码版的复位网络共 10,273 条，最大单网负载 29，末级版共 10,265 条，最大单网负载 32。末级版作业 4753558 逐个核对了全部输入，找到一个由复制缓冲驱动的 clonenet_1_reset。作业 4753615 为这条支路补齐全局路线。抽查普通译码版的主时钟、前端控制线及常量线，分层复位调整前后的路线坐标一致。两版整核复位运行输出（results/physical-core/reset-routing-check.txt）

完成复位网络布线后，按工艺库几何尺寸清点两版已放置的单元。普通译码版的单元总面积为 16.92553 mm²，末级版为 16.94687 mm²，增加 0.1261%。两版均含相同的 237 个 SRAM 与 1.61932 mm² 的 SRAM 面积。普通译码版清点（results/physical-core/wakeup_dual_simple_decode/reset-routed-area.csv） · 末级版清点（results/physical-core/late_wakeup_dual_simple_decode/reset-routed-area.csv）

待确认事项

普通译码版引脚接入作业 4753415 完成 2,877,593 组检查并保存 pin-access.odb。16 线程的详细布线作业 4753416 在约 5 分 22 秒内完成路线覆盖，随后在轨道分配中用尽 90,000 MB 内存。4 线程作业 4761404 在建立引脚位置查询结构时也因内存不足停止。末级版引脚接入作业 4753418 已完成 2,886,727 组检查并保存独立的输入文件。16 线程运行记录（results/physical-core/wakeup_dual_simple_decode/detailed-memory-4753416.txt） · 4 线程运行记录（results/physical-core/wakeup_dual_simple_decode/detailed-memory-4761404.txt）

作业 4761803 对每条网络逐层合并相接或重叠且等宽的布线矩形，保留原有覆盖范围、金属 1 的引脚接入矩形和已选引脚接入位置。普通译码版的 6,817,779 条网络矩形总数从 101,573,127 降至 75,425,972，输入文件由 8.01 GB 降至 7.31 GB。小规模作业 4761792 使用同一方法，得到逐字节一致的走线文件和相同的建立、保持余量，布线违规数为 0。小规模作业 4761518 换用 jemalloc 5.3.0 也得到同样的结果。jemalloc 内存分配选项

末级版作业 4763429 已生成同样的省内存输入。6,825,635 条网络的矩形总数从 101,634,740 降至 75,490,388，文件由 8.02 GB 降至 7.31 GB。普通译码版作业 4763414 使用合并后的输入与 jemalloc，在两台节点均到达轨道分配。首台计算节点失联，另一台在轨道分配中触及内存上限。两次普通译码版运行记录（results/physical-core/wakeup_dual_simple_decode/detailed-memory-4763414.txt）

单线程作业 4766319 在普通译码版完成 29 个纵向和 13 个横向区域的首次轨道分配后，计算节点 n0365 失联。较小批次的流程在小规模作业 4766336、4766592 完成了详细布线与寄生提取，走线文件逐字节一致，违规数为 0，建立和保持余量一致。普通译码版整核作业 4766339 完成两个方向的轨道分配和轨道冲突修复，在首轮详细布线报告到 10% 后达到 24 小时时限。武大提交了两版全局布线时序估算作业 4798530、4798531，供详细布线后的时序对照参考。单线程整核运行记录（results/physical-core/wakeup_dual_simple_decode/detailed-nodefail-4766319.txt） · 作业 4766339 停止位置（results/physical-core/wakeup_dual_simple_decode/detailed-timeout-4766339.txt）

普通译码版和末级版的详细布线与寄生提取分别提交为昆山作业 129836362 和乌镇作业 50491012。两版在 2026 年 12 月 2 日分别于北京时间 22:02 和 19:47 启动。昆山时限为 56 小时。12 月 3 日乌镇免费 CPU 额度余额降至 56.48 元，按同账号其他作业的剩余时限核算后，乌镇作业总时限从 60 小时调整为 32 小时 30 分。乌镇作业于 12 月 4 日 04:17 达到时限，首轮 42,025 个区域中有 24,056 个输出完成时间，寄生提取尚未开始。最终对照需要两版详细布线后的单元清点、设计规则检查、连通性和寄生时序报告。乌镇作业停止位置（results/physical-core/late_wakeup_dual_simple_decode/detailed-timeout-50491012.txt）

OpenROAD 在首轮详细布线开始前为各区域保存独立的边界引脚数据，原表通常到轮末才释放。武大和昆山使用同一版 OpenROAD 对照小规模设计，在一批区域处理完成后提前调用原有释放方法，走线文件、面积与建立和保持报告逐字节一致，布线违规均为 0。12 月 4 日昆山普通译码版作业在同一位置释放原表后继续运行，作业内存占用从 104.31 GiB 降至 86.25 GiB。OpenROAD 实现 · 昆山释放前后读数与小规模对照（results/physical-core/wakeup_dual_simple_decode/detailed-memory-release-129836362.txt）

昆山普通译码版作业 129836362 于 12 月 5 日 06:02 达到 56 小时时限。首轮 42,025 个区域中共有 35,969 个输出完成时间，约 85.6%。当时尚未达到首次完整迭代保存的位置，详细布线结果和寄生时序报告均未生成。昆山停止位置（results/physical-core/wakeup_dual_simple_decode/detailed-timeout-129836362.txt）

武大同时验证了 Dr. CU 接 OpenROAD 的布线流程。149 个单元、24 条网络的 Nangate45 小规模设计使用 DEF 5.6 交给 Dr. CU，仅将走线回填到原设计。原有放置、引脚连接和时钟布线规则均得到保留。OpenROAD 重布 5 条网络后通过连通性检查，布线违规数为 0，并完成寄生提取。普通译码版作业 4821621 已读入 7,607,756 条网络，运行期间频繁等待共享盘。改用节点本地盘加载后，小规模验证已复跑通过。普通译码版重跑作业 4829586 于 12 月 5 日 05:56 启动，已导出整核设计并进入布线初始化。普通译码版修复与提取作业为 4821636，末级版布线、修复与提取作业为 4821622、4821637。Dr. CU 实现 · 小规模复核结果（results/physical-core/drcu-small-repair.txt）

同一小规模设计在昆山完成 Dr. CU 布线、OpenROAD 局部修复和寄生提取。与武大结果一致，布线违规数为 0，单元面积为 175.0280 µm²，建立和保持余量分别为 9.5825748 ns 和 0.0603052 ns。昆山末级版整核作业 130051195 使用武大同一份引脚接入设计和工艺库，Dr. CU 使用相同的 16 线程，预留 32 个核满足 112,000 MB 内存要求。24 小时资源上限对应 69.12 元，提交时现有 CPU 免费额度为 131.19 元。昆山小规模复核（results/physical-core/drcu-small-repair.txt）

武大重跑作业 4829586 已完成固定障碍和过孔查询结构，随后在建立网络布线区域索引时用尽内存，峰值为 89,393,840 KiB。Dr. CU 现在对最多有 32 个布线矩形的网络直接按原顺序查询，较大的网络继续使用原有索引。武大和昆山分别复核了同一小规模设计，首轮与最终走线文件在各平台逐字节一致。武大普通译码版使用这一构建，布线与提取作业分别为 4869627、4869629。昆山末级版作业 130051195 已换用同一构建，12 月 5 日 10:59 在启动前被账号取消，运行时间为 0。武大停止位置与两地对照（results/physical-core/drcu-guide-query-check.txt）

武大已用同一省内存构建替换原先暂停的末级版 OpenROAD 作业 4727459、4727460。新的末级版布线与提取作业为 4873905、4873906，排在普通译码版布线与提取之后。昆山末级版使用同一构建重新提交为 130156723，按 32 核、24 小时时限核算，若同账号正在运行的其他作业都达到时限，预计免费额度仍余约 53 元。

重建此版本时，从对应 Dr. CU 源码使用 git apply 应用布线区域查询补丁，再按上游说明用 CMake 生成 Release 构建。对应的 Dr. CU 源码 · 布线区域查询补丁（physical_drcu_guide_query.patch）

作业 4798530 读取保存的全局线段时发现端点未覆盖，停止在时序估算之前。替代作业 4821640、4821641 从两版时钟树完成后的同条件设计重新运行 CUGR，直接用该次布线的内存结果估算时序，在整核布线尝试失败时启动。
