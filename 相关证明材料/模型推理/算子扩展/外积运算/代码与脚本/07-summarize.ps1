$ErrorActionPreference = 'Stop'
$root = 'E:/codex-gemwhu-07'
$outer = Join-Path (Get-Location).Path '相关证明材料/applications/q8_gemv/qkv_batch/outer4'
$results = Join-Path $outer 'results'
$inputFolders = @(
    $sources = @("$results/measured-ks-4656165", "$results/measured-carrier-4656165", "$results/measured-whu-4655724", "$results/measured-whu-4657484") |
        Where-Object { Test-Path -LiteralPath $_ }
    Get-ChildItem -LiteralPath $sources -Directory |
        Where-Object Name -in 'first','qkv','ffn','tail' | Select-Object -ExpandProperty FullName
)
$inputFolders += "$results/core-whu-4655723"
$summary = "$root/qkv-measured-summary"
python -X utf8 "$outer/summarize.py" @inputFolders --out $summary
if ($LASTEXITCODE) { throw 'Could not summarize the completed measurements.' }
foreach ($file in 'cycles.csv','reuse.csv','qkv-outer4.png','qkv-outer4.pdf') {
    Copy-Item -LiteralPath "$summary/$file" -Destination "$results/qkv-measured-summary"
}
