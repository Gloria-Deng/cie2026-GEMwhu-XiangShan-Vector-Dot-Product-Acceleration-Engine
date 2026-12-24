#!/bin/bash
set -u
root=/tmp/gemwhu-ubuntu-jammy-dec1
stage=$(ls -td /tmp/gemwhu-openroad-runtime.* | head -1)
printf 'root %s stage %s\n' "$root" "$stage"
chroot "$root" /usr/bin/openroad -version
printf 'chroot %s\n' "$?"
"$stage/lib/ld-linux-x86-64.so.2" --library-path "$stage/lib" --list "$stage/openroad.bin" | grep -Ei 'not found|libortools|libstdc\+\+|/lib/' | head -15
readelf -d "$stage/openroad.bin" | grep -E 'RPATH|RUNPATH'
command -v strace gdb patchelf || true
chroot "$root" ldd /usr/bin/openroad | grep -E 'not found|ld-linux'
"$stage/lib/ld-linux-x86-64.so.2" --help | head -1