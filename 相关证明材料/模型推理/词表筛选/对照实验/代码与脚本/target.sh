set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
cd /mnt/e/codexproject/gemwhu-selection-202612
runtime="$2/codex-gemwhu-07/kunshan-portable"
work="$PWD/adaptive-length"
image="$work/production-bos5/f32_dot_spec.bin"
test -s "$image"
stdbuf -oL -eL "$runtime/emu" --ram-size=128MB --diff="$runtime/nemu.so" -D 2000000 -C 75000000     -i "$image" > "$work/target-bos5.txt" 2>&1 &
pid=$!
printf 'adaptive emulator pid=%s\n' "$pid"
wait "$pid" || status=$?
tail -n 14 "$work/target-bos5.txt"
printf 'adaptive emulator exit=%s\n' "${status:-0}"
test "${status:-0}" -eq 0
