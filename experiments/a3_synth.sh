#!/bin/bash
# R25 A3.5: SG13G2 logic synthesis of the SSM core (SRAMs as black boxes), slow + typ corners, Booth multipliers. usage: a3_synth.sh <L> <top> <tag>
set -e; R=$(cd $(dirname $0)/..; pwd); L=$1; TOP=$2; TAG=$3
export R25_BB_TCQ=6.48 R25_BB_SETUP=0.69 SYNTH_OPTS=-booth      # worst macro clk-to-q (512x64 wc) of the selected organisation; setup 0.69 ns
OUT=$R/rtl/syn/out/$TAG; rm -rf $OUT
CORE=${R25_CORE:-ssm_core}; FILES="$R/rtl/ssm/$CORE.v $R/rtl/ssm/sram_bb.v $R/rtl/ssm/build_L$L/ssm_cfg.vh"; [ "$TOP" = ssm_cmd ] || [ "$TOP" = ssm_cmd2 ] && FILES="$R/rtl/ssm/$TOP.v $FILES"
bash $R/rtl/syn/flow.sh $FILES -- $TOP $OUT
