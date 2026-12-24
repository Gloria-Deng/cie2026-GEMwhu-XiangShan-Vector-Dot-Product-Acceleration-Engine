set -euo pipefail
for item in 1784401:outer4 1784928:ordinary; do
    id=${item%%:*}
    design=${item#*:}
    printf '%s %s\n' "$id" "$design"
    srun --jobid="$id" --overlap --exact -N1 -n1 -c1 bash -c '
        target="$HOME/gemwhu-outer4-07-20261127/physical-split-$1"
        for pid in $(pgrep -u "$USER" -x ld-linux-x86-64); do
            cwd=$(readlink "/proc/$pid/cwd" 2>/dev/null || :)
            if [[ $cwd != "$target" && $cwd != */physical-split-"$1" ]]; then continue; fi
            ps -p "$pid" -o pid,etime,time,rss,%cpu,stat,nlwp
            cat "/proc/$pid/io" | grep -E "^(rchar|wchar|read_bytes|write_bytes):" || :
            for f in /proc/"$pid"/fd/*; do
                file=$(readlink "$f" 2>/dev/null || :)
                case $file in */cts.odb|*/route.guide|*/global.odb|*/global.txt) printf "%s\n" "${file##*/}";; esac
            done
        done
    ' bash "$design"
done
