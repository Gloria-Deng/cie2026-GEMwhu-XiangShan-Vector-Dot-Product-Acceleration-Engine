# environment

对应赛题 1.1 的三层 hello xiangshan 验证程序与输出。

| 文件 / 目录 | 作用 |
| --- | --- |
| `hello_xiangshan.c` / `hello_xiangshan.exe` | 主机层 hello 程序及 Windows 可执行文件。 |
| `hello_baremetal.S` | NEMU/香山裸机层输出 hello 的汇编源码。 |
| `hello.py` / `hello_xiangshan_anyos.py` | 跨平台运行与汇总脚本。 |
| `build_nemu_uart.py` | 构建带 UART 输出的 NEMU hello 镜像。 |
| `run_hello_linux.sh` / `run_hello_nemu.sh` / `run_hello_emu.sh` / `run_all_hello.sh` | 分别跑主机、NEMU、香山整核及串联执行的脚本。 |
| `hello_emu.sbatch` / `vdot_wave.sbatch` | 超算提交 hello 和整核波形抓取的 Slurm 脚本。 |
| `measured_20261102` | 超算任务 3950525 实测的三层原始输出（IP 10.6.6.21）。 |
