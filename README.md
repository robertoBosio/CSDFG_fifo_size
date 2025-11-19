# One-Shot Cosimulation-Free Buffer Sizing for Large-Scale HLS Dataflow Designs

This repository contains the source code and benchmark setup used to **replicate the results presented in our paper**.  
All designs are implemented using **Vitis HLS** and simulated using **LightningSim**.

---

## Prerequisites

Ensure the following tools are installed and available in your environment:

- **Vitis HLS 2023.2**
- **LightningSim 0.2.5**

Both `vitis_hls` and `lightningsim` should be accessible from your terminal.

---

## Directory Structure

```
├── include/
│   ├── StreamingConv.hpp
│   ├── StreamingMaxPool.hpp
│   └── ...
│
├── resnet8/
│   ├── accel/
│   ├── depth-sim/
│   └── max_depths.csv
│
├── resnet20/
│
├── resnet50/
│
├── mobilenet_v2/
│
├── DSE.py
│
└── README.md
```

- **`/include/`** – Contains all reusable HLS operator implementations.  
- **`/resnet8`, `/resnet20`, `/resnet50`, `/mobilenet_v2`** – Each folder contains both the **depth simulation (STE)** and **accelerator** source code.  

---

## Running the Benchmarks

Each benchmark can be launched independently using the provided scripts.

### 1. Running STE (Self-timed execution)

Example for ResNet-8:

```bash
cd resnet8/depth-sim
vitis_hls -f script.tcl
```

This will produce a file named `fifo_depth.json` containing the observed FIFO depths.

---

### 2. Running LightningSim + DSE

```bash
cd resnet8/accel
vitis_hls -f script.tcl
```

After synthesis completes, run:

```bash
python3 ../../DSE.py --solution resnet8_HLS_project/solution_0 --depths-file ../max_depths.csv
```

This command will:
1. Run LightningSim to estimate latency.  
2. Apply naive FIFO sizing.  
3. Launch the Design Space Exploration (DSE) procedure.

---