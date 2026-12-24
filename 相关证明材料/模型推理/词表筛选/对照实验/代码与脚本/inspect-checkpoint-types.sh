cd "/project/$USER/gemwhu_decode_20261211" || exit
file decode/{greedy,full-draft,fixed-shortlist}/*.dmtcp.temp
find decode -maxdepth 3 -type f -name '*.dmtcp*' -printf '%s %p\n'
for task in 0 1 2 3; do
    scontrol show job "5066162_$task" -o | tr ' ' '\n' | awk '/^(JobId|ArrayJobId|ArrayTaskId|Requeue|Restarts|TimeLimit|JobState)=/'
done
