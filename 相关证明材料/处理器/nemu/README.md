# nemu

为参考模拟器 NEMU 增加 vdot.vv 语义及协同仿真接口的代码。

| 文件 / 目录 | 作用 |
| --- | --- |
| `apply_nemu_patch.py` | 向 NEMU 源码应用 vdot.vv 补丁的脚本。 |
| `apply_nemu_vx_patch.py` | 应用 VX 扩展补丁的脚本。 |
| `build_vx_arm.sh` | ARM 环境编译脚本。 |
| `msys_shim.hpp` / `patch_msys_build_mk.py` / `patch_msys_output_h.py` | Windows MSYS2 下编译 NEMU 的适配补丁。 |
| `cosim` | NEMU 与香山协同仿真运行程序与构建脚本。 |
| `emu_glue_shim` | DiffTest 胶水层适配代码。 |
