p="/tmp02/$USER/gemwhu-issue-03-20261127"
scripts="/project/$USER/vdot/gemwhu-issue-03-20261127"
find "$scripts" -maxdepth 3 -name build.sbatch -o -name measure.S
find "$p" -maxdepth 5 \( -name fixed8-64.elf -o -name independent16-256.elf -o -name programs.csv \) | sort | head -120
base="$p/default-original/XiangShan"
du -sh "$base"/{build,out} 2>/dev/null
ls -d "$base"/out* "/tmp02/$USER/stage1_recorded_20261108/cache"
for D in "$base" "$p/wakeup/XiangShan"; do sed -n -e '/class DefaultConfig/,+4p' -e '/class KunminghuV2Config/,+4p' "$D/src/main/scala/top/Configs.scala"; done
