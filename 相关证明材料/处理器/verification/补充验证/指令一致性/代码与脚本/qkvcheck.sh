p="/tmp02/$USER/gemwhu-issue-03-20261127"
ls -l "$p/image-check"
find "$p/image-check" -maxdepth 1 -type f -printf '%f %s\n'
sacct -j 4643621,4644900 -X -n -P -o jobid,jobname,workdir%180,submitline%500
ls -l "/project/$USER/vdot/q4-four-20261126/early-retake/"
for f in "$p"/results/{original,wakeup,default-original,default-wakeup}/fixed8_64_seed1.txt; do head -10 "$f" | grep -Ei 'reference|library|ram|Diff'; done
