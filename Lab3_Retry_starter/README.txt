LAB 3: RETRY  (Advanced Computer Architecture, chiplet project)
================================================================

Goal: in Lab 2, one damaged packet froze the core forever. Today the
bridges recover: a damaged packet is simply sent again, and the core
still gets the right data.

Three tools for recovery:
  NAK      memory chip got a damaged request  -> tells the compute chip "send again"
  TIMEOUT  compute chip waited too long        -> sends again by itself
  SEQ      every access has a number           -> only the reply with OUR number counts

Files
  cpu_bridge.v     TODO 1-4   compute-chip bridge with retry (Group 1)
  mem_bridge.v     TODO 5-7   memory-chip bridge with NAK    (Group 2)
  tb_system.v      test 4     2 writes, 3 reads; damages request #1 and reply #3
  test_system.sh   runs test 4 with Verilator
  everything else  given      Lab 2's chips, SRAM and link (complete)

Steps (on the class server)
  0. chmod +x test_system.sh
  1. Fill in TODO 1-7 (each shows the line to write, with ___ blanks)
  2. ./test_system.sh   ->  PASS: two damaged packets, and every access still finished correctly
  3. Read the trace: find the DAMAGED lines, the NAK, and the two RETRY lines.

Settings you can change for the stretch tasks:
  tb_system.v:  INJECT = 0 (no damage), REQ_BAD, RSP_BAD (which packets), LANES
  cpu_bridge.v: TIMEOUT (default 40 cycles)

The command inside the script, if you want to type it yourself:
  verilator --binary --timing --trace -Wno-fatal --Mdir obj_sys --top-module tb_system tb_system.v compute_chip.v memory_chip.v cpu_bridge.v mem_bridge.v sram.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v && ./obj_sys/Vtb_system
