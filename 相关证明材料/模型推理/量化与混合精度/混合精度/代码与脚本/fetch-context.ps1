param([Parameter(Mandatory=$true)][ValidateSet(64,128)][int]$Context,
      [Parameter(Mandatory=$true)][ValidateSet('q8_0','mix_30')][string]$Model)
$ErrorActionPreference='Stop'
$jobs=@{'64/q8_0'='4664253_0';'64/mix_30'='4664253_1';'128/q8_0'='4664260_2';'128/mix_30'='4664260_3'}
$job=$jobs["$Context/$Model"]
$source='/tmp02/chensiyuan/gemwhu-mixed-09-20261127/task14/long-decode'
$archive="long-$Context-$Model.tar.gz"
$command='set -e; d=/tmp02/$USER/gemwhu-mixed-09-20261127/task14/long-decode; b="$d/rtl/CONTEXT/MODEL"; v="$d/images/CONTEXT/MODEL"; state=$(sacct -X -j SLURM_JOB -n -P -o State | head -1); test "$state" = COMPLETED; grep -E "Difftest enabled|HIT GOOD TRAP|Host time spent" "$b/simulator.txt"; gzip -c "$b/simulator.txt" > "$b/simulator.txt.gz"; tar -czf "$d/NAME" -C "$b" timing.csv simulator.txt.gz -C "$v" execution.csv input-comparison.csv expected-token.txt'
$command=$command.Replace('CONTEXT',"$Context").Replace('MODEL',$Model).Replace('SLURM_JOB',$job).Replace('NAME',$archive)
python -B E:/cie-stories15m/wuhan.py exec $command
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
$local=Join-Path $PSScriptRoot $archive
python -B E:/cie-stories15m/wuhan.py get "$source/$archive" $local
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
python -B -X utf8 (Join-Path $PSScriptRoot 'import-context.py') $local $Model "$Context" $job
exit $LASTEXITCODE
