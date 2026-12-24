printf 'Mounted filesystems\n'
df -hT "$HOME" /tmp /scratch /work /data /public /public/home /share /gpfs 2>/dev/null || true
printf '\nAccount quota\n'
if command -v lfs >/dev/null; then lfs quota -u "$USER" "$HOME" | head -20; fi
if command -v quota >/dev/null; then quota -s || true; fi
printf '\nJob directory\n'
du -h "$HOME/gemwhu_decode_20261211" | tail -4
printf '\nScratch paths\n'
env | sort | awk -F= '$1 ~ /SCRATCH|WORKDIR|TMPDIR/ {print}'
for directory in /work /scratch /data /public /public/home /share /gpfs /home2 "/work/$USER" "/scratch/$USER" "/data/$USER" "/public/home/$USER"; do
    if [ -d "$directory" ]; then ls -ld "$directory"; fi
done
printf '\nPrior simulator reuse\n'
find "$HOME/vdot-tools" "$HOME/gemwhu-task11-transfer-20261128" -maxdepth 4 \( -name emu -o -name nemu.so -o -name dmtcp_launch \) -printf '%s %p\n' | head -30
