// ============================================================================
// memory_chip.v  --  Top level of the MEMORY chip (Group 2)   (given)
//
//   (compute chip) ==request lanes==> link_rx -> mem_bridge <-> sram
//   (compute chip) <==reply lanes===  link_tx <-
// ============================================================================
module memory_chip #(
    parameter LANES = 16
)(
    input  wire             clk,
    input  wire             rst_n,

    // ---- request link: from the compute chip ----
    input  wire [LANES-1:0] req_lanes,
    input  wire             req_valid,
    input  wire             req_clk,

    // ---- reply link: to the compute chip ----
    output wire [LANES-1:0] rsp_lanes,
    output wire             rsp_valid,
    output wire             rsp_clk
);

    wire [3:0]  rx_type, rx_seq, tx_type, tx_seq;
    wire [31:0] rx_addr, tx_addr;
    wire [63:0] rx_data, tx_data;
    wire        rx_valid, rx_crc_ok, tx_send, tx_ready;

    wire        sram_en, sram_we;
    wire [5:0]  sram_idx;
    wire [63:0] sram_wdata, sram_rdata;

    link_rx #(.LANES(LANES)) u_rx (
        .fwd_clk(req_clk), .rst_n(rst_n),
        .lane_data(req_lanes), .lane_valid(req_valid),
        .pkt_type(rx_type), .seq(rx_seq), .addr(rx_addr), .data(rx_data),
        .pkt_valid(rx_valid), .crc_ok(rx_crc_ok));

    mem_bridge u_bridge (
        .clk(clk), .rst_n(rst_n),
        .rx_type(rx_type), .rx_seq(rx_seq), .rx_addr(rx_addr), .rx_data(rx_data),
        .rx_valid(rx_valid), .rx_crc_ok(rx_crc_ok),
        .sram_en(sram_en), .sram_we(sram_we), .sram_idx(sram_idx),
        .sram_wdata(sram_wdata), .sram_rdata(sram_rdata),
        .tx_type(tx_type), .tx_seq(tx_seq), .tx_addr(tx_addr), .tx_data(tx_data),
        .tx_send(tx_send), .tx_ready(tx_ready));

    sram u_sram (
        .clk(clk), .en(sram_en), .we(sram_we), .idx(sram_idx),
        .wdata(sram_wdata), .rdata(sram_rdata));

    link_tx #(.LANES(LANES)) u_tx (
        .clk(clk), .rst_n(rst_n),
        .pkt_type(tx_type), .seq(tx_seq), .addr(tx_addr), .data(tx_data),
        .send(tx_send), .ready(tx_ready),
        .lane_data(rsp_lanes), .lane_valid(rsp_valid), .fwd_clk(rsp_clk));

endmodule
