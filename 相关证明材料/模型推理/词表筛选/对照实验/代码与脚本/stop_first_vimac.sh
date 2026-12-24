set -eu
pid=589
test "$(readlink /proc/$pid/cwd)" = /mnt/e/codexproject/gemwhu-selection-202612/route/VIMacU
tr '\000' ' ' < "/proc/$pid/cmdline" | grep -q 'route_vector_unit.tcl'
kill -TERM "$pid"
