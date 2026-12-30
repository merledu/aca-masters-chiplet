// ============================================================================
// mem_bridge.v  --  Memory-chip bridge WITH NAK
//
// New this week: when a request arrives DAMAGED (crc_ok = 0), the bridge
// does not touch the SRAM; it sends a NAK packet (type 5) so the compute
// chip resends at once instead of waiting for its timeout.
//
//   IDLE --good request--> ACCESS --> REPLY --tx_ready--> IDLE
//   IDLE --damaged packet--> NAK_S --tx_ready--> IDLE
//
// Note: if a request is sent twice (a retry), the SRAM access is simply
// done twice. Writing the same data twice, or reading twice, gives the
// same result ("idempotent"), so this is safe for one access at a time.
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

    localparam READ = 4'd1, WRITE = 4'd2, READ_DATA = 4'd3, WRITE_ACK = 4'd4, NAK = 4'd5;
    localparam IDLE = 2'd0, ACCESS = 2'd1, REPLY = 2'd2, NAK_S = 2'd3;

    reg [1:0]  state;
    reg [3:0]  type_q;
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
                IDLE:   if (rx_valid && rx_crc_ok) begin       // good request
                            type_q <= rx_type;
                            seq_q  <= rx_seq;
                            addr_q <= rx_addr;
                            data_q <= rx_data;
                            state  <= ACCESS;
                        end
                        // TODO 5: a DAMAGED request goes to NAK_S. Fill in:
                        //   else if (rx_valid && ___) state <= NAK_S;
                        else if (rx_valid && !rx_crc_ok) state <= NAK_S; 
		       	state <= NAK_S;          // <-- placeholder: replace me
                ACCESS: state <= REPLY;
                REPLY:  if (tx_ready) state <= IDLE;
                NAK_S:  if (tx_ready) state <= IDLE;
            endcase
        end
    end

    // ---- SRAM: one access, in the ACCESS state ----
    assign sram_en    = (state == ACCESS);
    assign sram_we    = (type_q == WRITE);
    assign sram_idx   = addr_q[8:3];
    assign sram_wdata = data_q;

    // ---- reply packet: WRITE_ACK / READ_DATA, or NAK ----
    // TODO 6: in the NAK_S state the packet type is NAK. Replace 4'd0 with ___
    assign tx_type = (state == NAK_S)   ? NAK :
                     (type_q == WRITE)  ? WRITE_ACK : READ_DATA;
    assign tx_seq  = (state == NAK_S) ? 4'h0 : seq_q;
    assign tx_addr = (state == NAK_S) ? 32'h0 : addr_q;
    assign tx_data = (state == NAK_S || type_q == WRITE) ? 64'h0 : sram_rdata;
    // TODO 7: send a packet in REPLY and also in one more state. Fill in:
    //   assign tx_send = (state == REPLY) || (state == ___);
    assign tx_send = (state == REPLY) || (state == NAK_S);     // <-- placeholder: replace me

    endmodule
