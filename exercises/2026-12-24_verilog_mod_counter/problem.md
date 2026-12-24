# Modulo-10 Counter / 10진 카운터

Design a 4-bit counter that counts from 0 to 9 and wraps to 0. Use a rising-edge clock and synchronous active-high reset.

0부터 9까지 증가하고 다시 0으로 돌아오는 4비트 카운터를 설계하세요. 상승 에지 클럭과 active-high 동기 리셋을 사용하세요.

- Reset: count = 0
- 8 → 9 → 0 → 1
- Hint / 힌트: `always @(posedge clk)`, nonblocking assignment (`<=`).
