// ============================================================================
// phy_rx.v  --  Simple forwarded-clock parallel PHY: RECEIVE side
//
// Teaching example for the two-chiplet RISC-V course project.
//
// What it does:
//   * Uses the clock that arrives with the data (fwd_clk) to sample the lanes.
//   * Samples on the FALLING edge of fwd_clk. The transmitter changes the data
//     on the rising edge, so the falling edge is in the middle of each bit:
//     the safest moment to read it.
//   * Collects BEATS beats and joins them back into one whole packet.
//   * Pulses pkt_valid for one cycle when a full packet has arrived.
//
// Simplifications (to be improved in the project):
//   * No deskew: assumes all lanes arrive at the same time.
//   * pkt_valid / pkt_data are in the fwd_clk domain. Before the link layer
//     uses them on the receiving chip's own clock, they must cross clock
//     domains, normally through an asynchronous FIFO.
// ============================================================================
module phy_rx #(
    parameter LANES = 16,
    parameter PKT_W = 112,
    parameter BEATS = PKT_W / LANES
)(
    input  wire             fwd_clk,    // clock forwarded from the other chip
    input  wire             rst_n,      // active-low reset

    // ---- from the pads / wires between the chips ----
    input  wire [LANES-1:0] lane_data,
    input  wire             lane_valid,

    // ---- to the link layer ----
    output reg  [PKT_W-1:0] pkt_data,   // whole packet, rebuilt
    output reg              pkt_valid   // 1-cycle pulse: a full packet arrived
);

    reg [PKT_W-1:0]           shift;    // beats collected so far
    reg [$clog2(BEATS)-1:0]   beat;     // which beat we expect next (0..BEATS-1)

    // New beats enter at the top and move down. After BEATS beats,
    // beat 0 sits in the lowest bits, matching how phy_tx cut the packet.
    wire [PKT_W-1:0] next_shift = {lane_data, shift[PKT_W-1:LANES]};

    always @(negedge fwd_clk or negedge rst_n) begin
        if (!rst_n) begin
            shift     <= {PKT_W{1'b0}};
            beat      <= 0;
            pkt_data  <= {PKT_W{1'b0}};
            pkt_valid <= 1'b0;
        end
        else begin
            pkt_valid <= 1'b0;                  // default: no new packet
            if (lane_valid) begin
                shift <= next_shift;
                if (beat == BEATS - 1) begin    // last beat of the packet
                    pkt_data  <= next_shift;
                    pkt_valid <= 1'b1;
                    beat      <= 0;
                end
                else begin
                    beat <= beat + 1;
                end
            end
        end
    end

endmodule
