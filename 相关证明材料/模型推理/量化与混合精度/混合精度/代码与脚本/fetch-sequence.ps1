param([Parameter(Mandatory=$true)][ValidateSet('q8_0','mix_30')][string]$Model)
$ErrorActionPreference='Stop'
$job=if($Model -eq 'q8_0'){'129187552_0'}else{'129187552_1'}
$ks=Join-Path $PSScriptRoot 'ks-pinned-dns.ps1'
$archive=Join-Path $PSScriptRoot "fixed-$Model.tar.gz"
$line='set -e; d="$HOME/gemwhu-mixed-09-20261127/task14"; b="$d/fullcore/fixed/MODEL"; v="$d/images-v2/fixed/MODEL"; state=$(sacct -X -j SLURM_JOB -n -P -o State | head -1); test "$state" = COMPLETED; grep -Fq "Difftest enabled" "$b/simulator.txt"; gzip -c "$b/simulator.txt" > "$b/simulator.txt.gz"; tar -czf - -C "$b" timing.csv simulator.txt.gz -C "$v" execution.csv input-comparison.csv | base64 -w0'
$line=$line.Replace('MODEL',$Model).Replace('SLURM_JOB',$job)
$packed = & $ks $line
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
[System.IO.File]::WriteAllBytes($archive,[Convert]::FromBase64String(($packed -join '').Trim()))
python -B -X utf8 (Join-Path $PSScriptRoot 'import-sequence.py') $archive $Model $job
exit $LASTEXITCODE
