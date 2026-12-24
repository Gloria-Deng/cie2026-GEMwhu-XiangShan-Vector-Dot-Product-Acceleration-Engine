#!/bin/bash
#SBATCH --job-name=vdot-decode-continuity
#SBATCH --partition=hpxg
#SBATCH --nodes=1
#SBATCH --ntasks=1
#SBATCH --cpus-per-task=8
#SBATCH --mem=12G
#SBATCH --time=00:35:00
#SBATCH --output=continuity-%j.txt
set -euo pipefail
export LC_ALL=C
root="$PWD"
tar -xf dmtcp-4.2.0.tar.gz
(
    cd dmtcp-4.2.0
    ./configure --prefix="$root/dmtcp"
    make -j"$SLURM_CPUS_PER_TASK"
    make install
) > build-dmtcp.txt 2>&1

export PATH="$root/dmtcp/bin:$PATH"
dmtcp_launch --version
mkdir -p continuity
cd continuity
coord_port="$(mktemp "$PWD/port.XXXXXXXX")"
dmtcp_coordinator --port 0 --port-file "$coord_port" --daemon
export DMTCP_COORD_PORT="$(cat "$coord_port")"
trap 'dmtcp_command --quit >/dev/null 2>&1 || true' EXIT
dmtcp_launch --join-coordinator "$root/emu" --ram-size=128MB --diff="$root/nemu.so" \
    -C 120000 -i "$root/adaptive-shortlist.bin" > emulator.txt 2>&1 &
sim=$!
sleep 20
kill -0 "$sim"
dmtcp_command --checkpoint
for retry in $(seq 1 45); do
    if [ -s dmtcp_restart_script.sh ]; then break; fi
    sleep 1
done
ls -lh ckpt_*.dmtcp
dmtcp_command --kill
wait "$sim" || true
dmtcp_restart --join-coordinator ckpt_*.dmtcp
grep -E 'cycleCnt|execute guest|HIT' emulator.txt | tail -8
