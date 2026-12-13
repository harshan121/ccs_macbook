#!/bin/bash
# R25 copy of the R24 flow (R20-W4 syn/flow.sh); only change: optional SYNTH_OPTS (e.g. -booth). usage: flow.sh <rtl.v ...> -- <top> <outdir> [chparam args]
# Yosys 0.71 (YoWASP): synth -> generic gates via ABC (-D delay target) -> 1:1 SG13G2 techmap -> dfflibmap; area/timing by sta.py
set -e; D=$(cd $(dirname $0); pwd); LIBD=~/eda/sg13g2_stdcell_e73adb4/lib
files=(); src=(); while [ "$1" != "--" ]; do src+=("$(readlink -f $1)"); files+=("$(basename $1)"); shift; done; shift; top=$1; out=$2; shift 2; params="$*"
mkdir -p $out; cp ${src[@]} $out/; cd $out
for corner in slow typ; do
  [ $corner = slow ] && LIB=$LIBD/sg13g2_stdcell_slow_1p08V_125C.lib || LIB=$LIBD/sg13g2_stdcell_typ_1p20V_25C.lib
  cat > s_$corner.ys <<EOS
read_verilog -sv $(for x in ${files[@]}; do [[ $x == *.v ]] && echo -n "$x "; done)
${params:+chparam $params $top}
synth -top $top -flatten -noabc ${SYNTH_OPTS}
dfflibmap -liberty $LIB
abc -g AND,NAND,OR,NOR,XOR,XNOR,ANDNOT,ORNOT,MUX,AOI3,OAI3,AOI4 -D 5000
opt_clean
techmap -map $D/techmap_sg13g2.v
delete t:\$scopeinfo
opt_clean
read_liberty -lib $LIB
stat -liberty $LIB
tee -q -o stat_$corner.txt stat -liberty $LIB
write_json net_$corner.json
EOS
  ~/eda/yowasp/bin/yowasp-yosys -q -l yosys_$corner.log -s s_$corner.ys > /dev/null
  python3 $D/sta.py net_$corner.json $LIB > sta_$corner.json
done
python3 -c "import json;a=json.load(open('sta_slow.json'));b=json.load(open('sta_typ.json'));print(json.dumps(dict(top='$top',params='$params',area_um2=a['area_um2'],cells=a['cells'],flops=a['flops'],crit_ns_slow=a['crit_ns'],crit_ns_typ=b['crit_ns'],fmax_slow_MHz=round(1e3/a['crit_ns'],1),fmax_typ_MHz=round(1e3/b['crit_ns'],1),endpoint=a['endpoint'],unresolved=a['unresolved'])))" > summary.json
rm -f net_typ.json; gzip -f net_slow.json; cat summary.json
