module onehot_decoder (
    input  logic       en,
    input  logic [2:0] sel,
    output logic [7:0] y
);
    always_comb begin
        y = 8'b0;
        if (en)
            y[sel] = 1'b1;
    end
endmodule
