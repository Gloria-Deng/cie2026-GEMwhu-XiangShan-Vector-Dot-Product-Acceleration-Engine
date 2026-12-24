param([Parameter(Mandatory=$true)][string]$Line)
$addresses = @(Resolve-DnsName cancon.hpccube.com -Type A -ErrorAction Stop | Where-Object Type -eq 'A' | Select-Object -ExpandProperty IPAddress -Unique)
$pin='HostKeyAlias=[cancon.hpccube.com]:65023'
foreach ($address in $addresses) {
    $endpoint = "csylovedzq@$address"
    ssh -i "$env:USERPROFILE/.ssh/kunshan_vdot_20261124" -o IdentitiesOnly=yes -o BatchMode=yes -o StrictHostKeyChecking=yes -o $pin -o ConnectTimeout=8 -o ServerAliveInterval=12 -o ServerAliveCountMax=2 -p 65023 $endpoint $Line
    if ($LASTEXITCODE -ne 255) { exit $LASTEXITCODE }
}
exit 255
