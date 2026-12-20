LAB 2: THE BRIDGES  (Advanced Computer Architecture, chiplet project)
======================================================================

Goal: a core on the COMPUTE chip writes words into the SRAM on the MEMORY
chip and reads them back, through the link you built last week.

  core -> cpu_bridge -> link_tx ==lanes==> link_rx -> mem_bridge -> sram
  core <- cpu_bridge <- link_rx <==lanes== link_tx <- mem_bridge <-

Files
  cpu_bridge.v     TODO 1-5   compute-chip bridge (Group 1 owns this)
  mem_bridge.v     TODO 6-8   memory-chip bridge  (Group 2 owns this)
  compute_chip.v   given      top level of the compute chip
  memory_chip.v    given      top level of the memory chip
  sram.v           given      64 x 64-bit SRAM model, 1-cycle read
  link_tx.v, link_rx.v, crc8.v, phy_tx.v, phy_rx.v
                   given      last week's link (complete)
  tb_system.v      test 3     the pretend core: 2 writes, 3 reads
  test_system.sh   runs test 3 with Verilator
  VERILOG_FSM.txt  the new Verilog for today, and nano commands

Steps (on the class server)
  0. chmod +x test_system.sh
  1. Fill in TODO 1-8 (each shows the line to write, with ___ blanks)
  2. ./test_system.sh   ->  PASS: the core wrote and read the remote SRAM
  3. Waveform: copy tb_system.vcd to your PC; open it in GTKWave
     or drag it onto https://app.surfer-project.org

While a TODO is missing, the test prints TIMEOUT: the core is waiting
for a reply that never comes. That is expected until all 8 are done.

The command inside the script, if you want to type it yourself:
  verilator --binary --timing --trace -Wno-fatal --Mdir obj_sys --top-module tb_system tb_system.v compute_chip.v memory_chip.v cpu_bridge.v mem_bridge.v sram.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v && ./obj_sys/Vtb_system
