cd "$HOME/gemwhu-task16-20261128" || exit
sacct -j 1779971,1779972 -X -n -P -o jobid,state,elapsed,alloccpus,exitcode
for f in minimal-original/elaboration-1779971.txt task16-minimal-1779971.txt; do
 test ! -f "$f" || { wc -c "$f"; tail -6 "$f" | cut -c1-300; }
done
