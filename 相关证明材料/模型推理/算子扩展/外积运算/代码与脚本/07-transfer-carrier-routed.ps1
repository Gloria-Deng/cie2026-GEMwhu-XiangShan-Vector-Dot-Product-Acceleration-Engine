param(
    [Parameter(Mandatory)]
    [ValidateSet('ordinary','outer4')]
    [string]$Design,
    [switch]$GateOnly,
    [switch]$Early
)
$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$archiveName = if ($GateOnly -or $Early) { "$Design-export.tar.zst" } else { "$Design.tar.zst" }
$carrierName = if ($Early) { "$Design-early-export.tar.zst" } else { $archiveName }
$remote = "gemwhu-outer4-07-20261127/physical-transfer/$carrierName"
$localFolder = "$root/route-portable/physical-transfer/carrier"
$local = "$localFolder/$carrierName"
$wuhan = "/tmp02/chensiyuan/gemwhu-outer4-07-20261127/routed-from-ks/$archiveName"
$originalSite = $env:GEMWHU07_SITE
try {
    $size = python -X utf8 "$root/remote-carrier.py" carrier cmd "stat -c %s $remote"
    if ($LASTEXITCODE -or -not ([long]$size -gt 0)) { throw 'The routed archive is unavailable on Carrier.' }
    New-Item -ItemType Directory -Path $localFolder -Force | Out-Null
    if (-not (Test-Path -LiteralPath $local) -or (Get-Item -LiteralPath $local).Length -ne [long]$size) {
        python -X utf8 "$root/remote-carrier.py" carrier get $remote "$local.part"
        if ($LASTEXITCODE -or (Get-Item -LiteralPath "$local.part").Length -ne [long]$size) {
            throw 'The download from Carrier was incomplete.'
        }
        Move-Item -LiteralPath "$local.part" -Destination $local -Force
    }
    $env:GEMWHU07_SITE = 'whu'
    $sizeInWuhan = "if test -s '$wuhan'; then stat -c %s '$wuhan'; fi" | python -X utf8 "$root/remote.py" exec
    if ($LASTEXITCODE) { throw 'Could not inspect the Wuhan transfer directory.' }
    if ($sizeInWuhan -and [long]$sizeInWuhan -eq [long]$size) {
        Write-Output "$Design $size bytes available in Wuhan."
        return
    }
    $env:GEMWHU07_SITE = 'whu-sftp'
    python -X utf8 "$root/remote.py" put $local "$wuhan.part"
    if ($LASTEXITCODE) { throw 'Could not send the routed archive to Wuhan.' }
    $env:GEMWHU07_SITE = 'whu'
    "test `$(stat -c %s '$wuhan.part') -eq $size && mv -f '$wuhan.part' '$wuhan'" |
        python -X utf8 "$root/remote.py" exec
    if ($LASTEXITCODE) { throw 'The Wuhan archive did not match the transferred length.' }
    Write-Output "$Design $size bytes available in Wuhan."
} finally {
    $env:GEMWHU07_SITE = $originalSite
}
