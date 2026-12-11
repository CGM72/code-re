module register_enable (
    input wire clk,
    input wire rst_n,
    input wire en,
    input wire [7:0] data_in,
    output reg [7:0] q
);
    always @(posedge clk) begin
        if (!rst_n)
            q <= 8'd0;
        else if (en)
            q <= data_in;
        // Otherwise retain the previous value.
    end
endmodule
