set -euo pipefail
work="$HOME/gemwhu-outer4-07-20261127"
cd "$work"
cat > inputs/check-route-commands.tcl <<'TCL'
foreach command {design_is_routed detailed_route_num_drvs} {
    puts "$command [info commands $command]"
}
TCL
for package in route-portable route-portable26; do
    "$work/$package/openroad" -no_init -no_splash -exit inputs/check-route-commands.tcl
done
