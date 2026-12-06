# Reverse 8 bits / 8비트 순서 뒤집기

## English
Write a function `uint8_t reverse_bits(uint8_t value)` that reverses the order of all eight bits. Use a loop and bitwise operators.

## 한국어
8비트 정수의 비트 순서를 반대로 뒤집는 함수를 작성하세요. 반복문과 비트 연산자를 사용하세요.

## Examples / 예시
- 0x12 (00010010) → 0x48 (01001000)
- 0x01 → 0x80
- 0x00 → 0x00

## Hint / 힌트
Extract the least significant bit with `& 1`, shift the result left, and shift the input right. Repeat eight times.
`& 1`로 최하위 비트를 추출하고 결과는 왼쪽으로, 입력은 오른쪽으로 이동하세요. 8회 반복합니다.
