# Q8_0 单向量投影

输入和权重采用 GGML Q8_0 的原始行布局。每个 34 字节块由一个 binary16 缩放值和 32 个有符号字节组成。各实现共用同一批输入、权重和缩放代码，直接读取原始数据。每次计时覆盖预热后一次投影，从加载到写出每行结果。生成输入时逐项计算每行参考结果，整核仿真在计时后逐行核对。[GGML Q8_0 的 RISC-V 实现](https://github.com/ggml-org/llama.cpp/blob/master/ggml/src/ggml-cpu/arch/riscv/quants.c)

| 实现 | 32 个乘积如何计算 |
| --- | --- |
| RVV 手写汇编 | 用两个向量寄存器组成的寄存器组装入完整块，执行 `vwmul.vv` 与 `vwredsum.vs` |
| RVV 编译器内建函数 | 采用 GGML 的宽乘积和宽归约顺序，由交叉编译器安排向量配置和寄存器分配 |
| `vdot.vv` | 四次固定八项点积，读出四个部分和后合并 |
| `vdotacc.vv` | 两次十六项点积，第二次沿用第一次写回的低 32 位，每块读出一次结果 |
| 双行投影 | 相邻两行共用同一个输入块的向量加载和缩放值，分别计算权重乘积并写出行结果 |

有限 binary16 值可精确写成整数乘以 2⁻²⁴。投影对每块整数点积乘两端缩放值，在有符号 128 位整数中累加，得到以 2⁻⁴⁸ 为单位的行结果。生成数据的规模为 16×256 和 32×768。计时区间以 16 周期为单位，成功退出地址每比 `LANDING_BASE` 多 4 字节，表示区间下限增加 16 周期。`cycles.csv` 并列给出这两个地址和区间端点，便于直接复算。

单行投影的三种实现各在两个尺寸重复三次。武大超算任务 4550488、4550750 和 4550990 共完成 18 次运行，全部逐行匹配参考结果并通过香山整核 DiffTest。同一尺寸、同一实现的计时区间在三次测量中一致。

| 矩阵尺寸 | RVV 手写汇编（周期） | RVV 内建函数（周期） | 固定八项 vdot（周期） | 较快 RVV／vdot |
| --- | ---: | ---: | ---: | ---: |
| 16×256 | 4656–4671 | 4304–4319 | 3792–3807 | 约 1.13–1.14 |
| 32×768 | 26880–26895 | 24928–24943 | 21792–21807 | 约 1.14 |

[手写 RVV 与 `vdot.vv` 的 12 次运行](measured_4550488/cycles.csv) · [RVV 内建函数第一组](measured_4550488/first_sample_by_size.csv) · [RVV 内建函数追加重复](measured_4550990/cycles.csv)

两种尺寸的双行投影均在同一版昆明湖 V2 上完成三次对比。12 次运行均通过整核差分和逐行结果检查，同一尺寸、同一实现的三个周期区间一致。双行 RVV 在两种尺寸上均快于单行 `vdot.vv`，因此双行写法的比较采用同样复用输入的 RVV。[首组计时](measured_4551057/cycles.csv) · [追加重复](measured_4551513/cycles.csv) · [追加任务的完成输出](measured_4551513/terminal_checks.txt)

| 矩阵尺寸 | 双行 RVV（周期） | 双行 `vdot.vv`（周期） | 同写法 RVV／vdot |
| --- | ---: | ---: | ---: |
| 16×256 | 3760–3775 | 3248–3263 | 约 1.15–1.16 |
| 32×768 | 21600–21615 | 18400–18415 | 约 1.17 |

任务 4552284 用共享累加版香山重新运行两组数据。RVV 和固定八项的计时区间均与前次一致。六次运行均通过整核 DiffTest 和逐行检查。[三种实现的周期表](measured_4552284/cycles.csv) · [完成输出](measured_4552284/terminal_checks.txt)

| 矩阵尺寸 | 双行 RVV（周期） | 双行 `vdot.vv`（周期） | 双行 `vdotacc.vv`（周期） | RVV／十六项累加 |
| --- | ---: | ---: | ---: | ---: |
| 16×256 | 3760–3775 | 3248–3263 | 2208–2223 | 1.6914–1.7097 |
| 32×768 | 21600–21615 | 18400–18415 | 11840–11855 | 1.8220–1.8256 |

在武大超算的项目计算目录运行已有昆明湖 V2 版本。

```bash
sbatch applications/q8_gemv/measure.sbatch
sbatch --cpus-per-task=2 applications/q8_gemv/measure.sbatch --methods rvv_pair vdot8_pair
```

同一次任务的独立用例按 Slurm 分配的 CPU 数并行运行。按需用 `--workers` 指定并行数，用 `--repeats` 指定重复次数。

若要复现扩展指令与同输入应用对比，可在同一目录提交完整构建。武大超算可用 Clang 17 编译 Verilator 生成的 C++。构建任务包含指令模式检查，随后运行四种实现。

```bash
VDOT_EMU_CXX=clang++ sbatch cluster/build_vdotacc.sbatch
```

长应用可用 `VDOT_EMU_CXX=clang++ VDOT_EMU_OPT_FAST=-O1` 构建。同一份生成 C++ 在 16×256 十六项累加用例中，`-O0` 与 `-O1` 都得到 2208–2223 个投影周期和 9352 个总周期，两次主机仿真用时分别为 197.712 秒与 57.421 秒。[同用例对照](../../semi_202611/shared_core_4552088/clang_host_comparison.csv)

有已构建且带波形功能的扩展版处理器时，可以用同一对输入比较双行实现，或单独运行指令检查并导出波形。将 `$CORE_BUILD` 设为包含 `XiangShan` 和 `NEMU` 的构建目录。

```bash
CORE_BUILD="$CORE_BUILD" sbatch applications/q8_gemv/measure.sbatch --methods rvv_pair vdot8_pair vdotacc_pair
CORE_BUILD="$CORE_BUILD" sbatch applications/q8_gemv/measure.sbatch --modes-only --trace-modes
```

波形任务在 `measurement-任务号` 中写出 `vdotacc_modes.fst` 和四条指令的 `vdotacc_modes_expected.csv`。在同一计算目录编译波形读取库，再按下列顺序读取实际信号、匹配信号路径和重算结果。`$trace` 指向该任务的输出目录，`$analysis` 指向新的分析目录。

```bash
python3 tools/fsttool/build_reader.py --out tools/fsttool/libfstapi.so
python3 tools/analyze_vdot_fst.py discover --fst "$trace/vdotacc_modes.fst" --out "$analysis/discovery"
python3 tools/map_vdot_wave.py --accumulate --hierarchy "$analysis/discovery/hierarchy.csv.gz" --out "$analysis/mapping.csv"
python3 tools/analyze_vdot_fst.py analyze --fst "$trace/vdotacc_modes.fst" --mapping "$analysis/mapping.csv" --expected "$trace/vdotacc_modes_expected.csv" --out "$analysis/executions"
```

### 使用真实模型的查询投影

`--gguf-query` 可读取 Llama 模型第 0 层查询权重的前 32 行，保持原始 Q8_0 权重块。程序从模型读取起始标记的向量及该层 RMSNorm 系数，归一化后把输入量化为 Q8_0。随后用选定的方法在香山上投影并逐行核对。计时从已量化输入开始，覆盖读取、点积、缩放和写回。Stories15M 的完整查询矩阵为 288×288，本实验取连续 32 行并保留全部 288 列。[模型文件](https://huggingface.co/ggml-org/tiny-llamas/blob/def3e2dd70df35ecbf6403ea347de4c5977220c1/stories15M-q8_0.gguf) · [GGUF 读取与量化代码](https://github.com/ggml-org/llama.cpp/tree/master/gguf-py)

武大超算任务 4551499 中，双行标准 RVV 用时 8336–8351 周期，双行 `vdot.vv` 用时 7200–7215 周期，周期比约为 1.16。两次运行均通过整核差分，且所有 32 行的定点结果与逐项软件计算一致。[周期表](measured_4551499/cycles.csv) · [输入说明](measured_4551499/input_source.txt) · [完成输出](measured_4551499/terminal_checks.txt)

任务 4552283 使用通过指令模式检查的共享累加版香山，重新运行同一份输入。RVV 与固定八项的计时区间与前次一致，十六项累加用时 4656–4671 周期。三次均通过整核 DiffTest，32 行的定点输出逐行相符。标准 RVV 与十六项累加的周期比约为 1.79。[周期表](measured_4552283/cycles.csv) · [完成输出](measured_4552283/terminal_checks.txt)

从 Linux 计算平台的共享项目目录进入 `相关证明材料`，使用 Python 3.9。在可联网的入口节点准备模型和依赖，计算节点使用相同的目录。模型下载文件与此前计时所用文件逐字节一致。输出中的 `input_source.txt` 记录模型、张量、行号和输入标记。

```bash
assets=$(mktemp -d "$PWD/../q8-assets.XXXXXX")
model="$assets/stories15M-q8_0.gguf"
curl -fL -o "$model" \
  https://huggingface.co/ggml-org/tiny-llamas/resolve/def3e2dd70df35ecbf6403ea347de4c5977220c1/stories15M-q8_0.gguf
python3 -m pip install --target "$assets/deps" 'gguf==0.18.0' 'numpy==1.26.4'
export PYTHONPATH="$assets/deps${PYTHONPATH:+:$PYTHONPATH}"

sbatch --cpus-per-task=2 applications/q8_gemv/measure.sbatch --gguf-query "$model" --methods rvv_pair vdot8_pair
```

### 接入 llama.cpp 的 GGML 算子

[接入补丁](llama-cpp-riscv-q8.patch)以 [llama.cpp 0ce7f213](https://github.com/ggml-org/llama.cpp/tree/0ce7f213b0749fa4dee4e87d8ae7bf63e621c1ad) 为起点，仅替换 RISC-V `ggml_vec_dot_q8_0_q8_0` 的 32 项整数点积。接口、Q8_0 布局、FP32 缩放和块间累加沿用 GGML。编译 `quants.c` 时将本目录加入头文件搜索路径，用 `-DGGML_GEMWHU_VDOT=8` 选择固定八项指令或用 `-DGGML_GEMWHU_VDOT=16` 选择十六项累加指令。普通编译沿用原有 RVV 路径。

下列任务将 GGML 原有 RVV 算子和改动版分别链接到香山程序，对同一份真实查询权重逐行调用 GGML 接口。计时结束后，原有算子和改动版的每行结果都与独立计算的 FP32 位模式比较。期望值按缩放值相乘、缩放点积、累加的顺序分别舍入到 FP32，对应编译时关闭浮点乘加融合的设置。继续使用上一步的 `$assets` 和 `$model`，解包固定版本的源码并应用补丁。

```bash
llama_src="$assets/llama.cpp"
mkdir "$llama_src"
curl -fL -o "$assets/llama.cpp.tar.gz" \
  https://codeload.github.com/ggml-org/llama.cpp/tar.gz/0ce7f213b0749fa4dee4e87d8ae7bf63e621c1ad
tar -xzf "$assets/llama.cpp.tar.gz" --strip-components=1 -C "$llama_src"
git -C "$llama_src" apply "$PWD/applications/q8_gemv/llama-cpp-riscv-q8.patch"

sbatch --cpus-per-task=2 applications/q8_gemv/measure.sbatch --ggml-source "$llama_src" --gguf-query "$model"
CORE_BUILD="$CORE_BUILD" sbatch --cpus-per-task=3 applications/q8_gemv/measure.sbatch --ggml-source "$llama_src" --gguf-query "$model" --accumulate
```

三个版本均已交叉编译。任务 4551617 在关闭 DiffTest 时执行了原版与固定八项版本，两者的 32 行 FP32 结果均逐位匹配独立计算值。诊断查到 Linux NEMU 链接了 Windows COFF 对象，源码复制程序现保留 SoftFloat 构建文件并跳过预编译对象。Linux 重新构建后，标量浮点与混合向量程序均通过 DiffTest。[SoftFloat 重建复验](../../semi_202611/nemu_native_4551684/execution.txt)

随后用非精确乘法复现了 `fcsr` 同步问题。NEMU 内部已置位，导出给 DiffTest 的状态仍保留旧值。现在浮点标志实际改变时刷新导出状态，标量和混合向量对照均已通过。共享累加版整核任务已配置为使用此参考库。[舍入状态复验](../../semi_202611/nemu_fcsr_4551736/execution.txt) · [NEMU 准备程序](../../nemu/apply_nemu_patch.py)

任务 4551737 使用修复后的参考库重新运行了 Stories15M 的同一组 32×288 查询权重。原版 GGML RVV 算子用时 8464–8479 周期，接入 `vdot.vv` 的算子用时 6720–6735 周期，周期比约为 1.26。两次运行均通过整核 DiffTest，32 行 FP32 结果逐位匹配独立期望值。[Q8_0 算子计时](measured_4551737/cycles.csv) · [完成输出](measured_4551737/terminal_checks.txt)

任务 4552282 在共享累加版整核重新运行同一份权重和输入。原版和固定八项的两个计时区间再次一致，十六项累加用时 5040–5055 周期。三个版本均通过整核 DiffTest，且 32 行 FP32 输出逐位匹配独立计算值。取周期区间端点计算，标准 RVV 与十六项累加的周期比为 1.6744–1.6823。[三种 GGML 实现](measured_4552282/cycles.csv) · [完成输出](measured_4552282/terminal_checks.txt)

在同一 32×288 切片上又比较了两种软件排布。任务 4553213 交错计算相邻量化块，用时 5104–5119 周期。任务 4553274 把单块内的两个十六项点积放到不同寄存器，用时 5120–5135 周期。两次对照的输入和标准 RVV、单寄存器累加机器码完全相同。六次均通过整核 DiffTest 和逐行 FP32 比较，单寄存器累加在两次对照中均为 5040–5055 周期，正式接入采用此实现。[周期对照](schedule_trials.csv) · [整核执行输出](schedule_trials_execution.txt)

### 完整 Q、K、V 投影

`--gguf-qkv` 读取 Stories15M 第 0 层的全部查询、键、值权重。每个矩阵含 288 行，每行含 288 个权重。三组权重共用同一个经过 RMSNorm 并量化为 Q8_0 的起始标记向量。[模型输入说明](qkv_native_4552627/input_source.txt)

三个裸机程序均先遍历完整的 864 行预热，再用两次 `rdcycle` 围住第二次遍历。周期包含逐行调用 GGML、读取输入和权重、整数点积、FP32 缩放、写出结果，以及计时间隔内的同步指令。模型读取、RMSNorm、输入量化在生成裸机输入时完成。计时结束后才逐位比较程序输出、同模型的标准 GGML 算子输出及独立计算值。完整用例的 Q8_0 权重为 264384 字节，是 32 行查询切片的 27 倍。[计时和逐行核对源码](measure.c)

武大超算任务 4553147 中，三种实现均通过香山整核 DiffTest，并逐位匹配全部 864 行 FP32 结果。按区间端点计算，标准 RVV 与十六项累加的周期比为 1.8108–1.8111，投影少用约 44.8% 的周期。[全部周期读数](measured_4553147/cycles.csv) · [整核完成输出](measured_4553147/terminal_checks.txt)

同一份权重和起始词元已用于完整 Transformer 首层。在武大超算的香山整核对比中，仅替换 QKV 后，首层少 **110,942 周期（10.89%）**。七个投影均替换后，首层少 **433,710 周期（42.59%）**。六层模型在 NEMU 中已生成下一词元 `Once`。[完整首层与模型复现](transformer_layer/README.md)

| GGML 实现 | 完整投影周期 |
| --- | ---: |
| 标准 RVV | 244384–244399 |
| 固定八项 `vdot.vv` | 179072–179087 |
| 十六项 `vdotacc.vv` | 134944–134959 |

武大超算任务 4552627 在 NEMU 中运行标准 RVV、固定八项和十六项累加三个版本。三个版本的 864 行 FP32 输出均逐位匹配独立计算值。原有 32 行查询用例重新生成的数据与已测版本完全一致。[NEMU 执行结果](qkv_native_4552627/execution.txt)

可以在 `相关证明材料` 目录用 NEMU 快速复查全部 864 行。武大超算任务 4553436 使用重新下载的模型、干净的 llama.cpp 源码和新安装的 Python 依赖。三种实现再次逐位通过，生成的输入和三份机器码与整核测量使用的文件完全一致。`$RISCV_PREFIX` 可以改成已安装的交叉编译工具前缀，支持绝对路径。`functional.csv` 记录指令数与结束地址。[从干净目录复现的结果](qkv_native_4552627/reproduction_4553436.txt) · [前次核对结果](qkv_native_4552627/functional_4552804.csv)

```bash
RISCV_PREFIX=${RISCV_PREFIX:-riscv-none-elf-}
runner="$assets/run_image"
gcc -O2 -I results/vdot_full_core_20261102 nemu/cosim/run_image.c -ldl -o "$runner"
python3 -B applications/q8_gemv/measure.py --nemu-runner "$runner" \
    --prefix "$RISCV_PREFIX" --library "$CORE_BUILD/NEMU/build/riscv64-nemu-interpreter-so" \
    --gguf-qkv "$model" --ggml-source "$llama_src" \
    --accumulate --repeats 1 --out "$assets/qkv-functional"
```

使用带 `vdotacc.vv` 的香山整核时，可用同一条命令并行运行三种实现，输出以周期计的测量值和 DiffTest 结果。

```bash
CORE_BUILD="$CORE_BUILD" sbatch --cpus-per-task=3 --time=08:00:00 \
    applications/q8_gemv/measure.sbatch --gguf-qkv "$model" --ggml-source "$llama_src" \
    --methods ggml_rvv ggml_vdot8 ggml_vdotacc --repeats 1
```
