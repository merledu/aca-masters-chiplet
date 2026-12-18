// ============================================================================
// tb_crc8.v  --  Test 1: does crc8 give the right answers?
//
//   iverilog -g2005 -o tb_crc8 tb_crc8.v crc8.v && vvp tb_crc8
// ============================================================================
`timescale 1ns/1ps
module tb_crc8;

    reg  [103:0] data;
    wire [7:0]   crc;
    integer      errors = 0;

    crc8 #(.W(104)) dut (.data(data), .crc(crc));

    task check(input [103:0] d, input [7:0] expected);
        begin
            data = d;
            #1;                                     // let the logic settle
            if (crc === expected)
                $display("OK    data = %h   crc = %h", d, crc);
            else begin
                $display("WRONG data = %h   crc = %h   expected %h", d, crc, expected);
                errors = errors + 1;
            end
        end
    endtask

    initial begin
        check(104'h0,                              8'h00);
        check(104'h1,                              8'h07);
        check(104'h25_10000040_DEADBEEFCAFEF00D,   8'h92);
        check(104'h16_10000048_0000000000000000,   8'h1E);
        check(104'h27_10000050_0123456789ABCDEF,   8'h51);

        if (errors == 0) $display("PASS: crc8 is correct");
        else             $display("FAIL: %0d wrong answers", errors);
        $finish;
    end

endmodule
