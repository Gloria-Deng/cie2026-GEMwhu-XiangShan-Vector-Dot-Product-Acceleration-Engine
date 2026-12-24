set -euo pipefail
cd "$HOME/gemwhu-task16-20261128"
{
  printf 'trial,program,outcome,exit_status\n'
  for run in original disabled unsigned_weight sign_extend_high q4_high_reads_low; do cat "results/$run/"*.csv; done
} > mutations.csv
{
  sacct -j 1779700,1779703,1779707 -X -P -o jobid,jobname,state,elapsed,alloccpus,exitcode
  for file in task16-1779700.txt task16-1779707.txt; do cat "$file"; done
  for run in original disabled unsigned_weight sign_extend_high; do
      grep -m1 'Q4_CYCLES=' "results/$run/qkv.txt" | sed "s/^/$run /"
  done
} > execution.txt
tar -czf raw-execution.tar.gz results task16-1779700.txt task16-build-1779703.txt task16-1779707.txt
