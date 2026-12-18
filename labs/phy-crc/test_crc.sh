#!/bin/sh
# Test 1: the CRC-8 block on its own
verilator --binary --timing -Wno-fatal --Mdir obj_crc --top-module tb_crc8 tb_crc8.v crc8.v > build_crc.log 2>&1 || { cat build_crc.log; echo "BUILD FAILED (see errors above)"; exit 1; }
./obj_crc/Vtb_crc8
