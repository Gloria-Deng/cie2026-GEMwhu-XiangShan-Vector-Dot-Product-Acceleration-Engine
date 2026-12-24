cd "/project/$USER/gemwhu_decode_20261211" || exit
squeue -u "$USER" -o '%.14i %.14P %.34j %.12T %.12M %.18R'
sacct -nX -j 5066147,5066150 --format=JobID,JobName%36,State,Elapsed,ExitCode
for file in check-5066147.txt check-emulator.txt continuity-5066150.txt build-dmtcp.txt; do
    if [ -s "$file" ]; then
        printf '\n%s\n' "$file"
        tail -n 12 "$file"
    fi
done
