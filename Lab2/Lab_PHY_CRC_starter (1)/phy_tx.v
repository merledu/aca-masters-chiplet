// ============================================================================
// phy_tx.v  --  Simple forwarded-clock parallel PHY: TRANSMIT side
//
// Teaching example for the two-chiplet RISC-V course project.
//
// What it does:
//   * Takes one whole packet (PKT_W bits) from the link layer.
//   * Cuts it into BEATS pieces of LANES bits ("beats").
//   * Sends one beat per clock cycle on the lane wires, lowest bits first.
//   * Raises lane_valid while a packet is on the wires.
//   * Sends its own clock out on fwd_clk so the receiver knows when to sample.
//
// Example sizes: 112-bit packet / 16 lanes = 7 beats (7 clock cycles).
//
// Simplifications (to be improved in the project):
//   * fwd_clk is just clk. On a real chip it leaves through a clock output pad.
//   * No deskew training, no DDR (one beat per clock edge only).
// ============================================================================
module phy_tx #(
    parameter LANES = 16,               // number of data wires
    parameter PKT_W = 112,              // packet width in bits
    parameter BEATS = PKT_W / LANES     // clock cycles per packet (must divide exactly)
)(
    input  wire             clk,
    input  wire             rst_n,      // active-low reset

    // ---- from the link layer (valid/ready handshake) ----
    input  wire [PKT_W-1:0] pkt_data,   // whole packet: header, data, CRC
    input  wire             pkt_valid,  // link layer has a packet to send
    output wire             pkt_ready,  // PHY can accept a packet this cycle

    // ---- to the pads / wires between the chips ----
    output reg  [LANES-1:0] lane_data,  // one beat of the packet
    output reg              lane_valid, // 1 while packet beats are on the wires
    output wire             fwd_clk     // forwarded clock
);

    reg [PKT_W-1:0]             shift;  // remaining beats still to send
    reg [$clog2(BEATS+1)-1:0]   count;  // how many beats are still left

    wire busy = (count != 0);

    assign pkt_ready = !busy;           // accept a new packet only when idle
    assign fwd_clk   = clk;             // send our clock with the data

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            shift      <= {PKT_W{1'b0}};
            count      <= 0;
            lane_data  <= {LANES{1'b0}};
            lane_valid <= 1'b0;
        end
        else if (!busy && pkt_valid) begin
            // New packet: send beat 0 now, keep the rest in the shift register
            lane_data  <= pkt_data[LANES-1:0];
            shift      <= pkt_data >> LANES;
            lane_valid <= 1'b1;
            count      <= BEATS - 1;
        end
        else if (busy) begin
            // Send the next beat
            lane_data  <= shift[LANES-1:0];
            shift      <= shift >> LANES;
            lane_valid <= 1'b1;
            count      <= count - 1;
        end
        else begin
            // Idle: nothing on the wires
            lane_data  <= {LANES{1'b0}};
            lane_valid <= 1'b0;
        end
    end

endmodule
