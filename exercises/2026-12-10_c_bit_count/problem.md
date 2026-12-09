# Count Set Bits / 1인 비트 개수 세기

## Problem (EN)
Write a function that counts the number of set bits in an unsigned 8-bit integer using a loop and bitwise operators.

## 문제 (KO)
반복문과 비트 연산자를 사용하여 8비트 부호 없는 정수에서 1인 비트의 개수를 반환하세요.

## Examples / 예시
- 0x00 -> 0
- 0xB2 (10110010) -> 4
- 0xFF -> 8

## Hints / 힌트
- Extract the LSB with `value & 1u`.
- Shift right and repeat eight times.
- 최하위 비트를 추출하여 누적하고 오른쪽으로 이동하세요.
