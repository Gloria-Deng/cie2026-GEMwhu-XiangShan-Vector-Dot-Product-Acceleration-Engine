set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
for d in physical-{split,open-tracks,cugr,cugr-resume,cugr-direct,cugr-ties}-{ordinary,outer4}; do
    [[ -d "$d" ]] || continue
    printf '%s\n' "$d"
    for f in global.txt global.openroad.txt route-initial.guide global-initial.odb hold-placed.odb ties-placed.odb route.guide global.odb detailed.txt detailed.odb final.txt final.odb routed.spef routed.v; do
        if [[ -e "$d/$f" ]]; then stat -c '%n %s %y' "$d/$f"; fi
    done
    for phase in global detailed final; do
        if [[ -s "$d/$phase.openroad.txt" ]]; then
            tail -n 10 "$d/$phase.openroad.txt"
        elif [[ -s "$d/$phase.txt" ]]; then
            tail -n 10 "$d/$phase.txt"
        fi
    done
done
ids=1784401,1784928
for jobfile in carrier-route-recovery-*.job carrier-route-open-tracks-*.job carrier-route-cugr-*.job; do
    if [[ -s "$jobfile" ]]; then ids="$ids,$(cut -d';' -f1 "$jobfile")"; fi
done
for id in $(squeue -h -j "$ids" -t RUNNING -o '%i'); do
    printf 'job %s\n' "$id"
    timeout 12s srun --jobid="$id" --overlap --exact -N1 -n1 -c1 bash -c '
        hostname
        free -m
        ps -u "$USER" -o etime=,time=,rss=,stat=,comm= | grep -E "ld-linux|openroad"
    ' || printf 'resource sampling unavailable for %s\n' "$id"
done
