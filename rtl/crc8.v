module crc8 #(
    parameter W = 104
)(
    input  wire [W-1:0] data,
    output reg  [7:0]   crc
);

    integer i;
    reg     fb;

    always @* begin
        crc = 8'h00;
        for (i = W-1; i >= 0; i = i - 1) begin
            fb = crc[7] ^ data[i];
            crc = {crc[6:0], 1'b0};
            if (fb) begin
                crc = crc ^ 8'h07;
            end
        end
    end

endmodule
