// ============================================================================
// mem_bridge.v  --  Memory-chip bridge: receives a request packet, does the
//                   SRAM read or write, and sends a reply packet back.
//
// Reply packets:  READ  -> READ_DATA (3) carrying the word read
//                 WRITE -> WRITE_ACK (4) with data 0
//
// SRAM address:   word index = address bits [8:3]
//                 (byte address; one word = 8 bytes, 64 words)
//
// State machine:
//   IDLE --good request--> ACCESS --(SRAM works)--> REPLY --packet accepted--> IDLE
// ============================================================================
module mem_bridge (
    input  wire        clk,
    input  wire        rst_n,

    // ---- from link_rx (request packets) ----
    input  wire [3:0]  rx_type,
    input  wire [3:0]  rx_seq,
    input  wire [31:0] rx_addr,
    input  wire [63:0] rx_data,
    input  wire        rx_valid,
    input  wire        rx_crc_ok,

    // ---- to the SRAM ----
    output wire        sram_en,
    output wire        sram_we,
    output wire [5:0]  sram_idx,
    output wire [63:0] sram_wdata,
    input  wire [63:0] sram_rdata,

    // ---- to link_tx (reply packets) ----
    output wire [3:0]  tx_type,
    output wire [3:0]  tx_seq,
    output wire [31:0] tx_addr,
    output wire [63:0] tx_data,
    output wire        tx_send,
    input  wire        tx_ready
);

    localparam READ = 4'd1, WRITE = 4'd2, READ_DATA = 4'd3, WRITE_ACK = 4'd4;
    localparam IDLE = 2'd0, ACCESS = 2'd1, REPLY = 2'd2;

    reg [1:0]  state;
    reg [3:0]  type_q;          // saved copy of the request
    reg [3:0]  seq_q;
    reg [31:0] addr_q;
    reg [63:0] data_q;

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state  <= IDLE;
            type_q <= 4'h0;
            seq_q  <= 4'h0;
            addr_q <= 32'h0;
            data_q <= 64'h0;
        end else begin
            case (state)
                IDLE:   if (rx_valid && rx_crc_ok) begin   // a good request arrived
                            type_q <= rx_type;
                            seq_q  <= rx_seq;
                            addr_q <= rx_addr;
                            data_q <= rx_data;
                            state  <= ACCESS;
                        end
                ACCESS: state <= REPLY;                    // SRAM works on this edge
                REPLY:  if (tx_ready) state <= IDLE;       // link took the reply
                default: state <= IDLE;
            endcase
        end
    end

    // ---- SRAM: one access, in the ACCESS state ----
    assign sram_en    = (state == ACCESS);
    // TODO 6: write to the SRAM only for a WRITE request. Fill in:
    //   assign sram_we = (type_q == ___);
    assign sram_we    = (type_q == WRITE);              // <-- placeholder: replace me
    // TODO 7: the word index is address bits 8 down to 3. Fill in:
    //   assign sram_idx = addr_q[___:___];
    assign sram_idx   = addr_q[8:3];              // <-- placeholder: replace me
    assign sram_wdata = data_q;

    // ---- reply packet ----
    // TODO 8: reply to a WRITE with WRITE_ACK, to a READ with READ_DATA. Fill in:
    //   assign tx_type = (type_q == WRITE) ? ___ : ___;
    assign tx_type = ((type_q == WRITE) ? WRITE_ACK : READ_DATA);                 // <-- placeholder: replace me
    assign tx_seq  = seq_q;                    // same number as the request
    assign tx_addr = addr_q;
    assign tx_data = (type_q == WRITE) ? 64'h0 : sram_rdata;
    assign tx_send = (state == REPLY);

endmodule
