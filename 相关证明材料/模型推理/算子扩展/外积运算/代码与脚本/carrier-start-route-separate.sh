set -euo pipefail
w="$HOME/gemwhu-outer4-07-20261127"
cd "$w"
old=1784398
test -s "physical-split-ordinary/cts.odb"
test ! -s "physical-split-ordinary/global.odb"
if [[ "$(squeue -j "$old" -h -o '%t %N')" == 'R c0025' ]]; then
    scancel --state=RUNNING "$old"
fi
if [[ ! -s carrier-route-ordinary-large.job ]]; then
    if ! sbatch --parsable --hold -p fat1 -J gemwhu07-route-ordinary-large -c 16 --mem=500000M -t 20:00:00 \
        -o "$w/carrier-route-ordinary-%j.txt" carrier-route-stage.sbatch "$w" ordinary global detailed final > carrier-route-ordinary-large.job; then
        sbatch --parsable --hold -p batch --exclude=c0025 -J gemwhu07-route-ordinary-large -c 16 --mem=470000M -t 20:00:00 \
            -o "$w/carrier-route-ordinary-%j.txt" carrier-route-stage.sbatch "$w" ordinary global detailed final > carrier-route-ordinary-large.job
    fi
fi
id=$(cut -d';' -f1 carrier-route-ordinary-large.job)
scontrol update JobID=1784511 Dependency="afterok:$id"
cp carrier-route-ordinary-large.job carrier-route-ordinary.job
scontrol release "$id"
printf 'new ordinary route: %s\n' "$id"
squeue -j "$id,1784401,1784511" -h -o '%i|%P|%t|%r|%N'
