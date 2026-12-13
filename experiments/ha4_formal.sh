#!/bin/bash
# R25 HA4 formal: SAT proofs (yosys sat -prove, full input space) of the v2 pipelined arithmetic vs the v1 verified functions + a negative control
cd $(dirname $0)/../rtl/formal
for m in miter_rec miter_rq miter_rec_negctl; do ~/eda/yowasp/bin/yowasp-yosys -p "read_verilog -sv $m.v; prep -top $m; flatten; sat -prove ok 1 -show-inputs" > $m.log 2>&1; echo "$m: $(grep -oE 'model found: FAIL!|no model found: SUCCESS!' $m.log)"; done
