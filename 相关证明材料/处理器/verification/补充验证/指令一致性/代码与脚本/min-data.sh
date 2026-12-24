cd "$HOME/gemwhu-task16-20261128"
for row in minimal-original/results/*_seed1.csv; do cat "$row"; done
printf 'Ready metrics files: '
find minimal-original/results -name '*.csv' | wc -l
grep -m3 -E 'Q4_CYCLES|HIT .*TRAP|different at pc' minimal-original/results/qkv_seed1.txt || :
