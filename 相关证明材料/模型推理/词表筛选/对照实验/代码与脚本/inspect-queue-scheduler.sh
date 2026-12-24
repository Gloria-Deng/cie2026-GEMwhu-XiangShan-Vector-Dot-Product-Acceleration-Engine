job=$(cat "/project/$USER/gemwhu_decode_20261211/slurm-continuation-job.txt")
scontrol show job "$job" -o | tr ' ' '\n' | awk '/^(JobId|Reason|EligibleTime|AccrueTime|StartTime|Requeue|Restarts|JobState|SchedNodeList)=/'
squeue --start -j "$job"
