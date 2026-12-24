param([Parameter(Mandatory=$true)][string]$Line,[string]$Upload,[string]$Download)
$taskRemote='csylovedzq@cancon.hpccube.com'
$taskCommon=@('-i',"$env:USERPROFILE/.ssh/kunshan_vdot_20261124",'-o','IdentitiesOnly=yes','-o','BatchMode=yes','-o','StrictHostKeyChecking=yes','-o','ConnectTimeout=8')
if ($Upload) { scp -O @taskCommon -P 65023 $Upload "${taskRemote}:$Line" }
elseif ($Download) { scp -O @taskCommon -P 65023 "${taskRemote}:$Line" $Download }
else { ssh @taskCommon -p 65023 $taskRemote $Line }
exit $LASTEXITCODE
