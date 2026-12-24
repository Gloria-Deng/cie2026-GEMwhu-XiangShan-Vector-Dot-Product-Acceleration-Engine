# 同一机器字的两种结果 · Two meanings of one OP-V word

用两个独立的 NEMU 运行同一个 32 位机器字 **0xb30c2457**。两份程序都在 0x80000030 执行它，源寄存器为 v16、v24，旧目标为 v8，向量寄存器长 128 位。两套指令定义各用自己的向量配置和模拟器。只切换 vtype 无法把一台处理器变成另一台。

## 在 Linux x86-64 或 WSL 中运行

解压 GEMwhu-XiangShanLab-OPV.zip，进入解压目录。预编译程序需要 Python 3 和 glibc。以下命令只使用本地文件。

```bash
chmod +x runtime/run_image
python3 -B compare.py --out first
python3 -B compare.py --old 0x7fffffff 0x80000000 1000 -1000 \
  --b 1 0 0 0 -1 0 0 0 -1 0 0 0 -1 0 0 0 --out second
```

先手算默认输入的前两组。前四项乘积 8、−14、18、−20，和为 −8。接下来是 −20、18、−14、8，和也为 −8。

| 配置 | 计算 | 首组 v8 的四个有符号 32 位字 | 第二组 |
|---|---|---|---|
| 比赛版，e8 m1 VL16 | 低八项求和，高三个字清零 | −16, 0, 0, 0 | −4, 0, 0, 0 |
| 分组草案 0.7，e32 m1 VL4 | 每四项求和加旧目标，按 32 位回绕 | 2, 12, 4, 82 | −2147483648, 2147483643, 991, −1013 |

第二组第一项把 2147483647 加 1。再试 `python3 -B compare.py --old 0 0 0 0`，先预测哪套结果会变。用 `--a` 和 `--b` 各给 16 个 −128 至 127 的整数可换输入。`compare.S` 在退出前检查所有四个写回字，`compare.py` 从模拟内存读回四个字并与独立计算比较。

## 复编和复核范围

```bash
bash build.sh runtime
cc -O2 source/run_image.c -ldl -o runtime/run_image
python3 -B compare.py
```

交叉编译默认使用 riscv64-unknown-elf-gcc、objcopy、nm 和 objdump，可以设置 RISCV_PREFIX。主机程序使用 1,400 B 的寄存器接口。包内含两套 NEMU 动态库、原许可证、裸机源码与主机运行程序源码。两种配置的机器字定义参见固定版 0.7 编码和当前草案指令表。选用编译器目标时应明确处理器支持的版本。

两种输入的 NEMU 结果在 `results`。每次 47 条。比赛版另用昆明湖 V2 整核差分检查，两次均为 53 条退休、4,379 周期，包含启动、设置、存回、核对和退出。分组草案这两个输入只在对应 NEMU 实测。另有 50 例分组草案整核检查，输入不同。独立压缩包不需要整核仿真器。

## English exercise

Unzip the package on x86-64 Linux or WSL and run the commands above. Each program executes word **0xb30c2457** at the same address with identical source bytes and the same previous destination. Each profile uses its own NEMU library and vector configuration. Changing vtype alone cannot switch instruction sets.

In the contest profile, the first eight signed byte products sum to −16 and the upper three words are cleared. The grouped draft adds four signed products per lane to its previous 32-bit destination. The second input exercises wraparound. Predict what will happen when all four old words are zero, then run `python3 -B compare.py --old 0 0 0 0`. Both the bare-metal program and the host check the four words. The full-core records cover the two contest-profile cases. The grouped results for these exact inputs come from NEMU. The reported cycles include startup and checking.
