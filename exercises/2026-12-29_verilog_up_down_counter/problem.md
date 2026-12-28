# 4-bit Up/Down Counter / 업다운 카운터

## Problem
Design a 4-bit counter with synchronous active-high reset. On each rising clock edge, increment when up is 1, otherwise decrement. Wrap naturally at 0 and 15.

## 문제
동기식 Active-high Reset을 갖는 4비트 카운터를 설계하세요. Clock 상승 에지에서 up이 1이면 증가, 0이면 감소합니다. 15에서 증가하면 0, 0에서 감소하면 15가 됩니다.

## Hint / 힌트
Use `always @(posedge clk)` and non-blocking assignments. / 비차단 할당과 4비트 연산을 사용하세요.
