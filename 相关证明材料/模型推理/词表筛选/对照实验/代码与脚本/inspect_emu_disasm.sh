set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
emu="$2/codex-gemwhu-07/kunshan-portable/emu"
nm "$emu" | awk '/Emulator.*tick/ {print; if (++n == 10) exit}'
nm -C "$emu" | awk '/ [BbDd] / && /[Tt]ime|[Cc]ycle|[Cc]ounter|dut_ptr|difftest/ && !/__V|std::|typeinfo/ {print; if (++n == 46) exit}'
objdump -d --demangle --start-address=0x4220f0 --stop-address=0x422320 "$emu" | sed -n '1,154p'
