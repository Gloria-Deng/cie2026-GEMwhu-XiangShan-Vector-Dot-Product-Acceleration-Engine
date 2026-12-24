set -eu
cd "$HOME/gemwhu-task16-20261128"
sacct -j 1779700,1779703 -o jobid,state,elapsed,exitcode -P
for f in task16-1779700.txt task16-build-1779703.txt; do test ! -f "$f" || tail -10 "$f" | cut -c1-500; done
for f in results/original/*.txt; do echo "$f"; grep -Ei 'different|HIT [A-Z]+ TRAP|cycles=|Difftest enabled' "$f" | tail -5 | cut -c1-270; done
