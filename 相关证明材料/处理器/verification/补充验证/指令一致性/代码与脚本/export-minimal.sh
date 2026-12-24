set -euo pipefail
cd "$HOME/gemwhu-task16-20261128"
{
  sacct -j 1779883,1779971,1779972 -X -P -o jobid,jobname,state,elapsed,alloccpus,exitcode
  echo 'Retry used the XiangShan source-supplied espresso in PATH.'
  grep -m1 'java.lang.OutOfMemoryError' minimal-original/elaboration.txt
  echo 'Same DefaultConfig timing binaries and same Q4_0 early image; seed 1 for QKV.'
  grep -E 'HIT GOOD TRAP|Difftest enabled\.|Q4_CYCLES=' minimal-original/results/qkv_seed1.txt
} > minimal-execution.txt
cp task16-min-meas-1779972.txt minimal-measurements.csv
tar -czf minimal-raw-execution.tar.gz minimal-original/results minimal-original/elaboration-1779971.txt task16-minimal-1779971.txt task16-min-meas-1779972.txt
