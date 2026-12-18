LAB: PHY + CRC  (Advanced Computer Architecture, chiplet project)
==================================================================

Goal: send packets from link_tx to link_rx over the lanes, and make the
receiver catch a damaged packet with a CRC-8.

Files
  phy_tx.v, phy_rx.v   given, complete (the Week 1 PHY) - do not edit
  crc8.v               TODO 1      the CRC-8 calculator
  link_tx.v            TODO 2, 3   build the packet and add the CRC
  link_rx.v            TODO 4-6    check the CRC and split the fields
  tb_crc8.v            test 1      checks crc8 against known answers
  test_crc.sh          runs test 1 with Verilator
  test_link.sh         runs test 2 with Verilator
  tb_link.v            test 2      whole link, one packet is damaged

Steps (on the class server, with Verilator)
  0. Make the scripts runnable (once):     chmod +x test_crc.sh test_link.sh
  1. Finish TODO 1 in crc8.v      then run:  ./test_crc.sh    -> PASS
  2. Finish TODO 2-6              then run:  ./test_link.sh   -> PASS
  3. Waveform: copy tb_link.vcd to your PC and open it in GTKWave,
     or drag it onto https://app.surfer-project.org

The scripts hide Verilator's long build output in build_crc.log / build_link.log
and only show it if the build fails. Warnings are normal; only %Error matters.

The two commands inside the scripts, if you want to type them yourself:
  verilator --binary --timing -Wno-fatal --Mdir obj_crc --top-module tb_crc8 tb_crc8.v crc8.v && ./obj_crc/Vtb_crc8
  verilator --binary --timing --trace -Wno-fatal --Mdir obj_link --top-module tb_link tb_link.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v && ./obj_link/Vtb_link

With Icarus Verilog instead (e.g. on your own laptop):  make crc   and   make link
