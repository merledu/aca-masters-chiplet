// ============================================================================
// sram.v  --  Simple SRAM model: 64 words x 64 bits  (given, do not edit)
//
// Works like a real SRAM macro: everything happens on the rising clock edge.
//   en = 1, we = 1 : write wdata into word idx
//   en = 1, we = 0 : read word idx; rdata shows it ONE CYCLE LATER
// All words start at 0.
// ============================================================================
module sram (
    input  wire        clk,
    input  wire        en,          // 1 = do an access this cycle
    input  wire        we,          // 1 = write, 0 = read
    input  wire [5:0]  idx,         // which word (0..63)
    input  wire [63:0] wdata,
    output reg  [63:0] rdata
);

    reg [63:0] mem [0:63];
    integer k;

    initial begin
        for (k = 0; k < 64; k = k + 1) mem[k] = 64'h0;
        rdata = 64'h0;
    end

    always @(posedge clk) begin
        if (en) begin
            if (we) mem[idx] <= wdata;
            rdata <= mem[idx];
        end
    end

endmodule
