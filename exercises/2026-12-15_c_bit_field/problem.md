# Extract a register bit field / 레지스터 비트 필드 추출

## Problem (EN)
Write a function that extracts bits [7:4] from a 32-bit unsigned register value and returns them as a number from 0 to 15. Use shift and mask operators.

## 문제 (KO)
32비트 부호 없는 레지스터 값에서 [7:4] 비트를 추출하여 0~15의 정수로 반환하세요. 시프트와 마스크 연산을 사용하세요.

## Examples / 예시
- 0x123456AB → 10
- 0x000000F0 → 15
- 0xFFFFFFFF → 15
- 0x0000000F → 0

## Hint / 힌트
Shift right by 4, then mask with 0xF. / 오른쪽으로 4비트 이동한 뒤 0xF로 마스킹하세요.
