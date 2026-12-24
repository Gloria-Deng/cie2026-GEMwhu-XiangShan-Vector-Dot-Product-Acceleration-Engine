set -eu
cd "$HOME/gemwhu-task16-20261128"
for pair in unsigned_weight/fixed8 sign_extend_high/fixed8 q4_high_reads_low/q4_high q4_high_reads_low/qkv; do
  echo "$pair"
  sed -n '14,58p' "results/$pair.txt" | cut -c1-230
done
squeue -j 1779971,1779972 -h -o "%i %j %T %M %C %R"
