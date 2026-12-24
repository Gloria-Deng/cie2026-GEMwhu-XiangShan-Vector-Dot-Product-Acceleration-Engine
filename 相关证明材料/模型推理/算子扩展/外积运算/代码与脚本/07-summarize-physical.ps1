param(
    [Parameter(Mandatory)]
    [ValidateSet('pack','repeat')]
    [string]$Phase,
    [ValidateSet('split','open-tracks','cugr','cugr-resume','cugr-direct','cugr-ties','cugr-reset')]
    [string]$Flow = 'split'
)
$ErrorActionPreference = 'Stop'
$outer = Join-Path (Get-Location).Path '相关证明材料/applications/q8_gemv/qkv_batch/outer4'
$results = Join-Path $outer 'results'
$physical = Join-Path $results 'physical-carrier'
if ($Flow -ne 'split') { $physical = Join-Path $physical $Flow }

if ($Phase -eq 'pack') {
    $ordinaryMeasurement = "$results/measured-whu-4655724/qkv/rvv_pack_00.csv"
    $outerMeasurement = "$results/measured-whu-4657484/qkv/outer4_pack_00.csv"
} else {
    $ordinaryMeasurement = "$results/measured-whu-4655724/qkv/rvv_ready_04.csv"
    $outerMeasurement = "$results/measured-whu-4655724/qkv/outer4_ready_04.csv"
}

$summary = "$physical/qkv-$Phase-physical.csv"
python -X utf8 "$outer/physical_summary.py" --phase $Phase --out $summary `
    --original "$physical/ordinary/$Phase" $ordinaryMeasurement `
        "$results/physical-activity-whu/ordinary-$Phase-window.csv" `
    --outer4 "$physical/outer4/$Phase" $outerMeasurement `
        "$results/physical-activity-whu/outer4-$Phase-window.csv"
if ($LASTEXITCODE) { exit $LASTEXITCODE }

$before, $after = Import-Csv -LiteralPath $summary
$areaBefore = [double]$before.routed_standard_um2 + [double]$before.macro_area_um2
$areaAfter = [double]$after.routed_standard_um2 + [double]$after.macro_area_um2
$areaChange = 100 * ($areaAfter / $areaBefore - 1)
$energyChange = 100 * ([double]$after.energy_nj / [double]$before.energy_nj - 1)
Write-Output "$Phase total area $areaBefore -> $areaAfter µm² ($areaChange%)"
Write-Output "$Phase energy $($before.energy_nj) -> $($after.energy_nj) nJ ($energyChange%)"
Write-Output "$Phase routed periods $($before.routed_period_ns) -> $($after.routed_period_ns) ns"
