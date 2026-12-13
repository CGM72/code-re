# 4-bit Simple ALU / 4비트 간단한 ALU

## Problem (EN)
Design a combinational 4-bit ALU with two 4-bit inputs a and b, a 2-bit operation selector op, and a 4-bit output y. Select addition, subtraction, AND, or XOR for op 00, 01, 10, or 11 respectively. Arithmetic wraps modulo 16. Use always_comb and case; assign a default value.

## 문제 (KO)
4비트 입력 a, b와 2비트 선택 신호 op를 받는 조합논리 ALU를 설계하세요. op가 00, 01, 10, 11일 때 각각 덧셈, 뺄셈, AND, XOR을 수행합니다. 출력은 4비트이며 산술 결과는 하위 4비트만 유지합니다.

| op | a | b | y |
|---|---|---|---|
| 00 | 15 | 1 | 0 |
| 01 | 3 | 5 | 14 |
| 10 | 10 | 12 | 8 |
| 11 | 10 | 12 | 6 |

Hint / 힌트: always_comb, case, default, blocking assignment (=).
