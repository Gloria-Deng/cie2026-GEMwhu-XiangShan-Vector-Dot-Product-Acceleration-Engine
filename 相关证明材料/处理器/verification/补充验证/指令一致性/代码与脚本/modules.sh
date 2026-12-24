set -eu
base=/tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/XiangShan
for f in VDotU VDotAccUnit; do
 echo ===$f
 grep -n -E 'input|output|assign|signed|decoded|s1_prod|mode|half|pair|prod|VDotAccUnit' "$base/build/rtl/$f.sv" | cut -c1-210 | head -140
done
cat /tmp02/$USER/gemwhu-task05-20261127/q4-build-4642740/xiangshan-build.txt | head -4 | cut -c1-350
find "/tmp02/$USER/gemwhu-task06-20261127" -path '*/elfs/suite_general_*.bin'
find "/project/$USER/vdot" "/tmp02/$USER/gemwhu-issue-03-20261127" -maxdepth 5 \( -name four_native_early_once.elf -o -name four_native_early_once.bin \) | head -15
