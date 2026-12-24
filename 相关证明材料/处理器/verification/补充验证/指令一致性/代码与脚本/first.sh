set -eu
cd "$HOME/gemwhu-task16-20261128"
grep -E -m5 'OutOfMemory|Caused by|Exception in thread|Java heap' minimal-original/elaboration.txt
for pair in unsigned_weight/fixed8 sign_extend_high/fixed8 q4_high_reads_low/q4_high q4_high_reads_low/qkv; do
  echo "$pair"
  grep -Ei 'different|difftest|v[0-9]+[[:space:]]|pc=' "results/$pair.txt" | tail -17 | cut -c1-240
done
