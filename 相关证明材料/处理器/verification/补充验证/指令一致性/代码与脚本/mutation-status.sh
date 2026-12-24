cd "$HOME/gemwhu-task16-20261128" || exit
sacct -j 1779700,1779703,1779707 -X -n -P -o jobid,jobname,state,elapsed,alloccpus,exitcode
for trial in disabled unsigned_weight sign_extend_high q4_high_reads_low; do
  if [ -d "results/$trial" ]; then
    printf '%s\n' "$trial"
    ls -l "results/$trial" | awk 'NR>1 {print $5,$NF}'
    cat "results/$trial"/*.csv 2>/dev/null
  fi
done
