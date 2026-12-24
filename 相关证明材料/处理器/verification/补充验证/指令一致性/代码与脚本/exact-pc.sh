cd "$HOME/gemwhu-task16-20261128" || exit
for pair in unsigned_weight/fixed8 sign_extend_high/fixed8 q4_high_reads_low/q4_high q4_high_reads_low/qkv; do
 echo "$pair"
 grep -E '^\[(2[6-9]|3[01])\] commit|different at pc' "results/$pair.txt"
done
