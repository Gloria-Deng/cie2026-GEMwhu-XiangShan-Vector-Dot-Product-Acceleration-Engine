#!/bin/bash
gemwhu_assets=${GEMWHU_ASSETS:-$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)/本机依赖}
set -eu
source "$(dirname "${BASH_SOURCE[0]}")/../archive.sh"
work=$gemwhu_assets/gemwhu-final20
ccdir="$work/ccache-tools"
export CCACHE_DIR="$work/ccache"
mkdir -p "$ccdir"
base=("$GEMWHU_ARCHIVE"/cie-mixed-14/long-decode)
prefix="$base/xpack-riscv-none-elf-gcc-14.2.0-3/bin/riscv-none-elf-"
for cmd in gcc nm objcopy; do
    tool="$ccdir/riscv-none-elf-$cmd"
    launcher=
    if [[ $cmd == gcc ]]; then launcher="ccache "; fi
    printf -v content '#!/bin/bash\nexec %s%q "$@"\n' "$launcher" "$prefix$cmd"
    if ! cmp -s "$tool" <(printf '%s' "$content"); then
        printf '%s' "$content" >"$tool.$$"
        chmod +x "$tool.$$"
        mv "$tool.$$" "$tool"
    fi
done
