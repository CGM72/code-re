# 4-bit Ripple Carry Adder / 4비트 리플 캐리 가산기

## Problem (EN)
Implement a 4-bit unsigned adder with carry input and carry output using four chained full-adder stages. Do not use the + operator for data addition.

## 문제 (KO)
4개의 전가산기를 연결하여 4비트 가산기를 설계하세요. 데이터 덧셈에 + 연산자를 사용하지 마세요.

- Inputs: a[3:0], b[3:0], cin
- Outputs: sum[3:0], cout
- Example: a=15, b=1, cin=0 -> sum=0, cout=1
- Hint: use a 5-bit carry wire and a generate-for loop. Each stage computes XOR sum and majority carry.
