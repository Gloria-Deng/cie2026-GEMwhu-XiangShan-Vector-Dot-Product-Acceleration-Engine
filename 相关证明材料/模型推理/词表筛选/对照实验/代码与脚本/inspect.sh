printf 'ROOT=%s\n' "$HOME"
find "$HOME" -mindepth 1 -maxdepth 1 -type d \( -iname '*dmtcp*' -o -iname '*vdot*' -o -iname '*gemwhu*' -o -iname '*cie*' \) -printf '%f\n'
printf '%s\n' 'CPU configuration:'
sinfo -N -p hpxg -o '%N %t %c %m %e %O' | head -15
printf '%s\n' 'Tools:'
command -v dmtcp_launch || true
module -t avail dmtcp 2>&1 | head -25
command -v gcc g++ make cmake tar zstd
sacctmgr -n show assoc where user="$USER" format=partition,qos%55,defaultqos
