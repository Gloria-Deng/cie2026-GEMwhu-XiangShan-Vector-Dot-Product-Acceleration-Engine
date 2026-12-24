cd "$HOME/gemwhu-task16-20261128"
grep -m6 -E 'LoadUnit_[0-9]+: s2_dcache_real_miss_first_issue,' minimal-original/results/qkv_seed1.txt || :
