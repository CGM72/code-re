module edge_detector (
    input  logic clk,
    input  logic rst_n,
    input  logic signal_in,
    output logic pulse
);
    logic prev_in;

    always_ff @(posedge clk) begin
        if (!rst_n) begin
            prev_in <= 1'b0;
            pulse   <= 1'b0;
        end else begin
            pulse   <= signal_in & ~prev_in;
            prev_in <= signal_in;
        end
    end
endmodule
