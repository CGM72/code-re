# 16-bit Byte Swap / 16비트 바이트 순서 교환

## Problem (EN)
Write a function `uint16_t swap_bytes(uint16_t value)` that swaps the upper and lower bytes of a 16-bit unsigned integer using bitwise operators.

## 문제 (KO)
16비트 부호 없는 정수의 상위 8비트와 하위 8비트를 서로 교환하는 함수를 작성하세요.

## Examples / 예시
- `0x1234 -> 0x3412`
- `0x00FF -> 0xFF00`
- `0xABAB -> 0xABAB`

## Hint / 힌트
Use shifts by 8 bits, a mask `0xFFu`, and bitwise OR. / 8비트 시프트, 마스크, OR 연산을 사용하세요.
