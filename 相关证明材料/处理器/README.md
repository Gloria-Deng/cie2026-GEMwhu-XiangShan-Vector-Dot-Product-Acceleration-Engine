# 处理器

本目录存放 **香山昆明湖 V2** 与 **NEMU** 完整源码、`vdot.vv` 及扩展指令族的 Chisel/SystemVerilog 实现、测试程序、波形、综合评估与实测记录。

---

## 完整处理器构建（Linux）

需要 Java 17、Verilator、GCC/G++ 与 `riscv64-unknown-elf` 工具链。随附 Mill 0.12.3 与 firtool 1.62.1 位于 `../工具/`，请将 `RUN_ROOT` 指向工程外的新目录：

```bash
chmod +x ../工具/bin/mill ../工具/firtool/bin/firtool
source scripts/env.sh
export RUN_ROOT="$HOME/vdot-work/full-new"
export BUILD_JOBS=2
export EMU_COMPILE_JOBS=2

python3 -B run_latency.py build --work "$RUN_ROOT" --jobs 2 --java-heap 64G
python3 -B scripts/run_full.py --run-root "$RUN_ROOT" --workers 4 --repeat 3
```

---

## 根目录文件说明

| 文件 | 作用 |
| --- | --- |
| `run_latency.py` | 整核构建与延迟测量主入口脚本 |
| `build_vadd.py` | 编译阶段一原生 `vadd.vv` 测试程序 |
| `rerun_simulation.sh` | 重新运行仿真流程的 Shell 脚本 |
| `requirements.txt` / `requirements-local-check.txt` | Python 依赖包列表 |
| `source_revisions.csv` | 香山、NEMU 及各子模块固定 commit 版本表 |
| `source_locations.csv` | 核心源码位置索引 |
| `source_comment_changes.csv` / `source_function_changes.csv` | 源码注释清理与函数变动清单 |
| `.gitattributes` | Git LFS 追踪配置（`.fst`） |

---

## 子目录结构

| 目录 | 作用 |
| --- | --- |
| `sources/` | 上游固定基线源码（`XiangShan` `42f87803`、`NEMU` `3d9f9fb8` 及全部子模块） |
| `source_additions/` | 构建时自动补入香山源码树的文件及 `components.csv` |
| `rtl/` | `vdot.vv` Chisel/SV 实现、香山补丁（`VDotU.scala`、`vdot.patch`）及生成的包装/SoC 模块 |
| `gen/` | Chisel 生成的各参数 Verilog/SV 与集群向量加法程序 |
| `nemu/` | NEMU 指令扩展补丁与 DiffTest 协同仿真胶水代码 |
| `llvm/` · `spike/` · `software/` · `examples/` | LLVM TableGen/自动选指投影、Spike 补丁、C 软件接口内核、最小汇编示例 |
| `programs/` · `tests/` · `tb/` · `sim/` | 阶段二/三裸机汇编与基准、939 组测试向量、SV Testbench 与独立仿真脚本 |
| `verification/` | 编码兼容与形式化（`encoding`）、VDotBench（`final_check`）、`Zvdot4a8i`（`grouped_dot`）、多配置/故障注入（`configuration`）及补充验证 |
| `environment/` · `recorded_operations/` | 阶段一三层 `hello` 程序与任务 3950525 输出、重部署操作日志 |
| `waveforms/` · `results/` · `recorded/` | FST 波形（含 `整核波形4127407`）、各批次 DiffTest/波形/计时结果与构建清单 |
| `experiments/` · `applications/` · `shared_execution/` | 点积吞吐与发射级微架构实验、GEMM/Q8/Q4/IQ4/混合精度应用、共享累加单元回归 |
| `synth/` · `performance/` | Yosys/OpenROAD/OpenSTA（Nangate45）面积时序流程、报告绘图脚本 |
| `scripts/` · `tools/` · `cluster/` | 环境/构建/运行脚本、波形解析与补丁工具、Slurm 超算作业脚本 |
| `reference/` · `licenses/` | 香山译码参考与 RVV 指令表、第三方开源许可证 |
