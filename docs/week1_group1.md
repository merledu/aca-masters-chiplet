# Week 1 Worksheet - Group 1 (Compute Chip)

## Part C - PHY Testing

### C1. PHY Loopback Test

- Transmitter: phy_tx.v
- Receiver: phy_rx.v
- Testbench: tb_phy.v
- Packet width: 112 bits
- Clock frequency: 100 MHz
- Clock period: 10 ns

Result: PASS - Both packets were received correctly.

### C2. LANES = 16

Calculation:
112 / 16 = 7 beats

Transmission time:
7 x 10 ns = 70 ns

Simulation result:
- Packet 0: OK
- Packet 1: OK
- Final result: PASS

### C3. LANES = 8

Calculation:
112 / 8 = 14 beats

Transmission time:
14 x 10 ns = 140 ns

Simulation result:
- Packet 0: OK
- Packet 1: OK
- Final result: PASS

### C4. LANES = 32

Calculation:
112 / 32 = 3.5

Therefore, 4 beats are required if partial final beats are supported.

Note: The current PHY implementation uses integer division for BEATS and does not support a partial final beat. Additional logic is required.

### C5. Missing PHY Feature

CRC validation is not implemented in the current PHY.

CRC checking can detect corrupted data during chip-to-chip communication.

### Waveform Signals Observed

- fwd_clk: Forwarded clock.
- lane_data: Data transmitted over parallel lanes.
- lane_valid: Indicates valid transmitted data.
- rst_n: Active-low reset.
- clk: Main system clock.

### Conclusion

The PHY loopback simulation successfully passed with both 8-lane and 16-lane configurations. Both transmitted packets were reconstructed correctly by the receiver.
