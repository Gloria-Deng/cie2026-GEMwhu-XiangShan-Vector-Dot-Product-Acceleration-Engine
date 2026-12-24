# 运行程序

三个已展开的可运行示例程序。

| 文件 / 目录 | 作用 |
| --- | --- |
| `六层选词` | Stories15M 六层推理与按输入选词程序；Windows 下装好 WSL 后双击 现场复现.cmd 即可依次跑点积、投影、六层推理和选词。含 fixed8_*.py、live224*.py 及 runtime/。 |
| `三十层共读` | SmolLM2 三十层共读推理程序；在 Linux/WSL 下执行 python3 -B live30.py "Once upon a time," --tokens 4 --head shared --adaptive。 |
| `RV64GCV_Linux` | 面向 RVV 1.0 Linux 设备或 QEMU 用户态的程序包，含源码 src/、许可证 licenses/ 和可执行文件 gemwhu-rvv（二进制仅本地保留）。 |
