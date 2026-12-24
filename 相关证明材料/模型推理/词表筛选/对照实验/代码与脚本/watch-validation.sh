cd "/project/$USER/gemwhu_decode_20261211" || exit
squeue -u "$USER" -o '%.14i %.14P %.34j %.12T %.12M %.18R'
sacct -nX -j 5066147,5066150,5066154,5066155 --format=JobID,JobName%36,State,Elapsed,ExitCode,NodeList
for file in check-emulator.txt continuity/emulator.txt rehearsal-5066154.txt rehearsal-5066155.txt rehearsal/adaptive-shortlist/progress.csv; do
    if [ -s "$file" ]; then
        printf '\n%s\n' "$file"
        tail -n 8 "$file" | cut -c 1-220
    fi
done
