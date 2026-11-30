# 共享点积单元的香山整核波形

武大超算任务 4552088 完成共享累加版香山整核构建。任务 4552045 与 4552329 从两次 FST 分别核对四条已提交的指令，逐条结果完全一致。实际输入、旧目标低 32 位、完整 128 位结果和四个 32 位写回分片均符合预期。四条指令从接收到结果有效都用时 2 周期。

| 指令与输入方式 | PC | 接收周期 | 结果周期 | 提交周期 | 结果低 32 位 |
| --- | --- | ---: | ---: | ---: | --- |
| 八项累加，包含低字回绕 | `0x80000044` | 4312 | 4314 | 4316 | `0x0001fff0` |
| 十六项累加，沿用前一结果 | `0x80000068` | 4351 | 4353 | 4358 | `0x0005fff0` |
| 固定八项点积，`vl=16` | `0x80000088` | 4385 | 4387 | 4389 | `0x00020000` |
| 十六项累加，目标与源重合 | `0x800000a4` | 4418 | 4420 | 4422 | `0x80848080` |

[逐条结果](checked_wave/vdot_executions.csv)和[分派记录](checked_wave/dispatch_attempts.csv)含四条指令与六次被冲刷的分派。输入程序以相同汇编流程验证标准 `vmacc.vv`。

首次执行在 `0x80000118` 的非法 `vl=4` 累加指令处停止。两边均报非法指令，香山给出 `mtval=0`，参考库给出指令字 `0xba942257`。香山从译码或 CSR 执行路径保存异常指令字，`vdotacc.vv` 的长度检查发生在向量执行单元。RISC-V 特权规范允许在非法指令异常时将 `mtval` 置零。本工程的 NEMU 差分模式按该条指令的执行阶段条件给出相同值。[首次执行](vdotacc_modes.txt) · [NEMU 修改](../../nemu/apply_nemu_patch.py) · [RISC-V 特权规范](https://docs.riscv.org/reference/isa/priv/machine.html)

任务 4552298 使用同一版香山与修复后的 NEMU。程序检查异常原因 `mcause=2` 和异常地址 `mepc=0x80000118`，整核 DiffTest 通过，在第 84 条提交到达 `0x80000140`。[完成输出](mode_replay_4552298.txt) · [完整波形](vdotacc_modes.fst)

在 `相关证明材料` 目录按以下命令读取随附波形。Linux 先按 [Q8_0 复现说明](../../applications/q8_gemv/README.md) 构建 FST 读取库。

```bash
wave=semi_202611/shared_core_4552088
python3 -B tools/analyze_vdot_fst.py analyze --fst "$wave/vdotacc_modes.fst" \
  --mapping "$wave/checked_wave/mapping.csv" --expected "$wave/mode_replay_expected.csv" \
  --out ../shared-wave-check
```

主机编译使用 Clang 17 和同一份 Verilator 生成的 C++。任务 4552010 预编译公共头文件用时 15.77 秒，两份代表性文件分别用时 5.71 秒和 7.27 秒。任务 4552088 复用前序构建已完成的对象，用 8 颗 CPU 续编和链接，用时 708.14 秒。[完整续编计时](full-build-time.txt) · [武大超算构建入口](../../cluster/build_vdotacc.sbatch)

## 原有程序的整核复查

任务 4552867 在共享累加版香山和配套 NEMU 上执行 20 个原有程序。9 个原点积功能程序、1 个向量加法程序、6 个非法配置程序和 4 个性能程序全部通过 DiffTest，最后提交的地址均符合原有预期。执行使用原有机器码和武大超算上的香山整核构建。[逐程序结果](legacy_regression_4552867.csv) · [执行输出](legacy_execution_4552867.txt)

原有程序在成功地址进入自循环。`--reference-runner` 用 NEMU 得到首次到达成功地址的指令数，再让香山整核执行到该计数加 64 条指令。通过条件包括 DiffTest 已启动、运行无差异、最后提交的指令地址落在预期成功位置。任务 4552816 的 `scope_vl0_ta0` 与 `illegal_restart` 均通过。以 `scope_vl0_ta0` 为例，仿真结束时的处理器周期从 64200 减少到 15178，主机用时从 1528.434 秒缩短到 282.846 秒，两次成功地址均为 `0x80000088`。[两次复查的计时与结果](regression_stop_comparison.csv)

在 `相关证明材料` 目录运行。`$runner` 是用 [NEMU 快速复查命令](../../applications/q8_gemv/README.md) 编译出的 `run_image`，`$CORE_BUILD` 指向带参考库的香山构建目录。

```bash
sbatch cluster/regress_vdotacc.sbatch "$CORE_BUILD" --reference-runner "$runner"
```
