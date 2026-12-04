module parity_generator (
    input  logic [7:0] data,
    output logic       parity
);
    // Reduction XOR is 1 when the number of ones is odd.
    // 입력의 1 개수가 홀수이면 1을 출력합니다.
    assign parity = ^data;
endmodule
