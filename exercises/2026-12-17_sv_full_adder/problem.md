# Full Adder / 전가산기

## Problem (EN)
Design a combinational one-bit full adder with inputs `a`, `b`, `cin` and outputs `sum`, `cout`.

## 문제 (KO)
두 입력과 이전 자리의 Carry를 더하는 1비트 전가산기를 설계하세요.

## Requirements / 조건
- Use SystemVerilog `logic` and `assign`.
- `sum` is the low bit and `cout` is the carry bit of the addition.
- Example: a=1, b=0, cin=1 -> sum=0, cout=1.

## Hint / 힌트
Use XOR for sum and AND/OR for carry. Carry is high when at least two inputs are high.
