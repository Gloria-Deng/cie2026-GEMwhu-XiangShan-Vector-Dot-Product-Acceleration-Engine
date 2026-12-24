set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127"
q="/project/$USER/vdot/gemwhu-issue-03-20261127"
find "$q" "$p" -maxdepth 3 -type f \( -name 'qkv-4643*.txt' -o -name 'qkv-46449*.txt' -o -name '*image*check*' -o -name 'build-464*' \) | sort | head -55
grep -n VdotCfg "$p/default-original/XiangShan/src/main/scala/xiangshan/Parameters.scala" | head
squeue -j 4662746 -h -o "%i %T %C %R"
sacct -j 4643621,4644900,4653439 -P -n -o jobid,state,elapsed,alloccpus
