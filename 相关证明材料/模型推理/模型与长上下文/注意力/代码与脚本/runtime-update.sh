set -eu
base=/project/chensiyuan/vdot
tool="$base/tools/riscv/xpack-riscv-none-elf-gcc-14.2.0-3/libexec"
tar -czf - -C "$tool" libstdc++.so.6.0.32 -C "$base/gemwhu-sequence-20261126" \
    attention-resume/attention_32_f32.bin attention-resume/attention_32_k8.bin attention-resume/attention_32_kv8.bin