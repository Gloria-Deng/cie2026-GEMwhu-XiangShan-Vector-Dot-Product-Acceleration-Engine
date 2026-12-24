set -eu
cd "/project/$USER/gemwhu_decode_20261211"
job=$(cat slurm-continuation-job.txt)
date '+%F %T %z'
squeue -j "$job" -o '%.14i %.14P %.12T %.12M %.16R'
sacct -nXD -j "$job" --format=JobID,State,Elapsed,ExitCode,NodeList
if [ -e "slurm-continuation-$job.txt" ]; then
    tail -n 30 "slurm-continuation-$job.txt"
fi
if [ -e scheduling/rehearsal/adaptive-shortlist/progress.csv ]; then
    tail -n 4 scheduling/rehearsal/adaptive-shortlist/progress.csv
fi
