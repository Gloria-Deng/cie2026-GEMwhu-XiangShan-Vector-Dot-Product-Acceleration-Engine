$root = 'E:/codex-gemwhu-07'
foreach ($site in 'whu','ks','carrier') {
    powershell -NoProfile -ExecutionPolicy Bypass -File "$root/07-collect-$site.ps1" 2> "$root/07-collect-$site-connection.txt"
    if ($LASTEXITCODE) { Write-Warning "Collection from $site could not complete." }
}
powershell -NoProfile -ExecutionPolicy Bypass -File "$root/07-summarize.ps1"
exit $LASTEXITCODE
