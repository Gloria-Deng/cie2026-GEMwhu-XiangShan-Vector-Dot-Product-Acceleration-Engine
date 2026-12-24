set -eu
cd /project/chensiyuan/vdot/tools/riscv
name=xpack-riscv-none-elf-gcc-14.2.0-3
g=lib/gcc/riscv-none-elf/14.2.0
x=libexec/gcc/riscv-none-elf/14.2.0
m=rv64imafdc_zicsr/lp64d
tar -czf - \
  "$name"/bin/riscv-none-elf-{gcc,as,ld,nm,objcopy} \
  "$name"/"$x"/{cc1,collect2,liblto_plugin.so} \
  "$name"/"$g"/{include,include-fixed,libgcc.a,"$m"} \
  "$name"/riscv-none-elf/{bin,include} \
  "$name"/riscv-none-elf/lib/{ldscripts,"$m"} \
  "$name"/lib64