// ============================================================================
// tb_phy.v  --  Loopback test: phy_tx wired straight into phy_rx
//
// Sends two packets and checks that both arrive unchanged.
// Run with Icarus Verilog:
//   iverilog -g2005 -o tb_phy tb_phy.v phy_tx.v phy_rx.v && vvp tb_phy
// or with Verilator (--binary --timing).
// ============================================================================

`timescale 1ns/1ps
module tb_phy;

    localparam LANES = 32;
    localparam PKT_W = 112;

    reg clk = 1'b0;
    reg rst_n = 1'b0;
    always #5 clk = ~clk;               // 100 MHz clock

    // link layer side of the transmitter
    reg  [PKT_W-1:0] tx_data = {PKT_W{1'b0}};
    reg              tx_valid = 1'b0;
    wire             tx_ready;

    // the "wires between the chips"
    wire [LANES-1:0] lanes;
    wire             lane_valid;
    wire             fwd_clk;

    // link layer side of the receiver
    wire [PKT_W-1:0] rx_data;
    wire             rx_valid;

    phy_tx #(.LANES(LANES), .PKT_W(PKT_W)) u_tx (
        .clk(clk), .rst_n(rst_n),
        .pkt_data(tx_data), .pkt_valid(tx_valid), .pkt_ready(tx_ready),
        .lane_data(lanes), .lane_valid(lane_valid), .fwd_clk(fwd_clk));

    phy_rx #(.LANES(LANES), .PKT_W(PKT_W)) u_rx (
        .fwd_clk(fwd_clk), .rst_n(rst_n),
        .lane_data(lanes), .lane_valid(lane_valid),
        .pkt_data(rx_data), .pkt_valid(rx_valid));

    // Expected packets
    reg [PKT_W-1:0] expected [0:1];
    integer got    = 0;
    integer errors = 0;

    // Hand one packet to the transmitter using the valid/ready handshake
    task send(input [PKT_W-1:0] d);
        begin
            @(negedge clk);
            while (!tx_ready) @(negedge clk);
            tx_data  = d;
            tx_valid = 1'b1;
            @(negedge clk);             // the rising edge in between accepted it
            tx_valid = 1'b0;
        end
    endtask

    // Check every packet the receiver produces
    always @(posedge clk) begin
        if (rx_valid) begin
            if (rx_data !== expected[got]) begin
                errors = errors + 1;
                $display("MISMATCH packet %0d: got %h expected %h", got, rx_data, expected[got]);
            end
            else begin
                $display("OK       packet %0d: %h", got, rx_data);
            end
            got = got + 1;
        end
    end

    initial begin
        $dumpfile("waveform.vcd");
        $dumpvars(0,tb_phy);
        
        // Packet 0: a recognisable test pattern
        expected[0] = 112'h0123456789ABCDEFFEDCBA987654;
        // Packet 1: laid out like the lecture's example packet
        //           type(4) | seq(4) | address(32) | data(64) | crc(8)
        expected[1] = {4'h2, 4'h5, 32'h1000_0040, 64'hDEAD_BEEF_CAFE_F00D, 8'hA5};

        #22 rst_n = 1'b1;

        send(expected[0]);
        send(expected[1]);

        repeat (20) @(posedge clk);

        if (got == 2 && errors == 0)
            $display("PASS: both packets received correctly");
        else
            $display("FAIL: received %0d packets, %0d errors", got, errors);
        $finish;
    end

endmodule
