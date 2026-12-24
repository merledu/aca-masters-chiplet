// ============================================================================
// tb_system.v  --  Test 4: the two-chip computer with damaged packets
//
// Same core program as Lab 2 (2 writes, 3 reads), but two packets are damaged:
//   * request packet #1 (the 2nd write)  -> memory chip must answer NAK
//   * reply packet   #3 (the 1st read)   -> compute chip must time out
// With retry working, every access still finishes with the right data.
//
// INJECT = 0 turns the damage off (then there should be no retries).
// ============================================================================
`timescale 1ns/1ps
module tb_system;

    localparam LANES   = 16;
    localparam BEATS   = 112 / LANES;
    localparam INJECT  = 1;                 // 1 = damage two packets, 0 = clean link
    localparam REQ_BAD = 1;                 // which request packet to damage
    localparam RSP_BAD = 3;                 // which reply packet to damage

    reg clk = 1'b0;
    reg rst_n = 1'b0;
    always #5 clk = ~clk;                   // 100 MHz

    // ---- the pretend core ----
    reg         core_req = 1'b0, core_we = 1'b0;
    reg  [31:0] core_addr = 32'h0;
    reg  [63:0] core_wdata = 64'h0;
    wire        core_ready;
    wire [63:0] core_rdata;

    // ---- the wires between the chips ----
    wire [LANES-1:0] req_lanes_tx, req_lanes_rx, rsp_lanes_tx, rsp_lanes_rx;
    wire             req_valid, req_clk, rsp_valid, rsp_clk;

    compute_chip #(.LANES(LANES)) u_compute (
        .clk(clk), .rst_n(rst_n),
        .core_req(core_req), .core_we(core_we), .core_addr(core_addr), .core_wdata(core_wdata),
        .core_ready(core_ready), .core_rdata(core_rdata),
        .req_lanes(req_lanes_tx), .req_valid(req_valid), .req_clk(req_clk),
        .rsp_lanes(rsp_lanes_rx), .rsp_valid(rsp_valid), .rsp_clk(rsp_clk));

    memory_chip #(.LANES(LANES)) u_memory (
        .clk(clk), .rst_n(rst_n),
        .req_lanes(req_lanes_rx), .req_valid(req_valid), .req_clk(req_clk),
        .rsp_lanes(rsp_lanes_tx), .rsp_valid(rsp_valid), .rsp_clk(rsp_clk));

    // ---- damage: flip lane 3 in beat 2 of one request and one reply ----
    integer req_beats = 0, rsp_beats = 0;
    always @(negedge req_clk) if (req_valid) req_beats <= req_beats + 1;
    always @(negedge rsp_clk) if (rsp_valid) rsp_beats <= rsp_beats + 1;
    wire hit_req = (INJECT != 0) && req_valid && (req_beats == REQ_BAD * BEATS + 2);
    wire hit_rsp = (INJECT != 0) && rsp_valid && (rsp_beats == RSP_BAD * BEATS + 2);
    wire [LANES-1:0] flip = {{(LANES-1){1'b0}}, 1'b1} << 3;
    assign req_lanes_rx = hit_req ? (req_lanes_tx ^ flip) : req_lanes_tx;
    assign rsp_lanes_rx = hit_rsp ? (rsp_lanes_tx ^ flip) : rsp_lanes_tx;

    // ---- packet trace ----
    integer retries = 0, naks = 0;
    always @(posedge clk) begin
        if (u_compute.tx_send && u_compute.tx_ready)
            $display("  %5d ns  compute sends     type=%0d seq=%0d addr=%h",
                     $time, u_compute.tx_type, u_compute.tx_seq, u_compute.tx_addr);
        if (u_memory.rx_valid)
            $display("  %5d ns  memory receives   type=%0d seq=%0d crc_ok=%b%s",
                     $time, u_memory.rx_type, u_memory.rx_seq, u_memory.rx_crc_ok,
                     u_memory.rx_crc_ok ? "" : "   <-- DAMAGED");
        if (u_memory.tx_send && u_memory.tx_ready)
            $display("  %5d ns  memory replies    type=%0d seq=%0d%s",
                     $time, u_memory.tx_type, u_memory.tx_seq,
                     (u_memory.tx_type == 4'd5) ? "   (NAK)" : "");
        if (u_compute.rx_valid && u_compute.rx_crc_ok && u_compute.rx_type == 4'd5)
            naks = naks + 1;
        if (u_compute.rx_valid)
            $display("  %5d ns  compute receives  type=%0d seq=%0d crc_ok=%b%s",
                     $time, u_compute.rx_type, u_compute.rx_seq, u_compute.rx_crc_ok,
                     u_compute.rx_crc_ok ? "" : "   <-- DAMAGED");
    end

    // ---- spot a retry: the compute bridge goes from WAIT (2) back to SEND (1) ----
    reg [1:0] prev_state = 2'd0;
    always @(negedge clk) begin
        if (prev_state == 2'd2 && u_compute.u_bridge.state == 2'd1) begin
            retries = retries + 1;
            $display("  %5d ns  RETRY #%0d: sending the same packet again", $time, retries);
        end
        prev_state <= u_compute.u_bridge.state;
    end

    // ---- one memory access by the core ----
    integer errors = 0, cycles, n_access = 0;
    task access(input we, input [31:0] addr, input [63:0] wdata, input [63:0] expect_data);
        begin
            @(negedge clk);
            core_req = 1'b1; core_we = we; core_addr = addr; core_wdata = wdata;
            cycles = 0;
            while (!core_ready) begin
                @(negedge clk);
                cycles = cycles + 1;
                if (cycles > 400) begin
                    $display("TIMEOUT: the core waited 400 cycles and the access never finished.");
                    $display("         Check the TODOs in cpu_bridge.v and mem_bridge.v.");
                    $display("FAIL");
                    $finish;
                end
            end
            if (u_compute.u_bridge.seq_q !== n_access[3:0]) begin
                $display("      ^ WRONG seq: access %0d used seq %0d", n_access, u_compute.u_bridge.seq_q);
                errors = errors + 1;
            end
            n_access = n_access + 1;
            if (we)
                $display("WRITE addr=%h data=%h   done after %0d cycles", addr, wdata, cycles);
            else begin
                $display("READ  addr=%h data=%h   done after %0d cycles  (expected %h)",
                         addr, core_rdata, cycles, expect_data);
                if (core_rdata !== expect_data) begin
                    $display("      ^ WRONG data");
                    errors = errors + 1;
                end
            end
            core_req = 1'b0;
        end
    endtask

    initial begin
        $dumpfile("tb_system.vcd");
        $dumpvars(0, tb_system);

        #22 rst_n = 1'b1;

        access(1'b1, 32'h1000_0040, 64'hDEAD_BEEF_CAFE_F00D, 64'h0);
        access(1'b1, 32'h1000_0048, 64'h0123_4567_89AB_CDEF, 64'h0);   // request damaged
        access(1'b0, 32'h1000_0040, 64'h0, 64'hDEAD_BEEF_CAFE_F00D);   // reply damaged
        access(1'b0, 32'h1000_0048, 64'h0, 64'h0123_4567_89AB_CDEF);
        access(1'b0, 32'h1000_0050, 64'h0, 64'h0);

        $display("retries: %0d (expected %0d)   NAKs: %0d (expected %0d)",
                 retries, (INJECT != 0) ? 2 : 0, naks, (INJECT != 0) ? 1 : 0);
        if (errors == 0 && retries == ((INJECT != 0) ? 2 : 0) && naks == ((INJECT != 0) ? 1 : 0))
            $display("PASS: two damaged packets, and every access still finished correctly");
        else
            $display("FAIL: %0d errors, %0d retries, %0d NAKs", errors, retries, naks);
        $finish;
    end

endmodule
