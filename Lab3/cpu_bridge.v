// ============================================================================
// cpu_bridge.v  --  Compute-chip bridge WITH RETRY
//
// New this week:
//   * The saved request (we_q, addr_q, wdata_q, seq_q) is a one-entry
//     REPLAY BUFFER: it is kept until a good reply arrives, so the same
//     packet can be sent again.
//   * A reply is accepted only if its CRC is good AND its seq matches.
//   * NAK from the memory chip ("your packet arrived damaged") -> send again.
//   * TIMEOUT: no good reply after TIMEOUT cycles -> send again.
//   * seq_q now goes up only when an access is DONE, so a resent packet
//     keeps the same sequence number.
//
//   IDLE --core_req--> SEND --tx_ready--> WAIT --good reply--> DONE --> IDLE
//                        ^                  |
//                        +---- NAK or ------+
//                             timeout
// ============================================================================
module cpu_bridge #(
    parameter TIMEOUT = 40                  // cycles to wait in WAIT before resending
)(
    input  wire        clk,
    input  wire        rst_n,

    // ---- core side ----
    input  wire        core_req,
    input  wire        core_we,
    input  wire [31:0] core_addr,
    input  wire [63:0] core_wdata,
    output wire        core_ready,
    output wire [63:0] core_rdata,

    // ---- to link_tx (request packets) ----
    output wire [3:0]  tx_type,
    output wire [3:0]  tx_seq,
    output wire [31:0] tx_addr,
    output wire [63:0] tx_data,
    output wire        tx_send,
    input  wire        tx_ready,

    // ---- from link_rx (reply packets) ----
    input  wire [3:0]  rx_type,
    input  wire [3:0]  rx_seq,
    input  wire [63:0] rx_data,
    input  wire        rx_valid,
    input  wire        rx_crc_ok
);

    localparam READ = 4'd1, WRITE = 4'd2, READ_DATA = 4'd3, WRITE_ACK = 4'd4, NAK = 4'd5;
    localparam IDLE = 2'd0, SEND = 2'd1, WAIT = 2'd2, DONE = 2'd3;

    reg [1:0]  state;
    reg        we_q;            // ---- the replay buffer: one saved request ----
    reg [31:0] addr_q;
    reg [63:0] wdata_q;
    reg [3:0]  seq_q;
    reg [63:0] rdata_q;         // data from the good reply
    reg [7:0]  timer;           // cycles spent in WAIT

    // A reply we can accept: good CRC, the right kind, and OUR sequence number
    wire good_reply = rx_valid && rx_crc_ok &&
                      (rx_type == READ_DATA || rx_type == WRITE_ACK) &&
                      (rx_seq == seq_q);  // TODO 1: the reply must carry OUR number. Replace 1'b0 with: (rx_seq == ___)

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state   <= IDLE;
            we_q    <= 1'b0;
            addr_q  <= 32'h0;
            wdata_q <= 64'h0;
            seq_q   <= 4'h0;
            rdata_q <= 64'h0;
            timer   <= 8'h0;
        end else begin
            case (state)
                IDLE: if (core_req) begin
                          we_q    <= core_we;          // fill the replay buffer
                          addr_q  <= core_addr;
                          wdata_q <= core_wdata;
                          state   <= SEND;
                      end
                SEND: if (tx_ready) begin
                          timer <= 8'h0;               // start timing the wait
                          state <= WAIT;
                      end
                WAIT: begin
                          timer <= timer + 8'h1;
                          if (good_reply) begin                         // success
                              rdata_q <= rx_data;
                              state   <= DONE;
                          end
                          // TODO 2: on a good NAK packet, send again. Write this line, filling the ___ :
                          //   else if (rx_valid && rx_crc_ok && rx_type == ___) state <= ___;
                          else if (rx_valid && rx_crc_ok && rx_type == NAK)
				  state <= SEND;                 // <-- placeholder: replace me
                          // TODO 3: waited too long, send again. Write this line, filling the ___ :
                          //   else if (timer == ___) state <= SEND;
			  //
                          else if (timer == TIMEOUT) state <= SEND;                 // <-- placeholder: replace me
                      end
                DONE: begin
                          // TODO 4: the next access gets the next number. Fill in:  seq_q <= seq_q + 4'd___;
                          seq_q <= seq_q + 4'd1;              // <-- placeholder: replace me
                          state <= IDLE;
                      end
            endcase
        end
    end

    assign tx_type    = we_q ? WRITE : READ;
    assign tx_seq     = seq_q;
    assign tx_addr    = addr_q;
    assign tx_data    = wdata_q;
    assign tx_send    = (state == SEND);

    assign core_ready = (state == DONE);
    assign core_rdata = rdata_q;

endmodule
