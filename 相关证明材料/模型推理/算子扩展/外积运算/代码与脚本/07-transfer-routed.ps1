param(
    [Parameter(Mandatory)]
    [ValidateSet('ordinary', 'outer4')]
    [string]$Design,
    [switch]$LayoutOnly
)

$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$helper = "$root/remote.py"
$archiveName = if ($LayoutOnly) { "$Design-spread.tar.gz" } else { "$Design.tar.gz" }
$kunshan = "/public/home/csylovedzq/gemwhu-outer4-07-20261127/route-split-portable/physical-transfer/$archiveName"
$wuhan = "/tmp02/chensiyuan/gemwhu-outer4-07-20261127/routed-from-ks/$archiveName"
$cache = "$root/route-portable/physical-transfer"
$archive = "$cache/$archiveName"
$previous = $env:GEMWHU07_SITE

try {
    $env:GEMWHU07_SITE = 'ks'
    $size = "stat -c %s '$kunshan'" | python -X utf8 $helper exec
    if ($LASTEXITCODE -or -not ([long]$size -gt 0)) { throw 'The Kunshan routed archive is unavailable.' }
    New-Item -ItemType Directory -Path $cache -Force | Out-Null
    if (-not (Test-Path -LiteralPath $archive) -or (Get-Item -LiteralPath $archive).Length -ne [long]$size) {
        python -X utf8 $helper get $kunshan "$archive.part"
        if ($LASTEXITCODE -or (Get-Item -LiteralPath "$archive.part").Length -ne [long]$size) {
            throw 'Download of the Kunshan routed archive was incomplete.'
        }
        Move-Item -LiteralPath "$archive.part" -Destination $archive -Force
    }

    $env:GEMWHU07_SITE = 'whu'
    $folder = $wuhan.Substring(0, $wuhan.LastIndexOf('/'))
    $existing = "if test -s '$wuhan'; then stat -c %s '$wuhan'; fi" | python -X utf8 $helper exec
    if ($LASTEXITCODE) { throw 'Could not inspect the Wuhan transfer directory.' }
    if ($existing -and [long]$existing -eq [long]$size) {
        Write-Output "$Design $size bytes available in Wuhan."
        return
    }
    "mkdir -p '$folder'" | python -X utf8 $helper exec
    if ($LASTEXITCODE) { throw 'Could not prepare the Wuhan transfer directory.' }
    python -X utf8 $helper put $archive "$wuhan.part"
    if ($LASTEXITCODE) { throw 'Upload of the routed archive to Wuhan failed.' }
    "test `$(stat -c %s '$wuhan.part') -eq $size && mv -f '$wuhan.part' '$wuhan'" | python -X utf8 $helper exec
    if ($LASTEXITCODE) { throw 'The Wuhan transfer did not finish.' }
    Write-Output "$Design $size bytes available in Wuhan."
} finally {
    $env:GEMWHU07_SITE = $previous
}
