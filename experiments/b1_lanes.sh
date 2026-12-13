#!/bin/bash
# R25 B1: exactness TB + SG13G2 synthesis (slow/typ) of the 7 native lanes (dot16 MODE 0..6), -booth for all (affects multiplier modes only)
set -e; R=$(cd $(dirname $0)/..; pwd); S=/tmp/claude-1000/s/054168502167/scratchpad/lanes; mkdir -p $S; export SYNTH_OPTS=-booth
for m in 0 1 2 3 4 5 6; do
  rm -rf $S/o$m; verilator --binary --timing -Wno-fatal -Wno-lint -Wno-style -Wno-WIDTH -DMODE=$m --top-module tb_dot16 -Mdir $S/o$m \
     $R/rtl/lanes/tb_dot16.v $R/rtl/lanes/dot16.v > /dev/null; $S/o$m/Vtb_dot16 | grep "^LANE"; rm -rf $S/o$m
  bash $R/rtl/syn/flow.sh $R/rtl/lanes/dot16.v -- dot16 $R/rtl/syn/out/lane_m$m -set MODE $m | sed "s/^/SYN $m /"
done
