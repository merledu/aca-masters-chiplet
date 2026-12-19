// ============================================================================
// tb_link.v  --  Test 2: the whole link, with one damaged packet
//
//   link_tx  ->  wires (one bit can be flipped here)  ->  link_rx
//
// Sends three packets. Packet 2 is damaged on the way: one bit on lane
// ERR_LANE is flipped during beat ERR_BEAT. The receiver must accept
// packets 0 and 1 (crc_ok = 1) and catch packet 2 (crc_ok = 0).
//
//   iverilog -g2005 -o tb_link tb_link.v link_tx.v link_rx.v crc8.v phy_tx.v phy_rx.v
//   vvp tb_link
// ============================================================================
`timescale 1ns/1ps
module tb_link;

    localparam LANES    = 16;               // try 8 or 28 as well
    localparam BEATS    = 112 / LANES;
    localparam ERR_PKT  = 2;                // which packet to damage
    localparam ERR_BEAT = 2;                // which beat of that packet
    localparam ERR_LANE = 3;                // which lane (wire)

    reg clk = 1'b0;
    reg rst_n = 1'b0;
    always #5 clk = ~clk;                   // 100 MHz

    // ---- transmit side inputs ----
    reg  [3:0]  t_type = 0, t_seq = 0;
    reg  [31:0] t_addr = 0;
    reg  [63:0] t_data = 0;
    reg         t_send = 0;
    wire        t_ready;

    // ---- the wires between the chips ----
    wire [LANES-1:0] tx_lanes, rx_lanes;
    wire             lane_valid, fwd_clk;

    // ---- receive side outputs ----
    wire [3:0]  r_type, r_seq;
    wire [31:0] r_addr;
    wire [63:0] r_data;
    wire        r_valid, r_crc_ok;

    link_tx #(.LANES(LANES)) u_tx (
        .clk(clk), .rst_n(rst_n),
        .pkt_type(t_type), .seq(t_seq), .addr(t_addr), .data(t_data),
        .send(t_send), .ready(t_ready),
        .lane_data(tx_lanes), .lane_valid(lane_valid), .fwd_clk(fwd_clk));

    // ---- error injection: flip one bit of one beat ----
    // beats_seen counts the beats the receiver has already sampled.
    integer beats_seen = 0;
    always @(negedge fwd_clk)
        if (lane_valid) beats_seen <= beats_seen + 1;

    wire hit = lane_valid && (beats_seen == ERR_PKT * BEATS + ERR_BEAT);
    assign rx_lanes = hit ? (tx_lanes ^ ({{(LANES-1){1'b0}}, 1'b1} << ERR_LANE))
                          : tx_lanes;

    link_rx #(.LANES(LANES)) u_rx (
        .fwd_clk(fwd_clk), .rst_n(rst_n),
        .lane_data(rx_lanes), .lane_valid(lane_valid),
        .pkt_type(r_type), .seq(r_seq), .addr(r_addr), .data(r_data),
        .pkt_valid(r_valid), .crc_ok(r_crc_ok));

    // ---- what we expect to receive ----
    reg [103:0] exp_payload [0:2];
    reg         exp_ok      [0:2];
    integer got = 0, errors = 0;

    always @(posedge clk) begin
        if (r_valid) begin
            $display("packet %0d: type=%h seq=%h addr=%h data=%h  crc_ok=%b (expected %b)",
                     got, r_type, r_seq, r_addr, r_data, r_crc_ok, exp_ok[got]);
            if (r_crc_ok !== exp_ok[got]) begin
                $display("   ^ WRONG: crc_ok should be %b", exp_ok[got]);
                errors = errors + 1;
            end
            else if (exp_ok[got] && ({r_type, r_seq, r_addr, r_data} !== exp_payload[got])) begin
                $display("   ^ WRONG: fields do not match what was sent");
                errors = errors + 1;
            end
            else if (!r_crc_ok)
                $display("   ^ damaged packet caught by the CRC");
            got = got + 1;
        end
    end

    // ---- send one packet with the send/ready handshake ----
    task send_pkt(input [3:0] ty, input [3:0] sq, input [31:0] ad, input [63:0] da);
        begin
            @(negedge clk);
            while (!t_ready) @(negedge clk);
            t_type = ty; t_seq = sq; t_addr = ad; t_data = da;
            t_send = 1'b1;
            @(negedge clk);
            t_send = 1'b0;
        end
    endtask

    initial begin
        exp_payload[0] = {4'h2, 4'h5, 32'h1000_0040, 64'hDEAD_BEEF_CAFE_F00D}; exp_ok[0] = 1'b1;
        exp_payload[1] = {4'h1, 4'h6, 32'h1000_0048, 64'h0};                   exp_ok[1] = 1'b1;
        exp_payload[2] = {4'h2, 4'h7, 32'h1000_0050, 64'h0123_4567_89AB_CDEF}; exp_ok[2] = 1'b0;

        $dumpfile("tb_link.vcd");          // waveform for GTKWave
        $dumpvars(0, tb_link);

        #22 rst_n = 1'b1;

        send_pkt(4'h2, 4'h5, 32'h1000_0040, 64'hDEAD_BEEF_CAFE_F00D);   // WRITE
        send_pkt(4'h1, 4'h6, 32'h1000_0048, 64'h0);                     // READ
        send_pkt(4'h2, 4'h7, 32'h1000_0050, 64'h0123_4567_89AB_CDEF);   // WRITE (damaged)

        repeat (3 * BEATS + 10) @(posedge clk);

        if (got == 3 && errors == 0)
            $display("PASS: good packets accepted, damaged packet caught");
        else
            $display("FAIL: received %0d packets, %0d problems", got, errors);
        $finish;
    end

endmodule
