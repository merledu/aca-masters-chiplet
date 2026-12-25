// ============================================================================
// cpu_bridge.v  --  Compute-chip bridge: turns a core memory request into a
//                   packet, waits for the reply, and stalls the core meanwhile.
//
// Core side (simple memory port):
//   core_req   1 = the core wants a memory access (it HOLDS this until core_ready)
//   core_we    1 = write, 0 = read
//   core_addr  byte address      core_wdata  data to write
//   core_ready 1 for one cycle when the access is finished
//   core_rdata the data read (valid when core_ready = 1)
//
// State machine:
//   IDLE --core_req--> SEND --packet accepted--> WAIT --good reply--> DONE --> IDLE
// ============================================================================
module cpu_bridge (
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
    input  wire [63:0] rx_data,
    input  wire        rx_valid,
    input  wire        rx_crc_ok
);

    // Packet types (the same numbers on both chips)
    localparam READ = 4'd1, WRITE = 4'd2, READ_DATA = 4'd3, WRITE_ACK = 4'd4;

    // States
    localparam IDLE = 2'd0, SEND = 2'd1, WAIT = 2'd2, DONE = 2'd3;

    reg [1:0]  state;
    reg        we_q;            // saved copy of the request
    reg [31:0] addr_q;
    reg [63:0] wdata_q;
    reg [63:0] rdata_q;         // data from the reply
    reg [3:0]  seq_q;           // packet number, +1 for every request

    // ---- the state machine: everything changes on the rising clock edge ----
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            state   <= IDLE;
            we_q    <= 1'b0;
            addr_q  <= 32'h0;
            wdata_q <= 64'h0;
            rdata_q <= 64'h0;
            seq_q   <= 4'h0;
        end else begin
            case (state)
                IDLE: if (core_req) begin            // a new request from the core
                          we_q    <= core_we;          // save it
                          addr_q  <= core_addr;
                          wdata_q <= core_wdata;
                          state   <= SEND;   // TODO 1: which state comes next? replace IDLE with ___
                      end
                SEND: if (tx_ready) begin         // TODO 2: go on when the link is ready: replace 1'b0 with ___            // link took the packet
                          seq_q <= seq_q + 4'd1;
                          state <= WAIT;
                      end
                WAIT: if (rx_valid && rx_crc_ok) begin        // TODO 3: a GOOD reply: replace 1'b0 with ___
                          rdata_q <= rx_data;
                          state   <= DONE;
                      end
                DONE: state <= IDLE;                   // core_ready is 1 in this state
            endcase
        end
    end

    // ---- outputs: plain wires that follow the state ----
    // TODO 4: a write sends a WRITE packet, a read sends a READ packet. Fill in:
    //   assign tx_type = we_q ? WRITE : READ;
    assign tx_type    = we_q ? WRITE : READ;              // <-- placeholder: replace me
    assign tx_seq     = seq_q;
    assign tx_addr    = addr_q;
    assign tx_data    = wdata_q;
    assign tx_send    = (state == SEND);

    // TODO 5: the core may go on in one state only. Fill in:
    //   assign core_ready = (state == ___);
    assign core_ready = (state == DONE);              // <-- placeholder: replace me
    assign core_rdata = rdata_q;

endmodule
