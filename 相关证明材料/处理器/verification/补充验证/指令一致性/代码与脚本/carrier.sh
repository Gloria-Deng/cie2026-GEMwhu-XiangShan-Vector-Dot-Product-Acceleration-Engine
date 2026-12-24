pwd
command -v sbatch
command -v verilator
command -v clang++
ls -A
ls -d /project /tmp02 /share /data /scratch /work /public 2>/dev/null
sinfo -h -o "%P %l %C" | head -15
squeue -u "$USER" -h -o "%i %j %T %C %R" | head -20
find "$HOME" -maxdepth 5 \( -iname '*xiangshan*' -o -name emu -o -iname '*gemwhu*' -o -name verilator \) 2>/dev/null | head -45
