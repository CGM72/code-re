# D Flip-Flop with Asynchronous Reset

## Problem (EN)
Design a one-bit D flip-flop with an active-low asynchronous reset. Capture d on the rising edge of clk. When rst_n is low, clear q immediately, regardless of clk.

## 문제 (KO)
Active-low 비동기 Reset을 가진 1비트 D Flip-Flop을 설계하세요. Clock 상승 에지에서 d를 저장하고 rst_n이 0이면 Clock과 무관하게 q를 0으로 초기화합니다.

## Hint / 힌트
Use `always_ff @(posedge clk or negedge rst_n)` and nonblocking assignments (`<=`).
