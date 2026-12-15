// ============================================================================
// crc8.v  --  CRC-8 calculator (combinational)
//
// Generator polynomial: x^8 + x^2 + x + 1   (written as 8'h07, the x^8 bit is implied)
// Start value: 8'h00.  Data is processed MOST significant bit first.
//
// This is the same long division by XOR you did on paper, one bit at a time:
//   for every data bit, from the top bit down:
//     feedback = (top bit of crc) XOR (data bit)
//     shift crc left by one
//     if feedback is 1, XOR crc with the generator 8'h07
//
// Known answers (use them to test):  data = 0 -> 8'h00,  data = 1 -> 8'h07
// ============================================================================
module crc8 #(
    parameter W = 104                   // number of data bits
)(
    input  wire [W-1:0] data,
    output reg  [7:0]   crc
);

    integer i;
    reg     fb;                         // feedback bit

    always @* begin
        crc = 8'h00;                    // start value
        for (i = W-1; i >= 0; i = i - 1) begin
            // ===================== TODO 1 (3 steps) =====================
            // 1. fb  = (top bit of crc) XOR (data bit number i)
            // 2. crc = crc shifted left by one, with a 0 coming in at the bottom
            //          hint: use concatenation {crc[6:0], 1'b0}
            // 3. if fb is 1, XOR crc with the generator 8'h07
            // ============================================================
                              // <-- replace these placeholder lines
            fb = crc[7] ^ data[i];
            crc = {crc[6:0], 1'b0};
            case (fb)
                1'b1: crc = crc ^ 8'h07;
            endcase

        end
    end

endmodule
