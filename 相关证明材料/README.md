# 相关证明材料

本目录保存完整的香山昆明湖 V2 `vdot.vv` 工程源码、RTL/Chisel 实现、测试程序、波形、综合、编译扩展及大模型推理实验数据。所有原 `zip`/`tar` 压缩包均已展开并按功能重分类去重，移除了重复副本与一键复算包装脚本。

> **同步边界**：GitHub 仓库同步 `处理器`、`模型推理`（不含 `模型权重` 与 `输入`）、`运行程序`、`编译扩展`、`交互演示` 中的源码、脚本、说明与汇总数据；`物理设计`、`工具`、`环境构建` 以及大体积二进制、波形、模型权重和原始日志仅留在本机。

---

## 目录一览

| 目录 | 同步状态 | 主要内容 |
| --- | --- | --- |
| `处理器/` | GitHub 已同步 | 香山昆明湖 V2 与 NEMU 源码、Chisel/SV 实现、补丁、测试向量、汇编程序、综合、波形与延迟测量（构建步骤见 `处理器/README.md`） |
| `模型推理/` | GitHub 已同步（不含权重/原输入） | 词表筛选、推测解码、权重共读、设备选型、指令计时、功耗分析、多模型对比、编译优化、量化与混合精度、算子扩展、模型与长上下文、技术说明 |
| `运行程序/` | GitHub 已同步（不含大二进制） | 已展开的 `六层选词`、`三十层共读`、`RV64GCV_Linux` 三个示例程序 |
| `编译扩展/` | GitHub 已同步 | LLVM（`Dot48`/`Outer4`）与 GGML 的点积及选词扩展实现 |
| `交互演示/` | GitHub 已同步 | 静态演示页，浏览器直接打开 `交互演示/索引.html` |
| `物理设计/` | 仅本机保留 | 四词元 QKV 原始 VCD 波形、布线起点、双发射详细布线输入及布局布线与时序资料 |
| `工具/` | 仅本机保留 | 离线 Mill、firtool、sv2v、Maven jar 与 Python wheel |
| `环境构建/` | 仅本机保留 | 集群构建作业脚本与远程构建环境日志 |

---

## 运行程序入口

```bash
# 六层选词（Windows 下需 WSL）：进入 运行程序/六层选词，运行 现场复现.cmd

# 三十层共读（Linux / WSL，GCC + Python 3.10+）
cd 运行程序/三十层共读
python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive

# RV64GCV_Linux（支持 RVV 1.0 的设备或 QEMU 用户态）
cd 运行程序/RV64GCV_Linux
chmod +x gemwhu-rvv
./gemwhu-rvv "Once upon a time" 4
# 或在 x86-64 Linux 下使用 QEMU：
qemu-riscv64-static -cpu rv64,v=true,vlen=128,elen=64,vext_spec=v1.0 ./gemwhu-rvv "Once upon a time" 4
```

---

## 保留压缩格式说明

- `物理设计/` 下约 `46.7 GB` 的 `.vcd.gz` 波形与 `4.35 GB` 的 `.odb.zst` 数据库：受本地磁盘剩余空间限制，且仿真与 OpenROAD 原生支持压缩读取，保持原格式。
- `模型推理/功耗分析/` 下的 `.saif.gz`、`.spef.gz`、`.bin.gz`、`.bin.xz`：功耗分析脚本直接按压缩流读取，保持原格式。
