set -eu
base=/project/chensiyuan/vdot/tools/riscv
name=xpack-riscv-none-elf-gcc-14.2.0-3
tar --exclude="$name/bin/*gdb*" --exclude="$name/lib/python3.12" --exclude="$name/share" -czf - -C "$base" "$name"