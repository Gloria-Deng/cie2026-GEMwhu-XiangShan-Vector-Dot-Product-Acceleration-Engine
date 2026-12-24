param(
    [Parameter(Mandatory)][ValidateSet('ordinary','outer4')][string]$Design,
    [Parameter(Mandatory)][ValidateSet('pack','repeat')][string]$Phase
)
$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$env:GEMWHU07_SITE = 'whu'
$prefix = "gemwhu-outer4-07-20261127/physical-transfer/pin-activity/$Design-$Phase"
python -X utf8 "$root/remote-carrier.py" carrier cmd "mkdir -p gemwhu-outer4-07-20261127/physical-transfer/pin-activity && touch '$prefix.from-wuhan'"
if ($LASTEXITCODE) { exit $LASTEXITCODE }
$submit = @'
set -euo pipefail
w=/tmp02/$USER/gemwhu-outer4-07-20261127
physical=/tmp02/$USER/gemwhu-issue-03-20261127
design=DESIGN_VALUE
phase=PHASE_VALUE
cd "$w"
test -s "routed-from-ks/$design-export.tar.zst"
jobfile="whu-export-phase-$design-$phase.job"
if [[ ! -s "$jobfile" ]]; then
    sbatch --parsable -p hpxg -J "gemwhu07-export-$design-$phase" -c 2 --mem=16000M -t 18:00:00 \
        -o "$w/whu-export-activities-$design-$phase-%j.txt" whu-export-single-activity.sbatch \
        "$w" "$physical" "$design" "$phase" > "$jobfile"
fi
cat "$jobfile"
'@
$submit.Replace('DESIGN_VALUE',$Design).Replace('PHASE_VALUE',$Phase) | python -X utf8 "$root/remote.py" exec
exit $LASTEXITCODE