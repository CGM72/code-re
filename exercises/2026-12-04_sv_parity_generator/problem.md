# Even Parity Generator / 짝수 패리티 생성기

## Problem (EN)
Design a combinational SystemVerilog module that generates an even parity bit for an 8-bit input `data`. The total number of ones in `{data, parity}` must be even.

## 문제 (KO)
8비트 입력 `data`에 대한 짝수 패리티 비트를 생성하는 SystemVerilog 조합논리 모듈을 설계하세요. `{data, parity}` 전체에서 1의 개수가 짝수여야 합니다.

## Requirements / 조건
- Use an 8-bit input and a 1-bit output. / 8비트 입력과 1비트 출력을 사용하세요.
- Use continuous assignment without a clock. / 클럭 없이 연속 할당문을 사용하세요.

## Hint / 힌트
Use the reduction XOR operator (`^`). / 축약 XOR 연산자(`^`)를 사용하세요.

| data | parity |
|---|---|
| 00000000 | 0 |
| 00000001 | 1 |
| 00000011 | 0 |
| 11111111 | 0 |

See `solution.sv` for the answer. / 정답은 `solution.sv`를 확인하세요.
