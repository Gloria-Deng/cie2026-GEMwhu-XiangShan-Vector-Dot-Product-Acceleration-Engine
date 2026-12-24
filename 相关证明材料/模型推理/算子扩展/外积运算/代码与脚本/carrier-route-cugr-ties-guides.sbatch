#!/usr/bin/env bash
set -euo pipefail
work="$1"
design="$2"
cd "$work/physical-cugr-ties-$design"
test -s global.odb
cp -p physical.tcl physical-guides.tcl
sed -i '/^if {\$phase eq "detailed"} {/,/^}/s/^    set_routing_layers -signal metal2-metal10 -clock metal4-metal10$/&\n    read_guides route.guide/' physical-guides.tcl
grep -Fq 'read_guides route.guide' physical-guides.tcl
export VDOT_PLATFORM="$work/route-portable/flow/platforms/nangate45"
export VDOT_SIDE=6020
openroad="$work/route-portable26/openroad"
cat > export-guides.tcl <<'TCL'
read_db global.odb
write_guides route.guide.part
TCL
if [[ ! -s route.guide ]]; then
    /usr/bin/time -v "$openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit export-guides.tcl > export-guides.txt 2>&1
    test -s route.guide.part
    mv -f route.guide.part route.guide
fi
printf 'guides exported (%s bytes)\n' "$(stat -c %s route.guide)"
for phase in detailed final; do
    export VDOT_PHYS_PHASE="$phase"
    /usr/bin/time -v "$openroad" -threads "$SLURM_CPUS_PER_TASK" \
        -no_init -no_splash -exit -log "$phase.openroad.txt" physical-guides.tcl > "$phase.txt" 2>&1
    printf '%s completed\n' "$phase"
done
