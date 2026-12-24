cd "/project/$USER/gemwhu_decode_20261211" || exit
find rehearsal continuity -maxdepth 3 -type f -printf '%8s %p\n' | head -40
cat rehearsal-5066151.txt
tail -n 35 rehearsal/adaptive-shortlist/emulator.txt
ls -l check-emulator.txt continuity/emulator.txt
sstat -j 5066147.batch,5066150.batch --format=JobID,AveCPU,MaxRSS,NTasks
