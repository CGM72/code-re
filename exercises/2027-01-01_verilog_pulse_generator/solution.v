module pulse_generator (
    input wire clk, rst,
    output reg pulse
);
    reg [1:0] count;
    always @(posedge clk) begin
        if (rst) begin
            count <= 2'd0;
            pulse <= 1'b0;
        end else begin
            count <= count + 2'd1;
            pulse <= (count == 2'd3);
        end
    end
endmodule
