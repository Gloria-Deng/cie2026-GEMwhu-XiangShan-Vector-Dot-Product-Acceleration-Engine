set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
emu="$2/codex-gemwhu-07/kunshan-portable/emu"
readelf -h "$emu" | sed -n '/Type:/p'
nm -C "$emu" | awk '/ (B|b|D|d|T|t) / && /Emulator::(execute|tick|cycle)|cycleCnt|cycles_encoded|cycles_total|cycle_count|ncycle|cyclecnt|sim_time|EmuLocal|cpu_exec/ {print; if (++n == 42) exit}'
