// ============================================================================
// link_tx.v  --  Transmit side of the link: build the packet, add CRC, send
//
// Packet (112 bits), highest bits first:
//   type (4) | seq (4) | address (32) | data (64) | crc (8)
//   \___________________ payload: 104 bits _____/
//
// The CRC is computed over the 104-bit payload and placed in the lowest 8 bits.
// The packet then goes to phy_tx, which sends it as 112 / LANES beats.
// ============================================================================
module link_tx #(
    parameter LANES = 16
)(
    input  wire             clk,
    input  wire             rst_n,

    // ---- from the user (later: from the bridge) ----
    input  wire [3:0]       pkt_type,   // e.g. 1 = READ, 2 = WRITE
    input  wire [3:0]       seq,        // sequence number
    input  wire [31:0]      addr,
    input  wire [63:0]      data,
    input  wire             send,       // 1 = please send this packet
    output wire             ready,      // 1 = link can take a packet now

    // ---- to the wires between the chips ----
    output wire [LANES-1:0] lane_data,
    output wire             lane_valid,
    output wire             fwd_clk
);

    wire [103:0] payload;
    wire [7:0]   crc;
    wire [111:0] packet;

    // Step 1: join the fields into the payload
    // TODO 2: join pkt_type, seq, addr and data (in that order) with { , , , }
   // assign payload = 104'b0;            // <-- replace
	

   assign payload = {pkt_type, seq, addr, data};

    // Step 2: compute the CRC of the payload
    crc8 #(.W(104)) u_crc (
        .data (payload),
        .crc  (crc)
    );

    // Step 3: the packet is the payload followed by its CRC
    // TODO 3: the packet is the payload followed by the crc (crc in the lowest 8 bits)
   // assign packet = 112'b0;             // <-- replace
	assign packet = {payload, crc};
    // Step 4: send it with the PHY
    phy_tx #(.LANES(LANES), .PKT_W(112)) u_phy (
        .clk        (clk),
        .rst_n      (rst_n),
        .pkt_data   (packet),
        .pkt_valid  (send),
        .pkt_ready  (ready),
        .lane_data  (lane_data),
        .lane_valid (lane_valid),
        .fwd_clk    (fwd_clk)
    );

endmodule
