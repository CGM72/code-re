# One-hot decoder / 원핫 디코더

Design a 3-to-8 decoder with an active-high enable. When enabled, only the output bit indexed by sel is high. Otherwise all outputs are zero.

3비트 입력 sel과 enable을 받아 8비트 원핫 출력을 생성하세요. enable이 0이면 모든 출력은 0입니다.

| en | sel | y |
|---|---|---|
| 0 | 3 | 00000000 |
| 1 | 0 | 00000001 |
| 1 | 3 | 00001000 |
| 1 | 7 | 10000000 |

Hint / 힌트: Use `always_comb`, a default assignment, and bit indexing. 기본값을 먼저 할당하여 latch를 방지하세요.
