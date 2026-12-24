cd "$HOME/gemwhu-task16-20261128" || exit
grep -inE 'exception|error|warn|no such|assert|firtool|not found|failure' minimal-original/elaboration.txt | tail -28 | cut -c1-390
sacct -j 1779883 -X -n -P -o jobid,state,elapsed,exitcode
wc -l minimal-original/elaboration.txt
