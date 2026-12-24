set -euo pipefail
umask 077
run="/project/$USER/gemwhu_decode_20261211"
home_run="$HOME/gemwhu_decode_20261211"
mkdir -p "$run"
mv -- "$home_run/inputs.tar.zst" "$run/"
cd "$run"
zstd --long=27 -dc inputs.tar.zst | tar -xf -
chmod 700 emu
check=$(sbatch --parsable check.sbatch)
printf '%s\n' "$check" > check-job.txt
printf 'check_job=%s\n' "$check"
cd "$home_run"
rm -- adaptive-shortlist.bin cases.csv check.sbatch emu fixed-shortlist.bin full-draft.bin greedy.bin nemu.so
cd "$HOME"
rmdir -- "$home_run"
squeue -j "$check" -o '%.14i %.14P %.34j %.10T %.12M %.16R'
