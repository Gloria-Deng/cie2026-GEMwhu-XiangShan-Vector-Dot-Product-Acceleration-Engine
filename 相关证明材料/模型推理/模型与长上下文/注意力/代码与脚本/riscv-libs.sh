set -eu
cd /project/chensiyuan/vdot/tools/riscv
name=xpack-riscv-none-elf-gcc-14.2.0-3
tar -czf - "$name"/libexec/lib{iconv,isl,mpc,mpfr,gmp,z,zstd}.so.*