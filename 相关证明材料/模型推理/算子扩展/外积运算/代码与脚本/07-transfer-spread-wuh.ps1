param(
    [Parameter(Mandatory)]
    [ValidateSet('ordinary', 'outer4')]
    [string]$Design
)

$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$helper = "$root/remote.py"
$wuhan = '/tmp02/chensiyuan/gemwhu-outer4-07-20261127/routed-from-ks'
$name = "$Design-spread.odb"
$path = "$root/route-portable/physical-transfer/$name"
$size = (Get-Item -LiteralPath $path).Length
$env:GEMWHU07_SITE = 'whu'
$env:GEMWHU07_SSH_COMPRESS = '1'

$existing = "mkdir -p '$wuhan' && if test -s '$wuhan/$name'; then stat -c %s '$wuhan/$name'; fi" |
    python -X utf8 $helper exec
if ($LASTEXITCODE) { exit $LASTEXITCODE }
if (-not $existing -or [long]$existing -ne $size) {
    $env:GEMWHU07_SITE = 'whu-sftp'
    python -X utf8 $helper put $path "$wuhan/$name.part"
    if ($LASTEXITCODE) { exit $LASTEXITCODE }
    $env:GEMWHU07_SITE = 'whu'
    "test `$(stat -c %s '$wuhan/$name.part') -eq $size && mv -f '$wuhan/$name.part' '$wuhan/$name'" |
        python -X utf8 $helper exec
    if ($LASTEXITCODE) { exit $LASTEXITCODE }
}
Write-Output "$name $size bytes available in Wuhan."
