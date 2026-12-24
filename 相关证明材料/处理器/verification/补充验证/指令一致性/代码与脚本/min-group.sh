cd "$HOME/gemwhu-task16-20261128" || exit
cat minimal-original/results/*.csv | awk -F, '{print $1 "," $3}' | sort | uniq -c
sacct -j 1779972 -X -n -P -o jobid,state,elapsed,exitcode
stat -c '%n : %s' minimal-original/results/qkv_seed1.txt
grep -m3 -E 'Q4_CYCLES|HIT .*TRAP|different at pc' minimal-original/results/qkv_seed1.txt || :
