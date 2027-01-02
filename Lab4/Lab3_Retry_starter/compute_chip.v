// ============================================================================
// compute_chip.v  --  Top level of the COMPUTE chip (Group 1)   (given)
// Lab 3: rx_seq now goes to the bridge, so it can match replies to requests.
//
//   core port <-> cpu_bridge <-> link_tx  ==request lanes==>  (memory chip)
//                             <- link_rx  <==reply lanes===   (memory chip)
//
// Later, the RV64IM core's memory port connects to the core_* pins.
// ============================================================================
module compute_chip #(
    parameter LANES = 16
)(
    input  wire             clk,
    input  wire             rst_n,

    // ---- core memory port ----
    input  wire             core_req,
    input  wire             core_we,
    input  wire [31:0]      core_addr,
    input  wire [63:0]      core_wdata,
    output wire             core_ready,
    output wire [63:0]      core_rdata,

    // ---- request link: to the memory chip ----
    output wire [LANES-1:0] req_lanes,
    output wire             req_valid,
    output wire             req_clk,

    // ---- reply link: from the memory chip ----
    input  wire [LANES-1:0] rsp_lanes,
    input  wire             rsp_valid,
    input  wire             rsp_clk
);

    wire [3:0]  tx_type, tx_seq, rx_type, rx_seq;
    wire [31:0] tx_addr, rx_addr;
    wire [63:0] tx_data, rx_data;
    wire        tx_send, tx_ready, rx_valid, rx_crc_ok;

    cpu_bridge u_bridge (
        .clk(clk), .rst_n(rst_n),
        .core_req(core_req), .core_we(core_we), .core_addr(core_addr), .core_wdata(core_wdata),
        .core_ready(core_ready), .core_rdata(core_rdata),
        .tx_type(tx_type), .tx_seq(tx_seq), .tx_addr(tx_addr), .tx_data(tx_data),
        .tx_send(tx_send), .tx_ready(tx_ready),
        .rx_type(rx_type), .rx_seq(rx_seq), .rx_data(rx_data), .rx_valid(rx_valid), .rx_crc_ok(rx_crc_ok));

    link_tx #(.LANES(LANES)) u_tx (
        .clk(clk), .rst_n(rst_n),
        .pkt_type(tx_type), .seq(tx_seq), .addr(tx_addr), .data(tx_data),
        .send(tx_send), .ready(tx_ready),
        .lane_data(req_lanes), .lane_valid(req_valid), .fwd_clk(req_clk));

    link_rx #(.LANES(LANES)) u_rx (
        .fwd_clk(rsp_clk), .rst_n(rst_n),
        .lane_data(rsp_lanes), .lane_valid(rsp_valid),
        .pkt_type(rx_type), .seq(rx_seq), .addr(rx_addr), .data(rx_data),
        .pkt_valid(rx_valid), .crc_ok(rx_crc_ok));

endmodule
