set -euo pipefail
cd "/project/$USER/gemwhu_decode_20261211"
adaptive_node=$(squeue -h -j 5066162_3 -o '%N')
port=$(cat decode/adaptive-shortlist/port-5066162.txt)
restart=decode/adaptive-shortlist/dmtcp_restart_script.sh
before=$(stat -Lc %Y "$restart")
tail -n 1 decode/adaptive-shortlist/progress.csv
timeout 15 ./dmtcp/bin/dmtcp_command --coord-host "$adaptive_node" --coord-port "$port" --checkpoint
for attempt in $(seq 1 45); do
    if [ "$(stat -Lc %Y "$restart")" -gt "$before" ]; then
        ls -lh decode/adaptive-shortlist/*.dmtcp
        scontrol requeue 5066162_3
        squeue -r -j 5066162 -o '%.14i %.14P %.10T %.12M %.16R'
        exit 0
    fi
    sleep 1
done
exit 1
