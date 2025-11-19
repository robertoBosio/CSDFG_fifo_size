open_project -reset "resnet50_HLS_project"
open_solution -reset "solution_0"
add_files kernel.cpp -cflags "-I/workspace/include"
add_files -tb testbench.cpp
set_part xck26-sfvc784-2LV-c
create_clock -period 5ns
config_compile -pipeline_style flp
set_top "resnet50"
csim
csy
cosim_design
exit
