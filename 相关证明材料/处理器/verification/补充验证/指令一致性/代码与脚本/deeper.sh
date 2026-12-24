p="/tmp02/$USER/gemwhu-issue-03-20261127"
grep -nE 'ref=|projection|inputs|measure' "$p/control/default-check.sbatch"
for f in "$p"/results/qkv-{original,wakeup,default-original,default-wakeup}/seed-1/four_native_early_once_seed1.txt; do
  test ! -f "$f" || grep -m2 -Ei 'image|reference model' "$f";
done
d="$p/default-original/XiangShan/out"
find "$d" -maxdepth 5 \( -name 'runClasspath.json' -o -name 'runMain.log' -o -name 'runMain.json' \) | head -30
ls -l /project/$USER/vdot/tools/bin | grep -E 'java|mill|firtool'
