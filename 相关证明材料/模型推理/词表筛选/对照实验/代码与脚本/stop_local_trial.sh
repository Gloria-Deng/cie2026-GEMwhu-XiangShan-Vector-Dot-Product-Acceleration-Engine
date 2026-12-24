set -eu
pid=1895
if [ -e "/proc/$pid/cmdline" ]; then
    test "$(readlink /proc/$pid/cwd)" = /mnt/e/codexproject/gemwhu-selection-202612
    tr '\000' ' ' < "/proc/$pid/cmdline" | grep -q 'rag-verified-pond/inference.bin'
    kill -TERM "$pid"
fi
