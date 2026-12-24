#!/bin/bash
#SBATCH --job-name=gemwhu03-core-synth
#SBATCH --partition=hpxg
#SBATCH --cpus-per-task=6
#SBATCH --mem=33000M
#SBATCH --time=05:00:00
#SBATCH --output=physical-synth-%j.txt
set -euo pipefail
script=$PWD
rtl=$(realpath "$1")
tools=$(realpath "$2")
work=$(realpath -m "$3")
export platform="$tools/flow/platforms/nangate45"
export yosys="$tools/oss-cad-suite/bin/yosys"
export reference=${4:-}
export lib="$platform/lib/NangateOpenCellLibrary_typical.lib"
export PATH="$tools/oss-cad-suite/bin:$PATH"
mkdir -p "$work"
cd "$work"
python3 -B "$script/physical_core.py" "$rtl" "$platform" "$work"

map_part() {
    set -euo pipefail
    local part=$1
    cd "partitions/$part"
    if [[ -s mapped.v && mapped.v -nt core.sv ]] && grep -aqF 'End of script.' synthesis.txt; then
        printf '%s already mapped\n' "$part"
        return
    fi
    if [[ -n "$reference" && -s "$reference/mapped.v" ]] &&
        cmp -s "$reference/partitions/$part/core.sv" core.sv; then
        cp "$reference/partitions/$part/mapped.v" mapped.v
        printf '%s uses the identical reference source\n' "$part"
        return
    fi
    local abc_script=
    case "$part" in
        Rob|DataPath|MemBlock|LoadQueue|StoreQueue|LoadQueueRAR|LoadQueueRAW|LoadQueueReplay|SQDataModule)
            printf '%s\n' strash '&get -n' '&nf' '&put' > map.abc
            abc_script="-script $PWD/map.abc"
            ;;
    esac
    cat > map.ys <<EOF
read_slang --top $part -D SYNTHESIS --ignore-assertions core.sv
hierarchy -check -top $part
synth -top $part -flatten -noabc
techmap -map $platform/cells_latch.v
dfflibmap -liberty $lib
abc -liberty $lib $abc_script
hilomap -singleton -hicell LOGIC1_X1 Z -locell LOGIC0_X1 Z
clean
read_liberty -lib -nooverwrite -ignore_miss_func $lib
check -assert -mapped
stat -liberty $lib
write_verilog -noattr -noexpr -nohex mapped.v
EOF
    /usr/bin/time -v "$yosys" -m slang -l synthesis.txt -s map.ys > synthesis-console.txt 2>&1
    printf '%s mapped\n' "$part"
}
export -f map_part
workers=${VDOT_MAP_WORKERS:-$((SLURM_CPUS_PER_TASK < 3 ? 1 : SLURM_CPUS_PER_TASK / 3))}
part_list=synth-parts.txt
if [[ ${5:-all} == changed ]]; then
    while IFS= read -r part; do
        if ! cmp -s "$reference/partitions/$part/core.sv" "partitions/$part/core.sv"; then
            printf '%s\n' "$part"
        fi
    done < synth-parts.txt > changed-parts.txt
    part_list=changed-parts.txt
fi
xargs -r -P "$workers" -n 1 bash -c 'map_part "$1"' _ < "$part_list"
if [[ $part_list == changed-parts.txt ]]; then
    exit
fi
while IFS= read -r part; do
    cat "partitions/$part/mapped.v"
done < synth-parts.txt > mapped.v
