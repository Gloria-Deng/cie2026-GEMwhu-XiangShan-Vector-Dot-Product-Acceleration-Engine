uname -m
cat /etc/os-release | head -6
ldd --version | head -1
for c in gcc g++ cc make python3 perl rsync tar xz git module apptainer singularity iverilog cmake; do command -v "$c"; done
module avail 2>&1 | head -55
df -h . /tmp
ls -d /opt/* /public/* /share/* 2>/dev/null | head -25
getconf _NPROCESSORS_ONLN
