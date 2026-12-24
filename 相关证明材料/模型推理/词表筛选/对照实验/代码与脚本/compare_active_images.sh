set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
cmp decode-target-cycles/programs/f32_dot.bin decode-target-shortlist/programs/f32_dot.bin
cmp decode-target-cycles/programs/f32_dot.bin adaptive-length/production-bos5/f32_dot.bin
for pid in 506 507 943 2228; do
    printf 'PID %s image: ' "$pid"
    tr '\000' '\n' < "/proc/$pid/cmdline" | awk 'flag {print; exit} $0=="-i" {flag=1}'
done
