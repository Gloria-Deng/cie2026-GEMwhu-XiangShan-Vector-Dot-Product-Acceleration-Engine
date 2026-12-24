set -eu
cd "/project/$USER/gemwhu_decode_20261211"
job=$(cat recover-check-job.txt)
sacct -nX -j "$job" --format=JobID,State,Elapsed,ExitCode,NodeList
if [ -s "recover-check-$job.txt" ]; then cat "recover-check-$job.txt"; fi
adaptive_node=$(squeue -h -j 5066162_3 -o '%N')
port=$(cat decode/adaptive-shortlist/port-5066162.txt)
timeout 8 ./dmtcp/bin/dmtcp_command --coord-host "$adaptive_node" --coord-port "$port" --status
