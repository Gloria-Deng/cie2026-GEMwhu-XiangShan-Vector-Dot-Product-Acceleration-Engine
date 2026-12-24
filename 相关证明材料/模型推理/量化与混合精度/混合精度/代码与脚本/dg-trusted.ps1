param([Parameter(Mandatory=$true)][string]$Line,[string]$Upload,[string]$Download)
$dgRemote='dg005445@cloud.dghpc.com'
$dgCommon=@('-i',"$env:USERPROFILE/.ssh/dghpc_dg005445_20261227",'-o','IdentitiesOnly=yes','-o','BatchMode=yes','-o',"UserKnownHostsFile=$env:USERPROFILE/.ssh/known_hosts",'-o','StrictHostKeyChecking=yes','-o','HostKeyAlgorithms=rsa-sha2-512,rsa-sha2-256','-o','ConnectTimeout=8')
foreach ($attempt in 1..6) {
    if ($Upload) { scp -O @dgCommon -P 1014 $Upload "${dgRemote}:$Line" 2>$null }
    elseif ($Download) { scp -O @dgCommon -P 1014 "${dgRemote}:$Line" $Download 2>$null }
    else { ssh @dgCommon -p 1014 $dgRemote $Line 2>$null }
    if ($LASTEXITCODE -ne 255) { exit $LASTEXITCODE }
    if ($attempt -lt 6) { Start-Sleep -Seconds 2 }
}
exit $LASTEXITCODE
