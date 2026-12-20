// ============================================================================
// tb_system.v  --  Test 3: the two chips working as one computer
//
// A pretend core on the compute chip writes two words to the memory chip,
// then reads them back (and one word it never wrote, which must be 0).
// Both chips use the same clock here, so the link needs no clock crossing yet.
//
// INJECT = 1 damages one bit of the second request packet (stretch task):
// with no retry yet, the core then waits forever and the watchdog stops it.
// ============================================================================
`timescale 1ns/1ps
module tb_system;

    localparam LANES  = 16;
    localparam INJECT = 0;                  // stretch task: set to 1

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
    wire [LANES-1:0] req_lanes_tx, req_lanes_rx, rsp_lanes;
    wire             req_valid, req_clk, rsp_valid, rsp_clk;

    compute_chip #(.LANES(LANES)) u_compute (
        .clk(clk), .rst_n(rst_n),
        .core_req(core_req), .core_we(core_we), .core_addr(core_addr), .core_wdata(core_wdata),
        .core_ready(core_ready), .core_rdata(core_rdata),
        .req_lanes(req_lanes_tx), .req_valid(req_valid), .req_clk(req_clk),
        .rsp_lanes(rsp_lanes), .rsp_valid(rsp_valid), .rsp_clk(rsp_clk));

    memory_chip #(.LANES(LANES)) u_memory (
        .clk(clk), .rst_n(rst_n),
        .req_lanes(req_lanes_rx), .req_valid(req_valid), .req_clk(req_clk),
        .rsp_lanes(rsp_lanes), .rsp_valid(rsp_valid), .rsp_clk(rsp_clk));

    // ---- optional damage on the request wires: packet 1, beat 2, lane 3 ----
    integer beats_seen = 0;
    always @(negedge req_clk)
        if (req_valid) beats_seen <= beats_seen + 1;
    wire hit = (INJECT != 0) && req_valid && (beats_seen == 1 * (112 / LANES) + 2);
    assign req_lanes_rx = hit ? (req_lanes_tx ^ ({{(LANES-1){1'b0}}, 1'b1} << 3)) : req_lanes_tx;

    // ---- packet trace: what crosses the link, and when ----
    always @(posedge clk) begin
        if (u_compute.tx_send && u_compute.tx_ready)
            $display("  %5d ns  compute chip sends   type=%0d seq=%0d addr=%h",
                     $time, u_compute.tx_type, u_compute.tx_seq, u_compute.tx_addr);
        if (u_memory.rx_valid)
            $display("  %5d ns  memory chip receives type=%0d seq=%0d  crc_ok=%b",
                     $time, u_memory.rx_type, u_memory.rx_seq, u_memory.rx_crc_ok);
        if (u_memory.tx_send && u_memory.tx_ready)
            $display("  %5d ns  memory chip replies  type=%0d seq=%0d data=%h",
                     $time, u_memory.tx_type, u_memory.tx_seq, u_memory.tx_data);
        if (u_compute.rx_valid)
            $display("  %5d ns  compute chip receives type=%0d  crc_ok=%b",
                     $time, u_compute.rx_type, u_compute.rx_crc_ok);
    end

    // ---- one memory access by the core: hold core_req until core_ready ----
    integer errors = 0, cycles;
    task access(input we, input [31:0] addr, input [63:0] wdata, input [63:0] expect_data);
        begin
            @(negedge clk);
            core_req = 1'b1; core_we = we; core_addr = addr; core_wdata = wdata;
            cycles = 0;
            while (!core_ready) begin
                @(negedge clk);
                cycles = cycles + 1;
                if (cycles > 200) begin
                    $display("TIMEOUT: the core waited 200 cycles and no good reply came.");
                    if (INJECT != 0) begin
                        $display("         A damaged packet was dropped, and nothing resends it.");
                        $display("         This is why the link needs RETRY (next lab).");
                    end else
                        $display("         Check the TODOs in cpu_bridge.v and mem_bridge.v.");
                    $display("FAIL");
                    $finish;
                end
            end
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

        access(1'b1, 32'h1000_0040, 64'hDEAD_BEEF_CAFE_F00D, 64'h0);   // write
        access(1'b1, 32'h1000_0048, 64'h0123_4567_89AB_CDEF, 64'h0);   // write
        access(1'b0, 32'h1000_0040, 64'h0, 64'hDEAD_BEEF_CAFE_F00D);   // read back
        access(1'b0, 32'h1000_0048, 64'h0, 64'h0123_4567_89AB_CDEF);   // read back
        access(1'b0, 32'h1000_0050, 64'h0, 64'h0);                     // never written

        if (errors == 0) $display("PASS: the core wrote and read the remote SRAM through the link");
        else             $display("FAIL: %0d wrong reads", errors);
        $finish;
    end

endmodule
