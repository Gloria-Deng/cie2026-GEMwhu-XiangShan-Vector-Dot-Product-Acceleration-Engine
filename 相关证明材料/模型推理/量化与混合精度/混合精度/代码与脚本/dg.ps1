param([Parameter(Mandatory=$true)][string]$Line,[string]$Upload)
$taskRemote='dg005445@cloud.dghpc.com'
$taskCommon=@('-i',"$env:USERPROFILE/.ssh/dghpc_dg005445_20261227",'-o','IdentitiesOnly=yes','-o','BatchMode=yes','-o','UserKnownHostsFile=E:/cie-vdotbench/dghpc-known-host E:/cie-vdotbench/dghpc-ecdsa-host','-o','StrictHostKeyChecking=yes')
if ($Upload) {
    foreach ($attempt in 1..6) {
        scp -O @taskCommon -P 1014 $Upload "${taskRemote}:$Line" 2>$null
        if ($LASTEXITCODE -eq 0) { exit 0 }
    }
} else {
    foreach ($attempt in 1..6) {
        ssh @taskCommon -p 1014 $taskRemote $Line 2>$null
        if ($LASTEXITCODE -ne 255) { exit $LASTEXITCODE }
    }
}
exit $LASTEXITCODE
