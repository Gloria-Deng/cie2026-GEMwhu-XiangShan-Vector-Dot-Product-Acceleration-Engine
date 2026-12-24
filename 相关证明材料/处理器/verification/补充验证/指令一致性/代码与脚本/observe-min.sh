cd "$HOME/gemwhu-task16-20261128" || exit
sacct -j 1779971,1779972 -X -n -P -o jobid,state,elapsed,alloccpus,exitcode
squeue -j 1779971,1779972 -h -o "%i %j %T %M %C %R"
ls -l minimal-original/emu 2>/dev/null || :
test ! -f task16-min-meas-1779972.txt || tail -15 task16-min-meas-1779972.txt
test ! -d minimal-original/results || { echo "dated:"; ls -lt minimal-original/results | head -11 | cut -c1-165; }
