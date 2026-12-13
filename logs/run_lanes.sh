P=~/hdc-r4a/.venv/bin/python; cd ~/research/r25_native_numerical_hardware_qualification
for L in 8 16; do
 R25_CORE=ssm_core2 $P experiments/run_job.py A3v2_rtl_pilot_L$L 300 900 results/rtl_check_L${L}_ssm_core2_pilot.json -- $P experiments/rtl_check.py $L full pilot
 R25_CORE=ssm_core2 $P experiments/run_job.py A3v2_synth_core2_L$L 900 1800 - -- bash experiments/a3_synth.sh $L ssm_core2 core2_L$L
done
