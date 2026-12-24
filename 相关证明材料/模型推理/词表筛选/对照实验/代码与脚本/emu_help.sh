set -- '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道' '/mnt/d/Desktop/全国RISC-V高水平创新及应用大赛-CIE-香山社区-RISC-V应用创新赛道 - 本机资料/本机归档/E'
set -eu
base="$2/codex-gemwhu-07/kunshan-portable"
file "$base/emu"
ldd "$base/emu" | head -15
"$base/emu" --help | head -45
