# programs

赛题 2.3 和 3.x 的全部裸机汇编测试与性能基准（.S 源文件、.elf/.bin 镜像、.dis 反汇编）。

- `basic_pos / basic_neg / basic_bound`：阶段二正数、负数、边界值基础功能测试。
- `alias_v0 / alias_v8 / alias_v9`：源/目的寄存器别名测试。
- `bench_dependent_* / bench_independent_*`：依赖链和独立点积的 vdot 与 RVV 基线吞吐测试（n16/n64/n256/n1024）。
其余文件（如 scope_*、清单 json/csv）用于测试 vl 边界行为与程序索引。
