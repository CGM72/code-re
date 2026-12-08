# 2-to-4 Decoder / 2:4 디코더

## Problem (EN)
Design a combinational 2-to-4 decoder with an active-high enable. When enabled, assert only the output bit selected by the two-bit address. Otherwise output zero.

## 문제 (KO)
2비트 주소에 해당하는 출력 비트 하나만 1로 설정하는 조합논리 디코더를 설계하세요. enable이 0이면 모든 출력을 0으로 설정하세요.

## Requirements / 조건
- Inputs: `addr[1:0]`, `en`; output: `y[3:0]`.
- Use continuous assignment and a shift operator. / 연속 할당과 시프트 연산자를 사용하세요.

| en | addr | y |
|---|---|---|
| 0 | xx | 0000 |
| 1 | 00 | 0001 |
| 1 | 01 | 0010 |
| 1 | 10 | 0100 |
| 1 | 11 | 1000 |

## Hint / 힌트
Shift a four-bit constant with only bit 0 set. / 0번 비트만 1인 4비트 상수를 주소만큼 이동하세요.
