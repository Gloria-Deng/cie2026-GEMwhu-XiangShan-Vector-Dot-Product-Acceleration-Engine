# Q8_0 投影的 LLVM 自动选指

同一份 `projection.c` 可编成标准 RVV、赛题固定八项和十六项累加三种投影。两种自定义指令均可分别生成赛题 OP-V 或通用 custom-0 编码。用 LLVM 23.1.6 在武大超算编译，默认产物只用标准 RVV。

| 构建目标 | 完整 32 项块 | 指令编码（opcode / funct3 / funct6） |
| --- | --- | --- |
| `rvv` | 两组有符号加宽乘法和 32 位归约 | 标准 RVV |
| `competition8` | 四条固定八项点积，结果相加 | `57 / 2 / 2c` |
| `competition16` | 两条十六项指令累加到同一目标 | `57 / 2 / 2e` |
| `general8` | 四条固定八项点积，结果相加 | `0b / 2 / 05` |
| `general16` | 两条十六项指令累加到同一目标 | `0b / 2 / 06` |

赛题固定八项指令与 Zvdot4a8i 草案的 `vdot4a.vv` 有重合机器字，LLVM 自定义目标必须和实际处理器配置一致。通用版 custom-0 与现有 Q4_0、IQ4_NL 编码共存。表中两组自定义指令均为 `vm=1`，要求 VLEN=128、e8/m1、`vstart=0`。原指令读低八个字节并清零目标高 96 位，即使 `vl=0` 仍写回。LLVM 投影按实际装载长度设置 VL，累加版先初始化旧目标，最后切换到 e32 读取低 32 位。[项目编码说明](../../../技术文档/第三阶段_协同验证与性能分析.docx)

## 输入与选指

- 权重按输出行存储，激活按词元存储。一条存储记录含 little-endian binary16 缩放值和 32 个有符号字节，共 34 字节。输出按词元、输出行依次存储。末块读取 `K % 32` 个有效元素。
- 完整块用有符号乘法和 32 位整数归约。两项 int8 相乘的结果可由 int16 精确表示，32 项之和可由 int32 精确表示。显式累加入参提供任意低 32 位旧值，硬件与软件参考均按模 2³² 相加。
- 缩放值先转 FP32，按 `sum += float(dot) * (scale_x * scale_w)` 逐块计算。关闭 FP32 重结合和乘加融合，每个乘法和累加分别舍入。有限 Q8_0 缩放值的比较要求逐位相同。
- 完整块的标准 RVV 代码用两条 `vwmul.vv` 产生 int16 乘积，`vwadd.vv` 将前后两段逐项加宽相加，再用 `vredsum.vs` 作 int32 归约。动态末块以实际 VL 读取两侧字节，使用 `vwmul.vv` 和 `vwredsum.vs`。19 项的用例完全走 RVV，51 项的用例走一个完整块加一个 19 项 RVV 末块。
- 多词元共用权重时，已有外积实现沿 8 个输出行并行，从 e8 扩展到 e16 后用 `vwmacc.vx` 累加至 e32，每组最多 4 个词元共用一次权重遍历。该实现使用单独重排的权重。仓库另有 4×4 外积布局和独立电路验证，可作为同一分块及缩放描述的下一种代码生成目标。[4×4 复用](../../applications/q8_gemv/qkv_batch/outer4/README.md)

**通用 IR 自动识别。** Clang 把普通 C 的向量乘法和整数归约变成 `sext i8`、`mul`、`llvm.vector.reduce.add`。LLVM 插件匹配这条有类型的数据流，依据构建目标替换完整块。十六项方案把同一个整数加法的两支归约合并为两条累加指令。点积由 C 表达，插件向 LLVM 后端交付含 `vr` 约束的机器码生成模板。累加器和固定八项临时目标由 LLVM 分配向量寄存器，提前写入的目标与源寄存器分开。模板内部绑定同一个累加寄存器、配置变更和标量读取，并显式标记 VL/VTYPE 的改写。[LLVM RISC-V 配置插入](https://github.com/llvm/llvm-project/blob/llvmorg-23.1.6/llvm/lib/Target/RISCV/RISCVInsertVSETVLI.cpp)

**显式调用。** `__gemwhu_vdotacc16` 接受两个装有 16 个有符号字节的 LLVM `i128` 和 `i32` 种子。十六项通道把种子写到目标低 32 位，然后发射一次目标指令。用例从 `0x7ffffffe` 跨过有符号上限，按 32 位比特比较。

**目标别名。** 原有片段接入 LLVM 23.1.6 后在汇编条件类型处报错。更新的 `xvdotv.td` 生成汇编匹配、反汇编、编码、指令信息和子目标五个表，定义 `xgemwhuopv`、`xgemwhucustom0` 及带 `gemwhu.opv.`、`gemwhu.custom0.` 前缀的助记符。累加描述绑定旧目标与写回寄存器，赛题别名要求关闭重合的实验扩展。可直接运行的构建使用原版 LLVM 的 `.insn r` 及随附反汇编脚本，对选定的编码族显示 `vdot.vv`、`vdotacc.vv`。[工具实跑](results/tablegen.txt)

## 运行时决策与成本

运行入口接收实际行数、K、词元数、平台可用指令、已准备的权重和预计调用次数。它复用仓库已有的 [Stories15M QKV 周期表](../../applications/q8_gemv/qkv_batch/measured_128868695/cycles.csv)，并以本次测得的十六项生成代码更新 864×288 的 1、3、4 词元选择。在支持十六项累加的平台上，这三档均选择生成的十六项版本，4 词元时即使权重已重排也保留该选择。

仅支持标准 RVV 时，4 词元且权重已准备的调用走外积。调用者提供缓冲区并预期同批量调用达到原表的 10 次时，选择准备权重并执行外积，后续可复用该缓冲区。两种编码的 NEMU 各验证八个调用和 25,056 个完整 QKV FP32 值，并另比对四词元的 32×256 与 32×255 切片，共 256 个 FP32 值。[选择验证](results/dispatcher.txt)

| 词元 | 已准备 RVV 外积周期 | 手写十六项周期 | 首次重排加一批外积周期 | 外积开始节省的调用次数 |
| ---: | ---: | ---: | ---: | ---: |
| 1 | 240,139 | 134,876 | 544,718 | — |
| 3 | 538,961 | 398,684 | 843,540 | — |
| 4 | 499,030 | 531,446 | 803,609 | 10 |
| 8 | 998,263 | 1,061,785 | 1,302,842 | 5 |
| 16 | 1,995,971 | 2,123,069 | 2,300,550 | 3 |

首次重排总耗时 304,579 周期，产生 279,936 字节。参考 skito 的 GEMV 实验，重排成本单独计时，投影从准备好的权重计时。表列阈值对应原手写实现的比较。还没有生成代码周期的批量继续沿用原选择。其他 K 或输出行数使用原始布局，按实际可用指令计算完整块，末块使用标准 RVV。[skito 项目](https://github.com/juese12/cie2026-skito-SKIProject)

## 实际构建与运行

武大超算的五种构建在 Stories15M 第 0 层 QKV 的 1、3、4 词元输入上共核对 34,560 个逐位相同的结果。标准 RVV 投影函数代码 430 B，固定八项版 468 B，十六项版 410 B。完整 QKV ELF 含相同的权重、缩放表与参考数据，五档均为 597,776 B。编译时间包含生成 LLVM IR、构建插件、链接和反汇编，可查单独记录。[NEMU 输出](results/nemu.csv) · [代码大小与编译时间](results/compiler-size.csv)

| 目标 | 投影反汇编 | 额外检查 |
| --- | --- | --- |
| 标准 RVV | [rvv.dis](results/rvv.dis) | 只使用标准指令 |
| 赛题固定八项 | [competition8.dis](results/competition8.dis) | 四个低八项 |
| 赛题十六项 | [competition16.dis](results/competition16.dis) | [旧目标与回绕](results/competition16-wrap.dis) |
| 通用固定八项 | [general8.dis](results/general8.dis) | custom-0 机器字 |
| 通用十六项 | [general16.dis](results/general16.dis) | [旧目标与回绕](results/general16-wrap.dis) |

武大超算作业 4653599 用通用版香山昆明湖 V2 和配对 NEMU 对三个形状及回绕用例做整核差分，通过后在 `0x80000040` 退出，退休 3,212 条指令，共 6,088 个整核周期。[整核输出](results/xiangshan-general16.txt)

作业 4653621 的标准 RVV、赛题八项和赛题十六项三个小用例也均通过整核差分。[标准与赛题版整核输出](results/xiangshan-competition-cases.txt)

两种编码的十六项生成代码在 864×288 单词元 QKV 上均测得 **113,921 周期**。赛题版较同一处理器构建上已有手写十六项投影的 134,876 周期少 **15.54%**，较已重排的手写 RVV 外积的 240,139 周期少 **52.56%**。三方计时均覆盖投影函数。两种编码的生成代码均通过整核差分和 864 个 FP32 值的逐位比较。[赛题版整核输出](results/xiangshan-competition16-qkv-1.txt) · [通用版整核输出](results/xiangshan-general16-qkv-1.txt) · [手写投影计时](../../applications/q8_gemv/qkv_batch/measured_128868695/cycles.csv)

| 864×288 单词元 QKV | 投影周期 |
| --- | ---: |
| LLVM 标准 RVV | 266,447 |
| 手写标准 RVV 外积，权重已重排 | 240,139 |
| LLVM 赛题固定八项 | 218,961 |
| 手写十六项累加 | 134,876 |
| LLVM 赛题十六项累加 | **113,921** |
| LLVM 通用十六项累加 | **113,921** |

固定八项代码将四个输入向量的高半段移到低位，并分两次切换 e8 与 e32。十六项生成代码在一个向量目标中累加整个块，只读出一次标量结果。两者的差异可在同一高层输入的反汇编中复查。[生成版整核周期](results/xiangshan-qkv-cycles.csv)

3 词元的标准 RVV 生成代码为 756,582 周期，已有手写 RVV 外积为 538,961 周期。赛题十六项生成代码测得 **349,628 周期**，比同输入的手写十六项（398,684 周期）少 **12.30%**。两种生成代码各逐位比较 2,592 个 FP32 结果。运行入口在该批量选择十六项累加。[十六项整核输出](results/xiangshan-competition16-qkv-3.txt) · [标准 RVV 整核输出](results/xiangshan-rvv-qkv-3.txt)

4 词元的赛题十六项生成版测得 **460,245 周期**，比已重排的手写 RVV 外积（499,030 周期）少 **7.77%**，比手写十六项（531,446 周期）少 **13.40%**。3,456 个 FP32 值逐位一致。即使权重准备成本已经支付，本次生成代码仍节省 38,785 周期，因此 4 词元的运行时选择更新为十六项累加。[4 词元整核输出](results/xiangshan-competition16-qkv-4.txt)

同一层前 32 行、4 词元的两组 K 切片分别生成独立 ELF。标准版本和自动选择均先预热自身的实现和输入，再计时一次完整投影。每组逐位比较 128 个 FP32 值，香山均通过整核差分。[K 切片周期表](results/xiangshan-k-cycles.csv)

| K | 标准 RVV 周期 | 自动选择周期 | 自动选择 |
| ---: | ---: | ---: | --- |
| 256 | 31,806 | **14,942** | 8 个完整块用十六项指令 |
| 255 | 30,976 | **17,886** | 7 个完整块用十六项指令，末块 31 项用 RVV |

K=255 的混合路径比 K=256 多用 2,944 周期。两个切片均沿用原权重布局，864×288 的重排表只适用于原尺寸。[K=255 整核输出](results/xiangshan-k255.txt) · [K=256 整核输出](results/xiangshan-k256.txt)

## 从源码复现

从 `相关证明材料` 运行。使用 Linux、Clang/LLVM/LLD 23.1.6、LLVM 开发头文件、能编译对应开发头文件的 C++ 编译器和 Python 3。若 LLVM 位于其他位置，设置 `LLVM_BIN`。

```bash
bash llvm/projection/build.sh competition16 /tmp/gemwhu-competition16
bash llvm/projection/build.sh rvv /tmp/gemwhu-rvv
```

该命令产生 `cases.elf`、裸机镜像、反汇编以及选指前后的 IR。标准构建另输出可在 Linux 用户态执行的 `rvv-linux.elf`。该程序已在 QEMU 7.2.22 的标准 RVV 1.0 配置中通过 VLEN 128 与 256 位的三组形状。完整 QKV 从同一份 GGUF 生成数据，传给同一条构建命令。[标准 RVV 运行记录](results/rvv-only.txt) · [QEMU 用户态说明](https://www.qemu.org/docs/master/user/main.html)

```bash
python3 -B applications/q8_gemv/qkv_batch/bench.py build \
  --model "$model" --prefix "$riscv_gcc_prefix" --sizes 1 3 4 --out "$qkv_inputs"
bash llvm/projection/build.sh competition16 /tmp/gemwhu-competition16 "$qkv_inputs" 1 3 4
FUNCTIONAL_ONLY=1 bash llvm/projection/build.sh competition16 /tmp/gemwhu-nemu "$qkv_inputs" 1 3 4
bash llvm/projection/build_dispatch.sh competition /tmp/gemwhu-dispatch "$qkv_inputs"
bash llvm/projection/execute.sh nemu /tmp/gemwhu-nemu/qkv-1.elf "$native_runner" "$reference" /tmp/nemu-qkv.txt
bash llvm/projection/execute.sh rtl /tmp/gemwhu-competition16/qkv-1.elf "$emu" "$reference" /tmp/rtl-qkv.txt
MEASURE_SLICES=1 MEASURE_COLUMNS=255 bash llvm/projection/build_dispatch.sh competition /tmp/gemwhu-k255 "$qkv_inputs"
bash llvm/projection/execute.sh rtl /tmp/gemwhu-k255/dispatch.elf "$emu" "$reference" /tmp/rtl-k255.txt
```

机器码样例用原版 `llvm-mc -triple=riscv64 -mattr=+v -show-encoding llvm/test.mc.xvdotv-valid.s`。验证 TableGen 时在同版 LLVM 的 RISCV 目录复制 `xvdotv.td`，在 `RISCV.td` 文件末尾加入 `include "xvdotv.td"`，分别执行 `llvm-tblgen -I llvm/include -I llvm/lib/Target/RISCV -gen-asm-matcher llvm/lib/Target/RISCV/RISCV.td` 等五个生成命令。

## 模型图接入

选择 IREE 3.11.0 的 LLVMCPU 静态函数接入。一个 `flow.dispatch` 调用同一投影对象，每个工作组独立计算四个输出行。模型输入仍是 GGML 的 34 字节 Q8_0 块，量化权重无需转换。构建将 `q8_project` 绑定至嵌入 ELF 内部，RV64 加载时可直接调用。标准 RVV 在 VLEN 128 和 256 位运行，赛题十六项与通用十六项在 VLEN 128 位运行，武大超算上的 QEMU RISC-V Linux 用户态共通过 128 个 FP32 逐位比较。两种自定义模块各实际执行 64 条十六项 `vdotacc.vv`。x86_64 宿主重新运行通过 32 个 FP32 逐位比较。[IREE 固定版本的 CPU 静态接入](https://github.com/iree-org/iree/tree/v3.11.0/samples/custom_dispatch/cpu/embedded) · [运行记录](results/iree-rv64.txt) · [逐行位模式](results/iree-rv64-fp32.csv)

```bash
bash llvm/projection/iree/build.sh host /tmp/gemwhu-iree-host
python3 llvm/projection/iree/check.py /tmp/gemwhu-iree-host/project.vmfb
bash llvm/projection/iree/build.sh general16 /tmp/gemwhu-iree-rv64
```

Apache TVM v0.22.0 的 Relax 可负责模型图，TensorIR 可把 K、词元分组和权重布局纳入调度搜索。当前只需在模型图中引入一个固定 Q8_0 投影，IREE 的静态函数入口可直接链接已构建的对象。Seal5 的指令语义和编译生成分工提供了设计参考，本工程沿用既有硬件编码和工作负载。[TVM v0.22.0](https://github.com/apache/tvm/issues/18391) · [Seal5](https://github.com/tum-ei-eda/seal5)

### RISC-V Linux 运行复现

从 `相关证明材料` 执行。需要 LLVM 23.1.6、IREE 3.11.0 编译器、CMake 3.26 或更新版本、Ninja、RISC-V Linux 交叉 GCC/G++ 12、主机 C/C++ 编译器、Python 3 和 QEMU 构建依赖。Debian 12 可使用 `gcc-riscv64-linux-gnu`、`g++-riscv64-linux-gnu`、`libglib2.0-dev` 和 `libpixman-1-dev`。交叉构建 IREE v3.11.0 得到静态链接的 RV64 Linux `iree-run-module`，经 `local-task` 执行模型模块中的投影 ELF。GCC 12 构建仅用到 IREE 的通用运行时代码，向量投影由 LLVM 23 生成并嵌入模型模块。[IREE v3.11.0 交叉编译文档](https://github.com/iree-org/iree/blob/v3.11.0/docs/website/docs/building-from-source/riscv.md)

```bash
work="$PWD/build-iree-rv64"
mkdir -p "$work"
git clone --depth 1 --branch v3.11.0 https://github.com/iree-org/iree.git "$work/iree"
git -C "$work/iree" submodule update --init --depth 1 \
    third_party/benchmark third_party/flatcc third_party/musl third_party/printf
bash llvm/projection/iree/build-runtime-riscv.sh "$work/iree" "$work/runtime"

for mode in rvv competition16 general16; do
    bash llvm/projection/iree/build.sh "$mode" "$work/modules/$mode"
done
```

标准 RVV 使用原版 QEMU 8.2.0。QEMU 8.2.0 提供 IREE 初始化所需的 `riscv_hwprobe` 系统调用。构建原版后保存可执行文件，再应用补丁并重新编译。两种自定义编码分别通过 CPU 选项启用，沿用项目 NEMU 的 8/16 项累加、旧目标低 32 位回绕和高位清零语义。[QEMU 8.2.0](https://www.qemu.org/2023/12/20/qemu-8-2-0/) · [QEMU 补丁](iree/qemu-8.2-vdotacc.patch)

```bash
curl -fL https://download.qemu.org/qemu-8.2.0.tar.xz \
    -o "$work/qemu-source.tar.xz"
mkdir -p "$work/qemu-source" "$work/qemu-build"
tar xJf "$work/qemu-source.tar.xz" -C "$work/qemu-source" --strip-components=1
(
    cd "$work/qemu-build"
    "$work/qemu-source/configure" --target-list=riscv64-linux-user \
        --disable-install-blobs --disable-werror --disable-docs --disable-tools \
        --disable-plugins --disable-slirp --disable-capstone --disable-linux-io-uring \
        --disable-gtk --disable-vnc --disable-curses --disable-gnutls \
        --enable-trace-backends=log
    ninja qemu-riscv64
)
cp "$work/qemu-build/qemu-riscv64" "$work/qemu-riscv64-stock"
patch -d "$work/qemu-source" -p1 < llvm/projection/iree/qemu-8.2-vdotacc.patch
ninja -C "$work/qemu-build" qemu-riscv64
bash llvm/projection/iree/check-riscv.sh \
    "$work/runtime/rv64/tools/iree-run-module" "$work/qemu-riscv64-stock" \
    "$work/qemu-build/qemu-riscv64" "$work/modules" "$work/results"
```

比较程序用独立的 Python 整数点积和显式 FP32 缩放生成参考值，读取运行时写出的原始 FP32 字节，按 32 位字逐行比较。每组输出包含参考值及实际值的十六进制表示。两种自定义编码各应执行 64 条 `vdotacc.vv`。

### 昆明湖 V2 RTL 运行复现

标准 RVV、赛题十六项和通用十六项均在武大超算的昆明湖 V2 整核 RTL 上从裸机启动运行到成功退出，并通过 NEMU 差分。三组使用同一组输入，共 96 个 FP32 值与独立参考逐位一致。每组的 128 字节输出与对应 QEMU 结果相同。[整核运行记录](results/iree-kunminghu-v2-rtl.txt) · [三组逐行位模式](results/iree-kunminghu-v2-rtl-fp32.csv)

使用前一节生成的三套 `modules/<mode>/project.vmfb`，保留原字节码与其中的 LLVMCPU ELF。每个裸机入口都启动 IREE v3.11.0 的 `local-sync` HAL，建立 VM、加载模块、调用 `q8.project`，并从返回的 FP32 缓冲区读取 32 个原始位模式。串口输出包含一行 `IREE_FP32_BITS`，主机端独立生成参考值并逐位比较。[IREE v3.11.0 同步嵌入示例](https://github.com/iree-org/iree/tree/v3.11.0/samples/simple_embedding) · [裸机入口](iree/rtl/projection.c)

从 `相关证明材料` 执行。沿用前一节的 `work`、IREE 源码、`iree-flatcc-cli`、模型模块和 QEMU 结果，另准备 xPack GNU RISC-V Embedded GCC 14.2.0-3（含 newlib）。为赛题编码版和 `custom-0` 版分别设置 `competition_emu`、`competition_reference` 和 `general_emu`、`general_reference`，分别指向相应的昆明湖 V2 整核模拟器和 NEMU 差分库。标准 RVV 使用赛题编码版整核模拟器。

```bash
(
  set -e
  export RISCV_BARE_PREFIX="$riscv_toolchain/bin/riscv-none-elf-"
  for mode in rvv competition16 general16; do
    emu="$competition_emu"
    reference="$competition_reference"
    qemu_mode="$mode"
    case "$mode" in
      rvv) qemu_mode=rvv-128 ;;
      general16) emu="$general_emu"; reference="$general_reference" ;;
    esac
    out="$work/rtl-$mode"
    bash llvm/projection/iree/build-rtl.sh \
      "$work/iree" "$work/runtime/host/tools" "$work/modules/$mode/project.vmfb" "$out"
    bash llvm/projection/execute.sh rtl "$out/projection-rtl.elf" \
      "$emu" "$reference" "$out/emu.txt"
    python3 -B llvm/projection/iree/check-rtl.py "$out/emu.txt" "$out"
    cmp "$out/expected.bin" "$out/output.bin"
    cmp "$work/results/$qemu_mode/output.bin" "$out/output.bin"
  done
  cmp "$work/rtl-rvv/output.bin" "$work/rtl-competition16/output.bin"
  cmp "$work/rtl-rvv/output.bin" "$work/rtl-general16/output.bin"
)
```
