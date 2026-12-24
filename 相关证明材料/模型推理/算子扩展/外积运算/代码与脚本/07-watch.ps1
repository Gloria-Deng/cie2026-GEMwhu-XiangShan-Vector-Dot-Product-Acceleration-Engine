param([int]$Minutes = 12, [switch]$Initialize)
$root = 'E:/codex-gemwhu-07'
$knownPath = "$root/07-watch-state.txt"
$script = @"
w=/tmp02/`$USER/gemwhu-outer4-07-20261127
d="`$w/stride-final.LoQ48x"
date '+%m-%d %T'
jobs='4655724,4657684,4657736,4656543,4661501,4661502,4658659,4660634,4660637,4659643,4659731,4660615,4660632,4660773,4662094,4662095,4661355,4661890,4662103,4662465,4662784,4663691,4663864,4664249,4664252,4664266,4665341,4665381,4665758,4665759,4666258,4666650,4667449,4667450'
for jf in "`$w"/whu-export-phase-*.job; do
    if [[ -s "`$jf" ]]; then jobs="`$jobs,`$(cat "`$jf")"; fi
done
sacct -X -n -P -j "`$jobs" -o JobID,State,Elapsed
for design in ordinary outer4; do
    for phase in pack repeat; do
        prefix="`$w/pin-activity/`$design-`$phase"
        if [[ -s "`$prefix.zst" && -s "`$prefix.pins" ]]; then printf 'stage Wuhan activity %s %s %s\n' "`$design" "`$phase" "`$(cat "`$prefix.pins")"; fi
    done
done
if grep -Fxq 'floorplan completed' "`$w/physical-route-512-4661502.txt" 2>/dev/null; then echo 'stage candidate floorplan completed'; fi
for jid in 4662094 4662095; do
  for phase in spread place cts global detailed final; do
    if grep -Fxq "`$phase completed" "`$w/physical-route-split-`$jid.txt" 2>/dev/null; then
      printf 'stage Wuhan %s %s completed\n' "`$jid" "`$phase"
    fi
  done
done
for f in "`$w"/measured/*/*.csv "`$d"/measured/*/*.csv; do
  if [[ -s "`$f" ]]; then
    printf '%s ' "`$f"
    tail -n 1 "`$f"
  fi
done
"@
$known = if (Test-Path -LiteralPath $knownPath) { Get-Content -LiteralPath $knownPath } else { @() }
$end = (Get-Date).AddMinutes($Minutes)
do {
    $lines = $script | python -X utf8 "$root/remote.py" exec 2> "$root/07-watch-whu-connection.txt"
    if ($LASTEXITCODE) {
        if ((Get-Date) -ge $end) { Write-Output "Wuhan connection unavailable."; exit $LASTEXITCODE }
        Start-Sleep -Seconds 55
        continue
    }
    $current = @($lines | ForEach-Object {
        if ($_ -match '^(\d[^|]*\|[^|]*)\|') { $Matches[1] }
        elseif ($_ -like 'stage *') { $_ }
        elseif ($_ -match '^(\S+\.csv) ') { $Matches[1] }
    })
    $changes = @(Compare-Object -ReferenceObject @('state'; $known) -DifferenceObject @('state'; $current))
    if ($Initialize -or $changes -or ((Get-Date) -ge $end)) {
        $current | Set-Content -LiteralPath $knownPath -Encoding ascii
        $added = @($changes | Where-Object SideIndicator -eq '=>' | ForEach-Object InputObject)
        $lines | Where-Object {
            if ($_ -match '^(\S+\.csv) ') { $Initialize -or ($Matches[1] -in $added) }
            elseif ($_ -match '^(\d[^|]*\|[^|]*)\|') { $Initialize -or ($Matches[1] -in $added) }
            elseif ($_ -like 'stage *') { $Initialize -or ($_ -in $added) }
            else { $Initialize -or $changes.Count -gt 0 }
        }
        break
    }
    Start-Sleep -Seconds 55
} while ($true)






