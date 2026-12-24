$ErrorActionPreference = 'Stop'
$ks = Join-Path $PSScriptRoot 'ks-pinned-dns.ps1'
$fetch = Join-Path $PSScriptRoot 'fetch-sequence.ps1'
$query = 'sacct -X -n -P -j 129187552 -o JobID,State,ExitCode,Elapsed'
$models = @{ '129187552_0' = 'q8_0'; '129187552_1' = 'mix_30' }
$collected = @{}
$previous = ''
while ($collected.Count -lt $models.Count) {
    $status = & $ks $query 2>$null
    if ($LASTEXITCODE -eq 0) {
        $states = foreach ($record in $status) {
            $job, $state, $code, $elapsed = $record.Split('|')
            if (!$models.ContainsKey($job)) { continue }
            "$job $state $code"
            if ($state -eq 'COMPLETED' -and !$collected.ContainsKey($job)) {
                Write-Host "$job $state $elapsed"
                & $fetch -Model $models[$job] | Write-Host
                if ($LASTEXITCODE -eq 0) { $collected[$job] = $true }
            } elseif ($state -match '^(CANCELLED|FAILED|NODE_FAIL|OUT_OF_MEMORY|PREEMPTED|TIMEOUT|BOOT_FAIL|DEADLINE)') {
                throw "$job $state $code $elapsed"
            }
        }
        $current = $states -join "`n"
        if ($current -and $current -ne $previous) {
            Write-Host $current
            $previous = $current
        }
    }
    if ($collected.Count -lt $models.Count) { Start-Sleep -Seconds 275 }
}

$app = '相关证明材料/applications/mixed_precision'
$results = "$app/results"
python -B -X utf8 "$app/timing.py" compare --fixed-input --root "$results/rtl/fixed-decode" `
    --manifests "$results/formats" --models q8_0 mix_30 --cost "$results/rtl/cost.csv" `
    --out "$results/rtl/fixed-decode.csv"
exit $LASTEXITCODE
