param(
    [Parameter(Mandatory)]
    [ValidateSet('ordinary','outer4')]
    [string]$Design,
    [Parameter(Mandatory)]
    [ValidateSet('pack','repeat')]
    [string]$Phase,
    [switch]$Early
)
$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$prefix = "$Design-$Phase"
$wuhan = "/tmp02/chensiyuan/gemwhu-outer4-07-20261127/pin-activity/$prefix"
$carrier = "gemwhu-outer4-07-20261127/physical-transfer/pin-activity/$prefix"
$localFolder = "$root/physical-activity/routed"
$local = "$localFolder/$prefix"
$originalSite = $env:GEMWHU07_SITE
try {
    $env:GEMWHU07_SITE = 'whu'
    $size = "if test -s '$wuhan.zst' && test -s '$wuhan.pins'; then stat -c %s '$wuhan.zst'; fi" | python -X utf8 "$root/remote.py" exec
    if ($LASTEXITCODE -or -not $size -or [long]$size -le 0) { throw "The activity table $prefix is unavailable." }
    New-Item -ItemType Directory -Path $localFolder -Force | Out-Null
    $env:GEMWHU07_SITE = 'whu-sftp'
    if (-not (Test-Path -LiteralPath "$local.zst") -or (Get-Item -LiteralPath "$local.zst").Length -ne [long]$size) {
        python -X utf8 "$root/remote.py" get "$wuhan.zst" "$local.zst.part" "$wuhan.pins" "$local.pins"
        if ($LASTEXITCODE -or (Get-Item -LiteralPath "$local.zst.part").Length -ne [long]$size) {
            throw "The download of $prefix was incomplete."
        }
        Move-Item -LiteralPath "$local.zst.part" -Destination "$local.zst" -Force
    }
    python -X utf8 "$root/remote-carrier.py" carrier cmd 'mkdir -p "$HOME/gemwhu-outer4-07-20261127/physical-transfer/pin-activity"'
    if ($LASTEXITCODE) { throw 'Could not prepare the Carrier transfer directory.' }
    if ($Early) {
        python -X utf8 "$root/remote-carrier.py" carrier cmd "touch '$carrier.early'"
        if ($LASTEXITCODE) { throw 'Could not record the activity source.' }
    }
    python -X utf8 "$root/remote-carrier.py" carrier puts "$local.zst|$carrier.zst" "$local.pins|$carrier.pins"
    if ($LASTEXITCODE) { throw "Could not transfer $prefix to Carrier." }
    python -X utf8 "$root/remote-carrier.py" carrier script "$root/carrier-submit-power-activities.sh" $Design $Phase
    exit $LASTEXITCODE
} finally {
    $env:GEMWHU07_SITE = $originalSite
}
