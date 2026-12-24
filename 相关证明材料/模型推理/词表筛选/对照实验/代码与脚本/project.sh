ls -ld /project "/project/$USER" "/scratch/$USER" "$HOME/project" "$HOME/scratch" /local /localscratch /workfs 2>/dev/null || true
df -hT /project "$HOME/project" "$HOME/scratch" /local /localscratch /workfs 2>/dev/null || true
if [ -d /project ]; then lfs quota -u "$USER" /project | head -20; fi
ls -lh "$HOME/gemwhu_decode_20261211"
du -sh "$HOME/vdot-tools" "$HOME/gemwhu-task11-transfer-20261128"
squeue -u "$USER"
