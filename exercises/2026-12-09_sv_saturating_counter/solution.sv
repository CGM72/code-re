module saturating_counter (
    input logic clk,
    input logic rst_n,
    input logic en,
    output logic [3:0] count
);
    always_ff @(posedge clk) begin
        if (!rst_n)
            count <= 4'd0;
        else if (en && count != 4'd15)
            count <= count + 4'd1;
    end
endmodule
