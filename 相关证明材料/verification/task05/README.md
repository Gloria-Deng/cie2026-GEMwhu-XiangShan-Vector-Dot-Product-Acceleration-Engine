# 第 05 项复现

兼容性、功耗和形式化结果见 [T8 指令共存、点积能耗与形式化验证](../../../技术文档/第三阶段_协同验证与性能分析.docx)。已归档 [两种编码的 NEMU 执行](results/encoding-expanded.txt)、[赛题版 DiffTest](results/competition-xiangshan.txt)、[通用版 DiffTest](results/general-xiangshan.txt)、[形式化结果](results/formal.csv)及[功耗、时序输出](results/power/)。以下命令从 `相关证明材料` 运行。需要 Linux、GNU RISC-V 工具链、Chisel、Yosys、sv2v、Verilator 及 OpenSTA。

## 指令兼容性

```bash
bash verification/task05/build_encoding.sh /path/to/encoding
python3 verification/task05/select_encoding.py general \
    --xiangshan "$xiangshan_patched" --nemu "$nemu_patched"
bash verification/task05/run_encoding.sh /path/to/encoding "$run_image" \
    "$nemu_competition_so" "$nemu_general_so" "$emu_competition" "$emu_general"
```

默认汇编前缀为 `riscv64-unknown-elf-`，可用 `RISCV_PREFIX` 指定。[LLVM 23.1.6 工具输出](results/llvm-23.1.6.txt) 记录了实验助记符和 `.insn 4` 的实际命令。选择编码后分别重新构建香山和 NEMU。`competition` 恢复赛题编码。也可直接设置 `VDOT_ENCODING_MODE=general` 并提交现有编译作业。

```bash
export VDOT_ENCODING_MODE=general
sbatch cluster/build_vdotq4.sbatch "$xiangshan_pristine" "$nemu_pristine" /path/to/output
bash verification/task05/build_spike.sh /path/to/spike-src.tar.gz \
    /path/to/dtc-1.7.2.tar.xz /path/to/spike-study /path/to/softfloat-src.tar.gz
```

`encoding.S` 以 e32 初始化 RVV 加宽归约的种子。整核通过条件包含 DiffTest 和预期退出地址。Spike 用同一条 OP-V 机器字检查分组累加、掩码、尾部、`vl=0` 以及默认配置下非零 `vstart` 与 e8 的异常。该版本通过 `--isa=rv64gcv_zvdot4a` 启用公开模型。设置 `VDOT_SPIKE_TEST_ONLY=1` 可复现本次验证使用的上游构建，保留测试所需指令及编码重叠条目。用归档构建时传入固定版本对应的 SoftFloat 源码。[执行结果](results/spike.txt) · [Spike 源码](https://github.com/riscv-software-src/riscv-isa-sim/tree/6e18887745c63f33048e4be3d880c65a72aad0df) · [SoftFloat 版本](https://github.com/ucb-bar/berkeley-softfloat-3/tree/07ebd29db0cfb55723a79fbbffe99103ef38e305) · [dtc 1.7.2](https://www.kernel.org/pub/software/utils/dtc/dtc-1.7.2.tar.xz)

## 形式化验证

```bash
bash verification/task05/generate.sh "$PWD/gen/chisel"
python3 verification/task05/formal.py "$PWD/gen/chisel" /path/to/formal --jobs 4
```

生成器读取当前实现并产生 INT8、Q4_0、IQ4_NL、操作数隔离以及两种三值电路。组合检查覆盖实际生成的乘积、符号扩展与逐段归约。流水用 Yosys 的时序归纳比较有效输入的取样、保持和结果写回。可加 `--monolithic` 将完整归约与普通加法直接对比。

## 映射后功耗估算

保留的香山整核 FST 可从首条目标指令进入点积单元起，导出至最后一条目标指令提交。Linux 可先按 [FST 读取库构建说明](../../applications/q8_gemv/README.md) 安装运行所需的读取库。

```bash
wave=semi_202611/shared_core_4552088
python3 -B tools/analyze_vdot_fst.py analyze --fst "$wave/vdotacc_modes.fst" \
    --mapping "$wave/checked_wave/mapping.csv" --expected "$wave/mode_replay_expected.csv" \
    --export-vcd --out /path/to/fst-window
```

导出的 VCD 保留原 `1ps` 时间单位和时间戳 `4314`–`4424`。窗口含时钟、处理器周期和点积输入输出等 17 路信号，四条指令的点积输入和结果已逐项复核。[导出波形](results/vdotacc-window.vcd)

```bash
python3 synth/synthesize.py --out /path/to/mapped --liberty "$liberty" \
    --sv2v "$sv2v" --target iq4_compare_packed iq4_isolated tq2_multiply tq2_bypass
python3 verification/task05/activity_input.py /path/to/q4-dense.txt \
    --q4-image "$hardware_packed_bin" "$hardware_packed_dis"
python3 verification/task05/activity_input.py /path/to/q4-bubbles.txt \
    --q4-image "$hardware_packed_bin" "$hardware_packed_dis" --bubbles
for variant in iq4_compare_packed iq4_isolated; do
    for input in q4-dense q4-bubbles; do
        bash verification/task05/power.sh "$liberty" "/path/to/mapped/$variant" \
            "/path/to/$input.txt" "/path/to/out/$variant/$input"
    done
done
```

Q4_0 使用 [Stories15M Q4_0 工程](../../applications/q4_gemv/README.md) 的测量镜像及配套反汇编。隔周期版本以同一任务的数据模拟空拍输入变化。IQ4_NL、TQ2_0 输入可由 [原量化输入生成程序](../../applications/iq4_gemv/stimulus.py) 导出，IQ4 跳过开头 4 条指定输入，TQ2 跳过末尾两条指定输入。IQ4 稀疏发射实验另加 `--idle-cycles 6`。

```bash
python3 verification/task05/activity_input.py /path/to/tq2-dense.txt \
    --lowbit-input /path/to/tq2.txt --skip-last 2
bash verification/task05/power.sh "$liberty" /path/to/mapped/tq2_bypass \
    /path/to/tq2-dense.txt /path/to/out/tq2_bypass ternary
bash verification/task05/power_tq2_archive.sh "$liberty" /path/to/mapped \
    /path/to/rtl-final /path/to/replayed-tq2
```

VIMac64b 对照将 Q4_0 前 16 行解码为有符号字节，产生 576 条八项点积。两套电路分别接入 0 条和 128 条独立的普通向量乘法。可设置 `VIMAC_SIMULATOR=iverilog` 运行映射后的回放。

```bash
python3 verification/task05/activity_input.py /path/to/q4-eight.txt \
    --q4-image "$hardware_packed_bin" "$hardware_packed_dis" --fixed-eight --skip-last 15264
bash verification/task05/compare_vimac.sh "$liberty" /path/to/q4-eight.txt \
    /path/to/vimac-comparison 128
```

点积模块用 10 ns 时钟。VIMac64b 两个对照均用 100 ns 时钟，比较脚本相应调整波形时间戳。所有输入转换时间为 0.05 ns，每个输出统一施加 5 fF 负载。功耗输出包含 VCD 标注覆盖率。用总功耗乘运算时间计算估算能量，再乘同一段运算时间得到能量延迟积。[OpenSTA 命令参考](https://github.com/The-OpenROAD-Project/OpenSTA/blob/master/doc/Examples.md)
