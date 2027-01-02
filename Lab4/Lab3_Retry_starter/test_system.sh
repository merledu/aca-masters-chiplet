#!/bin/sh
# Test 4: the two-chip computer with damaged packets, recovered by retry (also writes tb_system.vcd)
verilator --binary --timing --trace -Wno-fatal --Mdir obj_sys --top-module tb_system \
  tb_system.v compute_chip.v memory_chip.v cpu_bridge.v mem_bridge.v sram.v \
  link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v > build_sys.log 2>&1 \
  || { cat build_sys.log; echo "BUILD FAILED (see errors above)"; exit 1; }
./obj_sys/Vtb_system
