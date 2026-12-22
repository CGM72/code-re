module comparator4 (
    input logic [3:0] a, b,
    output logic gt, eq, lt
);
    assign gt = (a > b);
    assign eq = (a == b);
    assign lt = (a < b);
endmodule
