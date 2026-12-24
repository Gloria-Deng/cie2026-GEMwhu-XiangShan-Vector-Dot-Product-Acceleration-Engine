param([ValidateSet("ordinary","outer4")][string]$Design = "outer4")
$ErrorActionPreference = 'Stop'
$taskRoot = 'E:/codex-gemwhu-07'
$traceDir = "$taskRoot/physical-activity/$Design-full"
$wuPrefix = '/tmp02/chensiyuan/gemwhu-outer4-07-20261127'
$caPrefix = 'gemwhu-outer4-07-20261127/physical-transfer/vcd'
[void](New-Item -ItemType Directory -Path $traceDir -Force)
$env:GEMWHU07_SITE = 'whu-sftp'
foreach ($phase in @('packing','projection')) {
    $remote = "$wuPrefix/$phase-activity/$Design/$phase.vcd.gz"
    $local = "$traceDir/$phase.vcd.gz"
    Write-Output "Downloading $phase activity"
    python -X utf8 "$taskRoot/remote.py" resume_get $remote $local
    if ($LASTEXITCODE) { throw "Wuhan transfer failed for $phase." }
    python -X utf8 "$taskRoot/remote-carrier.py" carrier cmd "mkdir -p $caPrefix/$Design"
    if ($LASTEXITCODE) { throw "Could not create the Carrier transfer directory." }
    python -X utf8 "$taskRoot/remote-carrier.py" carrier puts "$local|$caPrefix/$Design/$phase.vcd.gz"
    if ($LASTEXITCODE) { throw "Carrier transfer failed for $phase." }
}
