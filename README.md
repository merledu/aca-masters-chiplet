
# LAB: PHY + CRC
### Advanced computer Architecture - chiplet project 


## Goal
send packets from link_tx to link_rx over the lanes and make the receiver detect a damaged packet using CRC-8


## Files 
 - crc8.v - CRC-8 calculator.
 - link_tx.v - Packet transmitter. 
 - link_rx.v - Packet receiver.
 - tb_crc8.v and tb_link.v - Testbenches.
 - 'phy_tx.v' - Provided PHY transmitter module.
 - 'phy_rx.v' - Provided PHY receiver module.
 - 'test_crc.sh' - Script to run the CRC-8 test.
 - 'test_link.sh' - Script to run the complete link test.


## How to Run 

First make the scripts executable: 

chmod +x test_crc.sh test_link.sh 

Run Test 1:
./test_crc.sh

Run Test 2:
./test_link.sh


## Test Results 

- Test 1: PASS - CRC-8  is correct.
- Test 2: PASS - Good packets accepted and damaged packet caught.
- Two-bit error challenge: PASS - Two-bit error detected.

## Waveform 

The waveform was inspected using GTKWave.

## Conclusion 

The CRC-8 implementation successfully detected the tested transmission errors in the chiplet link. 
