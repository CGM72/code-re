# 4-to-2 Priority Encoder / 4:2 우선순위 인코더

## Problem (EN)
Design a combinational 4-to-2 priority encoder. Output the index of the highest asserted bit of req[3:0]. Set valid to 1 if any input bit is high. If all bits are zero, output code=0 and valid=0.

## 문제 (KO)
조합논리 4:2 우선순위 인코더를 설계하세요. req[3:0]에서 1인 비트 중 가장 높은 번호를 code로 출력하세요. 하나라도 1이면 valid를 1로 설정하고, 모두 0이면 code와 valid를 0으로 출력하세요.

## Requirements / 조건
- Use Verilog and always @(*). / Verilog와 always @(*)를 사용하세요.
- Give bit 3 the highest priority. / 3번 비트의 우선순위를 가장 높게 설정하세요.
- Assign all outputs in every branch to avoid latches. / 래치가 생기지 않도록 모든 분기에서 출력을 할당하세요.

## Examples / 예시
| req | code | valid |
| --- | --- | --- |
| 1010 | 11 | 1 |
| 0110 | 10 | 1 |
| 0011 | 01 | 1 |
| 0001 | 00 | 1 |
| 0000 | 00 | 0 |

## Hint / 힌트
Use an if-else chain starting with req[3]. / req[3]부터 if-else 문으로 검사하세요.

See solution.v after attempting the problem. / 직접 풀어본 후 solution.v를 확인하세요.
