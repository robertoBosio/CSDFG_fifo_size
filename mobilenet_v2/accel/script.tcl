open_project "mobilenet_v2_cosim_project"
open_solution "solution_0"
add_files kernel.cpp -cflags "-I/workspace/include"
add_files -tb testbench.cpp
set_part xczu9eg-ffvb1156-2-e
create_clock -period 5ns
config_compile -pipeline_style flp
set_top "mobilenet_v2"
#csim
#csy
cosim_design
#export_design -flow impl
exit
