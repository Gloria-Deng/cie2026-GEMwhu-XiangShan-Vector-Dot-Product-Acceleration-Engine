#!/bin/bash
set -euo pipefail
work=/mnt/e/codex-gemwhu-07/openroad26
stage=$(mktemp -d /tmp/gemwhu-openroad26.XXXXXX)
dpkg-deb -x "$work/openroad_26Q2-1164-g08f67ee5ec_amd64-ubuntu-22.04.deb" "$stage"
find "$stage" -name openroad -type f
binary=$(find "$stage" -name openroad -type f -print -quit)
printf '%s\n' "$stage" > "$work/wsl-package-root.txt"
ldd "$binary"