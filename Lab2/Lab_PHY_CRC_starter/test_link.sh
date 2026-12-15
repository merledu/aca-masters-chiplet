#!/bin/sh
# Test 2: the whole link, with one damaged packet (also writes tb_link.vcd)
verilator --binary --timing --trace -Wno-fatal --Mdir obj_link --top-module tb_link tb_link.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v > build_link.log 2>&1 || { cat build_link.log; echo "BUILD FAILED (see errors above)"; exit 1; }
./obj_link/Vtb_link
