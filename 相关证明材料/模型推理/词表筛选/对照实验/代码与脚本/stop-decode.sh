set -eu
cd "/project/$USER/gemwhu_decode_20261211"
test "$(cat decode-job.txt)" = 5066162
scancel 5066162_0 5066162_1 5066162_2 5066162_3
date '+%F %T %z'
squeue -r -j 5066162 -o '%.14i %.10T %.12M %.18R'
sacct -nX -j 5066162 --format=JobID,State%22,Elapsed,End,ExitCode
