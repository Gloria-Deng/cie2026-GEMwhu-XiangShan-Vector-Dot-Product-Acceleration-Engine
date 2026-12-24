# scripts

本地与集群通用的构建、配置和运行脚本。

| 文件 / 目录 | 作用 |
| --- | --- |
| `env.sh` | 加载 Mill、firtool 等环境变量。 |
| `install_tools.sh` | 工具安装脚本。 |
| `build_environment.sh` / `build_nemu.sh` / `build_full.sh` | 分别用于准备环境、构建 NEMU 和构建香山整核。 |
| `prepare_tests.py` | 生成测试镜像与配置。 |
| `run_one.py` / `run_tests.py` / `run_full.py` | 单个、批量与完整测量运行入口。 |
| `test_common.py` | 公共辅助函数。 |
| `check_materials.py` | build_environment.sh 调用的输入清单检查脚本。 |
