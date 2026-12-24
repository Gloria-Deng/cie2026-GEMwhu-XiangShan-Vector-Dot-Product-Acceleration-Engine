set -e
cd /mnt/e/cie-mixed-14/long-decode
tar -xzf xpack-riscv-none-elf-gcc-14.2.0-3-linux-x64.tar.gz
tar -xzf llama-77026f6e.tar.gz 'llama.cpp-77026f6e6184730c060727c52dd0fe306cd77f2e/ggml'
./xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-gcc -dumpversion
./xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-gcc -print-multi-directory -march=rv64gcv_zba_zbb -mabi=lp64d
