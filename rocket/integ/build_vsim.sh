#!/bin/bash
# R25 A5: Verilator build of an R25 COPY of the R24 isolated Rocket harness (gen/ copied from r24 rocket/gen; SimAXIMem.sv patched with a
# status-register read mux), with r25_tlmem.sv (TL memory + SSM device) replacing r24_tlmem.sv. R24 and original repositories untouched.
set -e; R=$(cd $(dirname $0)/../..; pwd); cd $(dirname $0)/gen
FILES=$(grep "\.sv$" filelist.f | sed 's|^\./||')
verilator --binary --timing --vpi -O1 -Wno-fatal -Wno-lint -Wno-style -Wno-TIMESCALEMOD -Wno-MULTIDRIVEN --x-assign fast --x-initial fast \
  +define+CLOCK_PERIOD=1.0 +define+RANDOMIZE_MEM_INIT=0 -DPRINTF_COND=0 -DSTOP_COND=0 -DASSERT_VERBOSE_COND=0 -I$R/rtl/ssm/build_L4 \
  --top-module TestDriver -Mdir ../obj -o VSimR25 -j 1 -CFLAGS -O1 \
  ../r24_defs.vh ../r25_tlmem.sv $R/rtl/ssm/ssm_cmd.v $R/rtl/ssm/ssm_core2.v $R/rtl/ssm/sram.v $FILES \
  chipyard.harness.TestHarness.BigRocketMmioJtagUartConfigTLMem.top.mems.v chipyard.harness.TestHarness.BigRocketMmioJtagUartConfigTLMem.model.mems.v \
  plusarg_reader.v plusarg_reader_TestHarness_UNIQUIFIED.v IOCell.v EICG_wrapper.v SimJTAG.v SimUART.v ClockSourceAtFreqMHz.v TestDriver.v \
  SimJTAG.cc remote_bitbang.cc SimUART.cc uart.cc
