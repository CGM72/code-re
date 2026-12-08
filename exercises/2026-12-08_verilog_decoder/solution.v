module decoder_2to4 (
    input wire [1:0] addr,
    input wire en,
    output wire [3:0] y
);
    // Shift the one-hot bit to the selected position.
    assign y = en ? (4'b0001 << addr) : 4'b0000;
endmodule
