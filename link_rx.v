// ============================================================================
// link_rx.v  --  Receive side of the link: rebuild the packet, check its CRC
//
// phy_rx collects the beats into a 112-bit packet. This block recomputes the
// CRC over the received payload (bits 111..8) and compares it with the CRC
// that arrived (bits 7..0). Equal -> crc_ok = 1. Different -> the packet was
// damaged on the way (later in the project: drop it and send a NAK).
// ============================================================================
module link_rx #(
    parameter LANES = 16
)(
    input  wire             fwd_clk,
    input  wire             rst_n,

    // ---- from the wires between the chips ----
    input  wire [LANES-1:0] lane_data,
    input  wire             lane_valid,

    // ---- to the user (later: to the bridge) ----
    output wire [3:0]       pkt_type,
    output wire [3:0]       seq,
    output wire [31:0]      addr,
    output wire [63:0]      data,
    output wire             pkt_valid,  // 1-cycle pulse: a packet arrived
    output wire             crc_ok      // 1 = CRC matches, packet is good
);

    wire [111:0] packet;
    wire [7:0]   crc_calc;

    // Step 1: collect the beats with the PHY
    phy_rx #(.LANES(LANES), .PKT_W(112)) u_phy (
        .fwd_clk    (fwd_clk),
        .rst_n      (rst_n),
        .lane_data  (lane_data),
        .lane_valid (lane_valid),
        .pkt_data   (packet),
        .pkt_valid  (pkt_valid)
    );

    // Step 2: recompute the CRC over the received payload
    crc8 #(.W(104)) u_crc (
       // .data (104'b0),                 // TODO 4: give it the received payload (which bits of packet?)
       .data (packet[111:8]),
       .crc  (crc_calc)
    );

    // Step 3: compare with the CRC that arrived
    // TODO 5: crc_ok is 1 when crc_calc equals the CRC that arrived (which bits?)
    //assign crc_ok = 1'b0;               // <-- replace
	assign crc_ok = (crc_calc == packet[7:0]);
    // Step 4: split the payload back into its fields
    // TODO 6: split the payload back into pkt_type, seq, addr, data
    //         hint: a concatenation can be on the LEFT side of assign too
    //assign {pkt_type, seq, addr, data} = 104'b0;   // <-- replace
	assign {pkt_type, seq, addr, data} = packet[111:8];
endmodule
